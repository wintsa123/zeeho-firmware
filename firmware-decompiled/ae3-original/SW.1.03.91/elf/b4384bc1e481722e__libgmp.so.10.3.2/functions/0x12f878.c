// 功能：功能未能确认；可见对 __gmpn_hgcd_step、__gmpn_hgcd_reduce 的调用。
// rea decompile_all
// name: __gmpn_hgcd_appr
// address: 0x12f878
// body: available
// range: 0x12f878-0x12fba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool __gmpn_hgcd_appr(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 param_4,
                     long param_5)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined1 auStack_30 [48];
  
  if (param_3 < 3) {
    return false;
  }
  lVar9 = param_3 >> 1;
  lVar8 = lVar9 + 1;
  if (param_3 < 0xa6) {
    iVar3 = 0;
    bVar2 = false;
LAB_0012f8cc:
    lVar9 = __gmpn_hgcd_step(param_3,param_1,param_2,lVar8,param_4,param_5);
    if (lVar9 != 0) {
      uVar1 = iVar3 << 1;
      param_3 = lVar9;
      if ((long)((ulong)uVar1 + (lVar9 + 1) * 0x40) <= lVar8 * 0x80) {
        if (iVar3 == 0) {
          lVar6 = lVar8 + 1;
          if (lVar6 != lVar9) {
            lVar4 = (lVar9 - lVar8) + -1;
            lVar7 = lVar4;
            do {
              lVar7 = lVar7 + -1;
              if (param_1[lVar6 + lVar7] != 0) goto LAB_0012f938;
            } while (lVar7 != 0);
          }
        }
        else {
          iVar3 = iVar3 + -1;
          lVar6 = lVar8;
LAB_0012fa0c:
          lVar7 = (long)((lVar8 * 2 - lVar9) * 0x40 - (ulong)uVar1) / 0x40;
          param_1 = param_1 + lVar7;
          param_2 = param_2 + lVar7;
          lVar8 = lVar6 - lVar7;
          param_3 = lVar9 - lVar7;
        }
      }
      goto LAB_0012f958;
    }
    goto LAB_0012f964;
  }
  lVar7 = __gmpn_hgcd_reduce(param_4,param_1,param_2,param_3,lVar9,param_5);
  bVar2 = lVar7 != 0;
  lVar6 = param_3;
  if (bVar2) {
    lVar6 = lVar7;
  }
  while ((param_3 * 3 >> 2) + 1 < lVar6) {
    lVar6 = __gmpn_hgcd_step(lVar6,param_1,param_2,lVar8,param_4,param_5);
    if (lVar6 == 0) {
      return bVar2;
    }
    bVar2 = true;
  }
  if (lVar9 + 3 < lVar6) {
    lVar9 = (lVar8 * 2 - lVar6) + 1;
    lVar4 = lVar6 - lVar9;
    __gmpn_hgcd_matrix_init(auStack_30,lVar4,param_5);
    lVar7 = param_5 + ((lVar4 + 1) / 2 + 1) * 0x20;
    iVar3 = __gmpn_hgcd_appr(param_1 + lVar9,param_2 + lVar9,lVar4,auStack_30,lVar7);
    if (iVar3 != 0) {
      __gmpn_hgcd_matrix_mul(param_4,auStack_30,lVar7);
      goto LAB_0012fa6c;
    }
  }
  while (lVar6 = __gmpn_hgcd_step(lVar6,param_1,param_2,lVar8,param_4,param_5), lVar6 != 0) {
    bVar2 = true;
  }
  goto LAB_0012fb7c;
  while (lVar4 != 0) {
LAB_0012f938:
    lVar4 = lVar4 + -1;
    if (param_2[lVar6 + lVar4] != 0) {
      iVar3 = 0x3f;
      goto LAB_0012fa0c;
    }
  }
LAB_0012f958:
  bVar2 = true;
  if (param_3 < 3) goto LAB_0012f964;
  goto LAB_0012f8cc;
LAB_0012f964:
  puVar10 = param_2;
  if (iVar3 == 0) {
LAB_0012f9d0:
    if (param_3 != 2) {
      return bVar2;
    }
    iVar3 = __gmpn_hgcd2(param_1[1],*param_1,puVar10[1],*puVar10,auStack_30);
    if (iVar3 == 0) {
      return bVar2;
    }
    __gmpn_hgcd_matrix_mul_1(param_4,auStack_30,param_5);
  }
  else {
    uVar5 = __gmpn_rshift(param_1,param_1,param_3,0x40 - iVar3);
    param_1[-1] = uVar5;
    uVar5 = __gmpn_rshift(param_2,param_2,param_3,0x40 - iVar3);
    param_1 = param_1 + -1;
    puVar10 = param_2 + -1;
    param_2[-1] = uVar5;
    if (param_1[param_3] != 0 || puVar10[param_3] != 0) {
      param_3 = param_3 + 1;
    }
    do {
      if (param_3 < 3) goto LAB_0012f9d0;
      param_3 = __gmpn_hgcd_step(param_3,param_1,puVar10,lVar8,param_4,param_5);
    } while (param_3 != 0);
  }
LAB_0012fa6c:
  bVar2 = true;
LAB_0012fb7c:
  return bVar2;
}

