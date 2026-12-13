// 功能：功能未能确认。
// rea decompile_all
// name: inet_nsap_addr
// address: 0x1e6320
// body: available
// range: 0x1e6320-0x1e6423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246ea8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint inet_nsap_addr(char *__cp,uchar *__buf,int __len)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  byte *pbVar7;
  ulong uVar8;
  int iVar9;
  char cVar10;
  
  puVar6 = PTR_00246ea8;
  lVar4 = tpidr_el0;
  puVar5 = PTR_00246dc8;
  uVar8 = 0;
LAB_001e6348:
  bVar3 = *__cp;
  pbVar7 = (byte *)__cp;
  do {
    if (bVar3 == 0) {
LAB_001e6410:
      return (uint)uVar8;
    }
    if (uVar8 == (uint)__len) goto LAB_001e6410;
    if (bVar3 != 0x2b && 1 < (byte)(bVar3 - 0x2e)) break;
    bVar3 = pbVar7[1];
    pbVar7 = pbVar7 + 1;
  } while( true );
  if ((char)bVar3 < '\0') {
    return 0;
  }
  uVar2 = *(uint *)(*(long *)(puVar6 + lVar4) + (ulong)bVar3 * 4);
  uVar1 = uVar2 & 0xff;
  if ((*(ushort *)(*(long *)(puVar5 + lVar4) + (ulong)uVar1 * 2) >> 0xc & 1) == 0) {
    return 0;
  }
  __cp = (char *)(pbVar7 + 2);
  iVar9 = 0;
  if (9 < (uVar2 & 0xff) - 0x30) {
    iVar9 = 0x37;
  }
  if (pbVar7[1] == 0) {
    return 0;
  }
  uVar2 = *(uint *)(*(long *)(puVar6 + lVar4) + (ulong)pbVar7[1] * 4);
  if ((*(ushort *)(*(long *)(puVar5 + lVar4) + (ulong)(uVar2 & 0xff) * 2) >> 0xc & 1) == 0) {
    return 0;
  }
  cVar10 = '0';
  if (9 < (uVar2 & 0xff) - 0x30) {
    cVar10 = '7';
  }
  __buf[uVar8] = (char)uVar2 - cVar10 |
                 (byte)((int)((long)((ulong)(uVar1 - iVar9 & 0xff) << 0x3c) >> 0x3c) << 4);
  uVar8 = uVar8 + 1;
  goto LAB_001e6348;
}

