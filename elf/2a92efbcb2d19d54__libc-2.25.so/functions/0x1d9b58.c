// 功能：功能未能确认。
// rea decompile_all
// name: inet_network
// address: 0x1d9b58
// body: available
// range: 0x1d9b58-0x1d9d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246f08 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


in_addr_t inet_network(char *__cp)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  uint *puVar12;
  long lVar13;
  long lVar14;
  undefined1 uStack0000000000000000;
  uint local_10 [4];
  
  puVar2 = PTR_00246dc8;
  lVar14 = tpidr_el0;
  puVar3 = PTR_00246f08;
  lVar13 = *(long *)(puVar2 + lVar14);
  lVar14 = *(long *)(puVar3 + lVar14);
  puVar12 = local_10;
LAB_001d9b80:
  bVar1 = *__cp;
  iVar10 = 10;
  bVar4 = bVar1 == 0x30;
  if (bVar4) {
    bVar1 = __cp[1];
    __cp = __cp + 1;
    iVar10 = 8;
  }
  bVar5 = (bVar1 & 0xdf) != 0x58;
  if (!bVar5) {
    bVar1 = __cp[1];
    __cp = __cp + 1;
    iVar10 = 0x10;
  }
  bVar5 = bVar5 && bVar4;
  uVar8 = (ulong)bVar1;
  uVar9 = 0;
  uVar6 = (uint)bVar1;
  uVar11 = uVar8;
  if (uVar6 != 0) {
    do {
      iVar7 = (int)uVar8;
      if (uVar6 - 0x30 < 10) {
        if ((iVar10 == 8) && ((iVar7 - 0x38U & 0xff) < 2)) {
          return 0xffffffff;
        }
        uVar9 = (iVar7 + uVar9 * iVar10) - 0x30;
      }
      else {
        if ((iVar10 != 0x10) || ((*(ushort *)(lVar13 + uVar11 * 2) >> 0xc & 1) == 0))
        goto LAB_001d9c64;
        uVar9 = uVar9 * 0x10 + -0x57 + *(int *)(lVar14 + uVar11 * 4);
      }
      __cp = __cp + 1;
      bVar1 = *__cp;
      uVar8 = (ulong)bVar1;
      bVar5 = true;
      uVar6 = (uint)bVar1;
      uVar11 = (ulong)uVar6;
      if (bVar1 == 0) break;
    } while( true );
  }
  if ((bool)(0xff < uVar9 | &uStack0000000000000000 <= puVar12 | bVar5 ^ 1U)) {
    return 0xffffffff;
  }
LAB_001d9cb4:
  while ((*(ushort *)(lVar13 + uVar8 * 2) >> 0xd & 1) != 0) {
    __cp = __cp + 1;
    uVar8 = (ulong)(byte)*__cp;
  }
  uVar6 = 0xffffffff;
  if ((int)uVar8 == 0) {
    *puVar12 = uVar9;
    uVar9 = (uint)((long)((long)puVar12 + (4 - (long)local_10)) >> 2);
    if (uVar9 == 0) {
      uVar6 = 0;
    }
    else {
      lVar14 = 0;
      uVar6 = 0;
      do {
        puVar12 = local_10 + lVar14;
        lVar14 = lVar14 + 1;
        uVar6 = *puVar12 & 0xff | uVar6 << 8;
      } while ((uint)lVar14 < uVar9);
    }
  }
  return uVar6;
LAB_001d9c64:
  if ((bool)(&uStack0000000000000000 <= puVar12 | 0xff < uVar9 | bVar5 ^ 1U)) {
    return 0xffffffff;
  }
  if (iVar7 != 0x2e) goto LAB_001d9cb4;
  *puVar12 = uVar9;
  __cp = __cp + 1;
  puVar12 = puVar12 + 1;
  goto LAB_001d9b80;
}

