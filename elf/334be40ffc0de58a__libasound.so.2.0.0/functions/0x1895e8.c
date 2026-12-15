// 功能：功能未能确认；可见对 snd_pcm_area_copy、snd_pcm_format_physical_width 的调用。
// rea decompile_all
// name: FUN_001895e8
// address: 0x1895e8
// body: available
// range: 0x1895e8-0x1897cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001895e8(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  
  lVar12 = *(long *)(param_1 + 0x1b0);
  uVar13 = *(long *)(lVar12 + 0x30) - *(long *)(lVar12 + 0x38);
  if (uVar13 != 0) {
    uVar7 = *(ulong *)(lVar12 + 0x60);
    uVar6 = *(ulong *)(lVar12 + 0x70);
    uVar9 = 0;
    if (uVar7 != 0) {
      uVar9 = *(ulong *)(lVar12 + 0x58) / uVar7;
    }
    uVar7 = *(long *)(lVar12 + 0x68) + uVar9 * uVar7;
    if (uVar6 < *(ulong *)(lVar12 + 0x58)) {
      uVar7 = uVar7 - uVar6;
    }
    uVar9 = *(ulong *)(lVar12 + 0x50);
    lVar15 = -uVar9;
    if (uVar7 < uVar9) {
      lVar15 = uVar6 - uVar9;
    }
    uVar7 = uVar7 + lVar15;
    if ((uVar7 < uVar13) && (uVar13 = uVar7, uVar7 == 0)) {
      return;
    }
    plVar4 = (long *)FUN_001894ac();
    plVar5 = (long *)FUN_001894ac(*(undefined8 *)(lVar12 + 0x28));
    uVar9 = *(ulong *)(param_1 + 200);
    uVar6 = *(ulong *)(lVar12 + 0x38);
    uVar8 = *(ulong *)(param_1 + 0xa0);
    uVar7 = 0;
    if (uVar9 != 0) {
      uVar7 = uVar6 / uVar9;
    }
    lVar15 = uVar6 - uVar7 * uVar9;
    uVar7 = 0;
    if (uVar8 != 0) {
      uVar7 = (uVar6 + uVar13) / uVar8;
    }
    *(ulong *)(lVar12 + 0x38) = (uVar6 + uVar13) - uVar7 * uVar8;
    uVar8 = *(ulong *)(lVar12 + 0x50);
    uVar7 = *(ulong *)(lVar12 + 0x68);
    uVar6 = *(ulong *)(lVar12 + 0x70);
    uVar9 = 0;
    if (uVar7 != 0) {
      uVar9 = uVar8 / uVar7;
    }
    lVar14 = uVar8 - uVar9 * uVar7;
    uVar7 = 0;
    if (uVar6 != 0) {
      uVar7 = (uVar8 + uVar13) / uVar6;
    }
    *(ulong *)(lVar12 + 0x50) = (uVar8 + uVar13) - uVar7 * uVar6;
    while( true ) {
      uVar7 = *(ulong *)(param_1 + 200) - lVar15;
      if (lVar15 + uVar13 <= *(ulong *)(param_1 + 200)) {
        uVar7 = uVar13;
      }
      if (*(ulong *)(lVar12 + 0x68) < lVar14 + uVar7) {
        uVar7 = *(ulong *)(lVar12 + 0x68) - lVar14;
      }
      uVar1 = *(uint *)(lVar12 + 0xf0);
      uVar2 = *(undefined4 *)(*(long *)(lVar12 + 0x20) + 0x15c);
      if (*(int *)(lVar12 + 0xe0) == 0) {
        for (lVar11 = 0; uVar10 = (uint)lVar11, uVar10 < uVar1; lVar11 = lVar11 + 1) {
          if (*(long *)(lVar12 + 0xf8) != 0) {
            uVar10 = *(uint *)(*(long *)(lVar12 + 0xf8) + lVar11 * 4);
          }
          snd_pcm_area_copy(plVar5 + (ulong)uVar10 * 2,lVar14,plVar4 + lVar11 * 2,lVar15,
                            uVar7 & 0xffffffff,uVar2);
        }
      }
      else {
        uVar9 = (ulong)uVar1;
        iVar3 = snd_pcm_format_physical_width(uVar2);
        uVar6 = (ulong)(uint)(iVar3 / 8);
        memcpy((void *)(*plVar5 + lVar14 * uVar9 * uVar6),(void *)(*plVar4 + lVar15 * uVar9 * uVar6)
               ,uVar7 * uVar9 * uVar6);
      }
      uVar13 = uVar13 - uVar7;
      if (uVar13 == 0) break;
      uVar9 = *(ulong *)(lVar12 + 0x68);
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = (lVar14 + uVar7) / uVar9;
      }
      lVar14 = (lVar14 + uVar7) - uVar6 * uVar9;
      uVar9 = *(ulong *)(param_1 + 200);
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = (lVar15 + uVar7) / uVar9;
      }
      lVar15 = (lVar15 + uVar7) - uVar6 * uVar9;
    }
  }
  return;
}

