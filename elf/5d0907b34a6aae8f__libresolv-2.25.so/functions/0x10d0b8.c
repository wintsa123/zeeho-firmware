// 功能：功能未能确认；检查条件 param_2 < 1。
// rea decompile_all
// name: FUN_0010d0b8
// address: 0x10d0b8
// body: available
// range: 0x10d0b8-0x10d1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fc0 in non-writable block .got, which contains the relocation for __resp; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010d0b8(long param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  byte bVar6;
  undefined *puVar7;
  short *psVar8;
  short *psVar9;
  undefined8 *puVar10;
  short sVar11;
  uint uVar12;
  uint *puVar13;
  undefined8 *puVar14;
  long lVar15;
  int iVar16;
  short *psVar17;
  uint uVar18;
  long lVar19;
  short local_4a [37];
  
  if (param_2 < 1) {
    return;
  }
  puVar7 = PTR_00120fc0;
  lVar19 = tpidr_el0;
  lVar15 = 0;
  iVar16 = 0;
  lVar19 = *(long *)(puVar7 + lVar19);
  bVar6 = *(byte *)(lVar19 + 0x188) >> 4;
  do {
    iVar2 = (int)lVar15;
    if ((bVar6 == 0) ||
       (uVar18 = **(uint **)(param_1 + lVar15 * 8),
       (uVar18 & *(uint *)(lVar19 + 400)) == *(uint *)(lVar19 + 0x18c))) {
      sVar11 = 0;
      uVar12 = 0;
    }
    else {
      uVar12 = 0;
      puVar13 = (uint *)(lVar19 + 0x194);
      do {
        uVar12 = uVar12 + 1;
        if (uVar12 == bVar6) break;
        puVar1 = puVar13 + 1;
        uVar5 = *puVar13;
        puVar13 = puVar13 + 2;
      } while (uVar5 != (uVar18 & *puVar1));
      sVar11 = (short)uVar12;
    }
    local_4a[lVar15 + 1] = sVar11;
    if (iVar16 == 0 && 0 < iVar2) {
      if ((int)local_4a[lVar15] <= (int)uVar12) {
        iVar2 = 0;
      }
      iVar16 = iVar2;
    }
    lVar15 = lVar15 + 1;
  } while ((int)lVar15 < param_2);
  if ((iVar16 != 0) && (iVar16 < param_2)) {
    uVar18 = iVar16 - 1;
    puVar14 = (undefined8 *)(param_1 + (long)iVar16 * 8 + -8);
    psVar17 = local_4a + (long)iVar16 + 1;
    do {
      psVar8 = psVar17;
      puVar10 = puVar14;
      do {
        sVar11 = psVar8[-1];
        if (sVar11 <= *psVar8) break;
        uVar3 = *puVar10;
        uVar4 = puVar10[1];
        psVar8[-1] = *psVar8;
        *puVar10 = uVar4;
        puVar10[1] = uVar3;
        puVar10 = puVar10 + -1;
        psVar9 = psVar8 + -1;
        *psVar8 = sVar11;
        psVar8 = psVar9;
      } while (psVar9 != psVar17 + (-1 - (ulong)uVar18));
      uVar18 = uVar18 + 1;
      psVar17 = psVar17 + 1;
      puVar14 = puVar14 + 1;
    } while (uVar18 != param_2 - 1U);
  }
  return;
}

