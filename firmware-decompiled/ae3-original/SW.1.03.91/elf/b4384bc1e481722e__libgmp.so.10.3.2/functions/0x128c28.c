// 功能：功能未能确认；可见对 __gmpn_mul_1 的调用。
// rea decompile_all
// name: __gmpn_bc_set_str
// address: 0x128c28
// body: available
// range: 0x128c28-0x128e87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_bc_set_str(ulong *param_1,byte *param_2,ulong param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  
  lVar12 = (long)param_4;
  lVar9 = 0;
  uVar7 = *(undefined8 *)(__gmpn_bases + lVar12 * 0x28 + 0x18);
  uVar10 = (ulong)*(int *)(__gmpn_bases + lVar12 * 0x28);
  lVar11 = (long)(*(int *)(__gmpn_bases + lVar12 * 0x28) + -1);
  uVar5 = uVar10;
  while( true ) {
    pbVar1 = param_2 + 1;
    uVar8 = (ulong)*param_2;
    if (param_3 <= uVar5) break;
    if (param_4 == 10) {
      pbVar2 = param_2 + 0x13;
      do {
        param_2 = pbVar1 + 1;
        uVar8 = (ulong)*pbVar1 + uVar8 * 10;
        pbVar1 = param_2;
      } while (param_2 != pbVar2);
    }
    else {
      for (pbVar2 = pbVar1; pbVar2 + 1 != param_2 + lVar11 + 2; pbVar2 = pbVar2 + 1) {
        uVar8 = (ulong)*pbVar2 + uVar8 * lVar12;
      }
      param_2 = pbVar1 + lVar11;
    }
    if (lVar9 == 0) {
      if (uVar8 != 0) {
        lVar9 = 1;
        *param_1 = uVar8;
      }
    }
    else {
      lVar6 = __gmpn_mul_1(param_1,param_1,lVar9,uVar7);
      uVar3 = *param_1;
      *param_1 = uVar8 + uVar3;
      if (uVar8 + uVar3 < uVar8) {
        lVar4 = 1;
        do {
          if (lVar9 == lVar4) {
            lVar4 = 1;
            goto LAB_00128d9c;
          }
          uVar8 = param_1[lVar4];
          param_1[lVar4] = uVar8 + 1;
          lVar4 = lVar4 + 1;
        } while (uVar8 + 1 == 0);
      }
      lVar4 = 0;
LAB_00128d9c:
      if (lVar6 + lVar4 != 0) {
        param_1[lVar9] = lVar6 + lVar4;
        lVar9 = lVar9 + 1;
      }
    }
    uVar5 = uVar5 + uVar10;
  }
  if (param_4 == 10) {
    lVar6 = 10;
    for (lVar11 = 0; 0 < (long)(((param_3 + 0x12) - uVar5) - lVar11); lVar11 = lVar11 + 1) {
      lVar6 = lVar6 * 10;
      uVar8 = (ulong)pbVar1[lVar11] + uVar8 * 10;
    }
  }
  else {
    lVar6 = lVar12;
    for (lVar11 = 0; 0 < (long)(((uVar10 - uVar5) + (param_3 - 1)) - lVar11); lVar11 = lVar11 + 1) {
      lVar6 = lVar6 * lVar12;
      uVar8 = (ulong)pbVar1[lVar11] + uVar8 * lVar12;
    }
  }
  if (lVar9 == 0) {
    if (uVar8 != 0) {
      lVar9 = 1;
      *param_1 = uVar8;
    }
  }
  else {
    lVar11 = __gmpn_mul_1(param_1,param_1,lVar9,lVar6);
    uVar5 = *param_1;
    *param_1 = uVar8 + uVar5;
    if (uVar8 + uVar5 < uVar8) {
      lVar12 = 1;
      do {
        if (lVar9 == lVar12) {
          lVar12 = 1;
          goto LAB_00128e48;
        }
        uVar5 = param_1[lVar12];
        param_1[lVar12] = uVar5 + 1;
        lVar12 = lVar12 + 1;
      } while (uVar5 + 1 == 0);
    }
    lVar12 = 0;
LAB_00128e48:
    if (lVar11 + lVar12 != 0) {
      param_1[lVar9] = lVar11 + lVar12;
      lVar9 = lVar9 + 1;
    }
  }
  return lVar9;
}

