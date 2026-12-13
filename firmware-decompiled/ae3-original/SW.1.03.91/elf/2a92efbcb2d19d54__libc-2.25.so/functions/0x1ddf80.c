// 功能：功能未能确认。
// rea decompile_all
// name: ether_aton_r
// address: 0x1ddf80
// body: available
// range: 0x1ddf80-0x1de08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246f08 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ether_addr * ether_aton_r(char *__asc,ether_addr *__addr)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined *puVar7;
  u_int8_t uVar8;
  ulong uVar9;
  byte *pbVar10;
  long lVar11;
  long lVar12;
  
  puVar7 = PTR_00246f08;
  lVar12 = tpidr_el0;
  puVar6 = PTR_00246dc8;
  uVar9 = 0;
  lVar11 = *(long *)(puVar7 + lVar12);
  lVar12 = *(long *)(puVar6 + lVar12);
  do {
    pbVar10 = (byte *)(__asc + 1);
    uVar4 = *(uint *)(lVar11 + (ulong)(byte)*__asc * 4);
    uVar2 = uVar4 & 0xff;
    uVar4 = uVar4 & 0xff;
    uVar3 = uVar4 - 0x61 & 0xff;
    uVar5 = uVar2 - 0x30;
    bVar1 = (uVar4 - 0x30 & 0xff) < 10;
    if ((!bVar1 && 4 < uVar3) && (bVar1 || uVar3 != 5)) {
      return (ether_addr *)0x0;
    }
    uVar2 = uVar2 - 0x57;
    if (uVar5 < 10) {
      uVar2 = uVar5;
    }
    uVar8 = (u_int8_t)uVar2;
    uVar4 = *(uint *)(lVar11 + (ulong)(byte)__asc[1] * 4);
    uVar2 = uVar4 & 0xff;
    uVar4 = uVar4 & 0xff;
    uVar5 = uVar2 - 0x30;
    uVar3 = uVar4 - 0x61 & 0xff;
    if ((uVar4 != 0x3a && uVar9 < 5) ||
       ((uVar4 != 0 && uVar9 == 5 && ((*(ushort *)(lVar12 + (ulong)uVar4 * 2) >> 0xd & 1) == 0)))) {
      pbVar10 = (byte *)(__asc + 2);
      bVar1 = (uVar4 - 0x30 & 0xff) < 10;
      if ((!bVar1 && 4 < uVar3) && (bVar1 || uVar3 != 5)) {
        return (ether_addr *)0x0;
      }
      uVar2 = uVar2 - 0x57;
      if (uVar5 < 10) {
        uVar2 = uVar5;
      }
      uVar8 = (char)uVar2 + uVar8 * '\x10';
      if (__asc[2] != 0x3a && uVar9 < 5) {
        return (ether_addr *)0x0;
      }
    }
    __addr->ether_addr_octet[uVar9] = uVar8;
    uVar9 = uVar9 + 1;
    __asc = (char *)(pbVar10 + 1);
    if (uVar9 == 6) {
      return __addr;
    }
  } while( true );
}

