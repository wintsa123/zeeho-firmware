// 功能：功能未能确认；可见对 SUB168、__gmpn_mul_1 的调用。
// rea decompile_all
// name: __gmpf_mul_ui
// address: 0x10f460
// body: available
// range: 0x10f460-0x10f597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpf_mul_ui(int *param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  ulong *puVar14;
  ulong uVar15;
  long lVar16;
  
  lVar16 = (long)*(int *)(param_2 + 4);
  if ((param_3 == 0) || (lVar16 == 0)) {
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    lVar10 = -lVar16;
    if (-1 < lVar16) {
      lVar10 = lVar16;
    }
    lVar9 = *(long *)(param_2 + 0x10);
    lVar11 = lVar10 - *param_1;
    if (lVar11 < 1) {
      uVar15 = 0;
    }
    else {
      uVar7 = *(ulong *)(lVar9 + (lVar11 + -1) * 8);
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar7;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = param_3;
      uVar15 = SUB168(auVar3 * auVar5,8);
      lVar10 = lVar11 + -1;
      do {
        lVar8 = param_3 * uVar7;
        if (lVar10 == 0) break;
        uVar7 = *(ulong *)(lVar9 + (lVar10 + -1) * 8);
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uVar7;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = param_3;
        uVar12 = SUB168(auVar4 * auVar6,8);
        uVar1 = lVar8 + uVar12;
        if (uVar1 < uVar12) {
          uVar15 = uVar15 + 1;
        }
        lVar10 = lVar10 + -1;
      } while (uVar1 == 0xffffffffffffffff);
      lVar9 = lVar9 + lVar11 * 8;
      lVar10 = (long)*param_1;
    }
    puVar14 = *(ulong **)(param_1 + 4);
    lVar9 = __gmpn_mul_1(puVar14,lVar9,lVar10,param_3);
    uVar7 = *puVar14;
    *puVar14 = uVar15 + uVar7;
    if (uVar15 + uVar7 < uVar15) {
      lVar11 = 1;
      do {
        if (lVar10 <= lVar11) {
          lVar11 = 1;
          goto LAB_0010f534;
        }
        uVar15 = puVar14[lVar11];
        puVar14[lVar11] = uVar15 + 1;
        lVar11 = lVar11 + 1;
      } while (uVar15 + 1 == 0);
    }
    lVar11 = 0;
LAB_0010f534:
    uVar15 = lVar11 + lVar9;
    puVar14[lVar10] = uVar15;
    lVar9 = *(long *)(param_2 + 8);
    iVar13 = (int)lVar10 + (uint)(uVar15 != 0);
    iVar2 = -iVar13;
    if (-1 < lVar16) {
      iVar2 = iVar13;
    }
    param_1[1] = iVar2;
    *(ulong *)(param_1 + 2) = lVar9 + (ulong)(uVar15 != 0);
  }
  return;
}

