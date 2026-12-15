// 功能：功能未能确认；可见对 __gmpn_toom_eval_pm2rexp、__gmpn_toom22_mul 的调用。
// rea decompile_all
// name: __gmpn_toom6h_mul
// address: 0x134f5c
// body: available
// range: 0x134f5c-0x13586b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x135478 to 0x10aae0 __gmpn_toom_interpolate_12pts (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom6h_mul(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6
                      )

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  uint local_2c;
  int local_18;
  int local_14;
  long local_8;
  
  if (param_3 * 0x11 < param_5 * 0x12) {
    local_2c = 0;
    lVar15 = (param_3 - 1U) / 6 + 1;
    local_8 = lVar15 * -5 + param_3;
    param_5 = lVar15 * -5 + param_5;
    local_18 = 5;
    local_14 = 5;
    goto LAB_00134fc8;
  }
  if (param_3 * 0x5a < param_5 * 0x77) {
    uVar8 = 6;
LAB_00135560:
    uVar9 = 7;
  }
  else {
    if (param_3 * 0x55 < param_5 * 0x7e) {
      uVar8 = 5;
      goto LAB_00135560;
    }
    if (param_3 * 0x12 < param_5 * 0x22) {
      uVar8 = 5;
      uVar9 = 8;
    }
    else {
      uVar8 = 4;
      uVar9 = 9;
      if (param_3 * 0x11 < param_5 * 0x24) {
        uVar9 = 8;
      }
    }
  }
  uVar14 = (ulong)(int)uVar9;
  local_2c = (uVar8 ^ uVar9) & 1;
  uVar12 = (ulong)(int)uVar8;
  if ((long)(uVar12 * param_3) < (long)(uVar14 * param_5)) {
    uVar16 = 0;
    if (uVar12 != 0) {
      uVar16 = (param_5 - 1U) / uVar12;
    }
  }
  else {
    uVar16 = 0;
    if (uVar14 != 0) {
      uVar16 = (param_3 - 1U) / uVar14;
    }
  }
  local_18 = uVar9 - 1;
  local_14 = uVar8 - 1;
  lVar15 = uVar16 + 1;
  local_8 = param_3 - local_18 * lVar15;
  param_5 = param_5 - local_14 * lVar15;
  if (local_2c != 0) {
    if (local_8 < 1) {
      local_18 = uVar9 - 2;
      local_8 = local_8 + lVar15;
    }
    else {
      if (0 < param_5) goto LAB_00134fc8;
      local_14 = uVar8 - 2;
      param_5 = param_5 + lVar15;
    }
    local_2c = 0;
  }
