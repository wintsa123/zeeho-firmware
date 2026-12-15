// 功能：功能未能确认；可见对 NEON_rev64 的调用。
// rea decompile_all
// name: idea_set_decrypt_key
// address: 0x28ba48
// body: available
// range: 0x28ba48-0x28bb93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void idea_set_decrypt_key(IDEA_KEY_SCHEDULE *ek,IDEA_KEY_SCHEDULE *dk)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  uint (*pauVar4) [6];
  ulong uVar5;
  uint (*pauVar6) [6];
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  pauVar4 = ek->data + 8;
  pauVar6 = (uint (*) [6])dk;
  do {
    uVar8 = 0;
    if ((*pauVar4)[0] != 0) {
      uVar3 = (ulong)(*pauVar4)[0];
      uVar8 = 1;
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = 0x10001 / uVar3;
      }
      uVar1 = 0x10001 - uVar1 * uVar3;
      if (uVar1 != 0) {
        uVar5 = 0;
        if (uVar3 != 0) {
          uVar5 = (0x10001 - uVar1) / uVar3;
        }
        lVar9 = 1;
        lVar11 = 0;
        do {
          lVar10 = lVar9;
          uVar2 = uVar1;
          lVar9 = lVar11 - uVar5 * lVar10;
          uVar1 = 0;
          if (uVar2 != 0) {
            uVar1 = uVar3 / uVar2;
          }
          uVar1 = uVar3 - uVar1 * uVar2;
          uVar5 = 0;
          if (uVar2 != 0) {
            uVar5 = (long)(uVar3 - uVar1) / (long)uVar2;
          }
          uVar3 = uVar2;
          lVar11 = lVar10;
        } while (uVar1 != 0);
        uVar8 = (uint)lVar9 + 0x10001;
        if (-1 < lVar9) {
          uVar8 = (uint)lVar9;
        }
      }
    }
    (*(uint (*) [6])*pauVar6)[0] = uVar8;
    (*(uint (*) [6])*pauVar6)[1] = -(*(uint (*) [6])*pauVar4)[2] & 0xffff;
    (*(uint (*) [6])*pauVar6)[2] = -(*(uint (*) [6])*pauVar4)[1] & 0xffff;
    uVar8 = (*(uint (*) [6])*pauVar4)[3];
    uVar7 = 0;
    if (uVar8 == 0) {
LAB_0028ba84:
      (*(uint (*) [6])*pauVar6)[3] = uVar7;
    }
    else {
      uVar3 = (ulong)uVar8;
      uVar7 = 1;
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = 0x10001 / uVar3;
      }
      uVar1 = 0x10001 - uVar1 * uVar3;
      if (uVar1 == 0) goto LAB_0028ba84;
      uVar5 = 0;
      if (uVar3 != 0) {
        uVar5 = (0x10001 - uVar1) / uVar3;
      }
      lVar9 = 1;
      lVar11 = 0;
      do {
        lVar10 = lVar9;
        uVar2 = uVar1;
        lVar9 = lVar11 - lVar10 * uVar5;
        uVar1 = 0;
        if (uVar2 != 0) {
          uVar1 = uVar3 / uVar2;
        }
        uVar1 = uVar3 - uVar1 * uVar2;
        uVar5 = 0;
        if (uVar2 != 0) {
          uVar5 = (long)(uVar3 - uVar1) / (long)uVar2;
        }
        uVar3 = uVar2;
        lVar11 = lVar10;
      } while (uVar1 != 0);
      uVar8 = (uint)lVar9 + 0x10001;
      if (-1 < lVar9) {
        uVar8 = (uint)lVar9;
      }
      (*pauVar6)[3] = uVar8;
    }
    if ((IDEA_KEY_SCHEDULE *)pauVar4 == ek) {
      uVar13 = NEON_rev64(*(undefined8 *)(dk->data[0] + 1),4);
      uVar12 = NEON_rev64(*(undefined8 *)(dk->data[8] + 1),4);
      *(undefined8 *)(dk->data[0] + 1) = uVar13;
      *(undefined8 *)(dk->data[8] + 1) = uVar12;
      return;
    }
    (*(uint (*) [6])*pauVar6)[4] = pauVar4[-1][4];
    (*pauVar6)[5] = pauVar4[-1][5];
    pauVar4 = pauVar4 + -1;
    pauVar6 = pauVar6 + 1;
  } while( true );
}