LAB_00134fc8:
  lVar17 = param_1 + lVar15 * 0x38;
  lVar13 = param_1 + lVar15 * 0x48 + 0x10;
  uVar8 = __gmpn_toom_eval_pm2rexp(lVar13,lVar17,local_18,param_2,lVar15,local_8,1,param_1);
  lVar3 = param_6 + lVar15 * 0x48 + 0x18;
  lVar4 = param_1 + lVar15 * 0x40 + 8;
  uVar9 = __gmpn_toom_eval_pm2rexp(lVar3,lVar4,local_14,param_4,lVar15,param_5,1,param_1);
  lVar10 = lVar15 + 1;
  lVar11 = param_6 + lVar15 * 0x50 + 0x20;
  if (lVar15 < 0x38) {
    __gmpn_toom22_mul();
    __gmpn_toom22_mul(param_6,lVar13,lVar10,lVar3,lVar10,lVar11);
  }
  else if (lVar15 < 0x99) {
    __gmpn_toom33_mul();
    __gmpn_toom33_mul(param_6,lVar13,lVar10,lVar3,lVar10,lVar11);
  }
  else if (lVar15 < 0xcd) {
    __gmpn_toom44_mul();
    __gmpn_toom44_mul(param_6,lVar13,lVar10,lVar3,lVar10,lVar11);
  }
  else {
    __gmpn_toom6h_mul(param_1,lVar17,lVar10,lVar4,lVar10,lVar11);
    __gmpn_toom6h_mul(param_6,lVar13,lVar10,lVar3,lVar10,lVar11);
  }
  lVar1 = lVar15 * 2 + 1;
  __gmpn_toom_couple_handling(param_6,lVar1,param_1,uVar8 ^ uVar9,lVar15,local_2c + 1,local_2c);
  uVar8 = __gmpn_toom_eval_pm1(lVar13,lVar17,local_18,param_2,lVar15,local_8,param_1);
  if (local_14 == 3) {
    uVar9 = __gmpn_toom_eval_dgr3_pm1(lVar3,lVar4,param_4,lVar15,param_5,param_1);
  }
  else {
    uVar9 = __gmpn_toom_eval_pm1(lVar3,lVar4,local_14,param_4,lVar15,param_5,param_1);
  }
  lVar5 = param_6 + lVar15 * 0x18 + 8;
  if (lVar15 < 0x38) {
    __gmpn_toom22_mul();
    __gmpn_toom22_mul(lVar5,lVar13,lVar10,lVar3,lVar10,lVar11);
  }
  else if (lVar15 < 0x99) {
    __gmpn_toom33_mul();
    __gmpn_toom33_mul(lVar5,lVar13,lVar10,lVar3,lVar10,lVar11);
  }
  else if (lVar15 < 0xcd) {
    __gmpn_toom44_mul();
    __gmpn_toom44_mul(lVar5,lVar13,lVar10,lVar3,lVar10,lVar11);
  }
  else {
    __gmpn_toom6h_mul(param_1,lVar17,lVar10,lVar4,lVar10,lVar11);
    __gmpn_toom6h_mul(lVar5,lVar13,lVar10,lVar3,lVar10,lVar11);
  }
  __gmpn_toom_couple_handling(lVar5,lVar1,param_1,uVar8 ^ uVar9,lVar15,0,0);
  uVar8 = __gmpn_toom_eval_pm2exp(lVar13,lVar17,local_18,param_2,lVar15,local_8,2,param_1);
  uVar9 = __gmpn_toom_eval_pm2exp(lVar3,lVar4,local_14,param_4,lVar15,param_5,2,param_1);
  lVar2 = param_6 + lVar15 * 0x30 + 0x10;
  if (lVar15 < 0x38) {
    __gmpn_toom22_mul();
    __gmpn_toom22_mul(lVar2,lVar13,lVar10,lVar3,lVar10,lVar11);
  }
  else if (lVar15 < 0x99) {
    __gmpn_toom33_mul();
    __gmpn_toom33_mul(lVar2,lVar13,lVar10,lVar3,lVar10,lVar11);
  }
  else if (lVar15 < 0xcd) {
    __gmpn_toom44_mul();
    __gmpn_toom44_mul(lVar2,lVar13,lVar10,lVar3,lVar10,lVar11);
  }
  else {
    __gmpn_toom6h_mul(param_1,lVar17,lVar10,lVar4,lVar10,lVar11);
    __gmpn_toom6h_mul(lVar2,lVar13,lVar10,lVar3,lVar10,lVar11);
  }
  __gmpn_toom_couple_handling(lVar2,lVar1,param_1,uVar8 ^ uVar9,lVar15,2,4);
  uVar8 = __gmpn_toom_eval_pm2rexp(lVar13,lVar17,local_18,param_2,lVar15,local_8,2,param_1);
  uVar9 = __gmpn_toom_eval_pm2rexp(lVar3,lVar4,local_14,param_4,lVar15,param_5,2,param_1);
  lVar6 = param_1 + lVar15 * 0x18;
  if (lVar15 < 0x38) {
    __gmpn_toom22_mul();
    __gmpn_toom22_mul(lVar6,lVar13,lVar10,lVar3,lVar10,lVar11);
  }
  else if (lVar15 < 0x99) {
    __gmpn_toom33_mul();
    __gmpn_toom33_mul(lVar6,lVar13,lVar10,lVar3,lVar10,lVar11);
  }
  else if (lVar15 < 0xcd) {
    __gmpn_toom44_mul();
    __gmpn_toom44_mul(lVar6,lVar13,lVar10,lVar3,lVar10,lVar11);
  }
  else {
    __gmpn_toom6h_mul(param_1,lVar17,lVar10,lVar4,lVar10,lVar11);
    __gmpn_toom6h_mul(lVar6,lVar13,lVar10,lVar3,lVar10,lVar11);
  }
  iVar7 = (local_2c + 1) * 2;
  __gmpn_toom_couple_handling(lVar6,lVar1,param_1,uVar8 ^ uVar9,lVar15,iVar7,iVar7 + -2);
  uVar8 = __gmpn_toom_eval_pm2(lVar13,lVar17,local_18,param_2,lVar15,local_8,param_1);
  uVar9 = __gmpn_toom_eval_pm2(lVar3,lVar4,local_14,param_4,lVar15,param_5,param_1);
  if (lVar15 < 0x38) {
    __gmpn_toom22_mul();
    __gmpn_toom22_mul(lVar17,lVar13,lVar10,lVar3,lVar10,lVar11);
  }
  else if (lVar15 < 0x99) {
    __gmpn_toom33_mul();
    __gmpn_toom33_mul(lVar17,lVar13,lVar10,lVar3,lVar10,lVar11);
  }
  else if (lVar15 < 0xcd) {
    __gmpn_toom44_mul();
    __gmpn_toom44_mul(lVar17,lVar13,lVar10,lVar3,lVar10,lVar11);
  }
  else {
    __gmpn_toom6h_mul(param_1,lVar17,lVar10,lVar4,lVar10,lVar11);
    __gmpn_toom6h_mul(lVar17,lVar13,lVar10,lVar3,lVar10,lVar11);
  }
  __gmpn_toom_couple_handling(lVar17,lVar1,param_1,uVar8 ^ uVar9,lVar15,1,2);
  if (lVar15 < 0x39) {
    __gmpn_toom22_mul();
  }
  else if (lVar15 < 0x9a) {
    __gmpn_toom33_mul();
  }
  else if (lVar15 < 0xce) {
    __gmpn_toom44_mul();
  }
  else {
    __gmpn_toom6h_mul(param_1,param_2,lVar15,param_4,lVar15,lVar3);
  }
  if (local_2c != 0) {
    param_4 = param_4 + local_14 * lVar15 * 8;
    param_2 = param_2 + local_18 * lVar15 * 8;
    if (param_5 < local_8) {
      lVar10 = param_2;
      lVar11 = local_8;
      param_2 = param_4;
      lVar13 = param_5;
    }
    else {
      lVar10 = param_4;
      lVar11 = param_5;
      lVar13 = local_8;
    }
    __gmpn_mul(lVar6 + lVar15 * 0x40,lVar10,lVar11,param_2,lVar13);
  }
  __gmpn_toom_interpolate_12pts(param_1,lVar2,lVar5,param_6,lVar15,local_8 + param_5,local_2c,lVar3)
  ;
  return;
}

