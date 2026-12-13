// 功能：功能未能确认；可见对 __gmpn_mul、__gmpn_add_n 的调用。
// rea decompile_all
// name: __gmpn_matrix22_mul_strassen
// address: 0x12d9f0
// body: available
// range: 0x12d9f0-0x12df6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12dd90 to 0x10b520 __gmpn_add_n (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12df6c to 0x10ae00 __gmpn_sub_n (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_matrix22_mul_strassen
               (long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
               long param_7,long param_8,undefined8 param_9,long param_10,long param_11)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined4 local_3c;
  
  lVar17 = param_5 + 1;
  lVar15 = param_11 + lVar17 * 8;
  lVar1 = param_10 + 1;
  lVar2 = lVar15 + lVar1 * 8;
  lVar11 = param_5 + param_10 + 1;
  lVar9 = lVar11 * 8;
  lVar3 = lVar2 + lVar9;
  if (param_5 < param_10) {
    lVar19 = param_8;
    lVar18 = param_10;
    lVar12 = param_2;
    lVar13 = param_5;
  }
  else {
    lVar19 = param_2;
    lVar18 = param_5;
    lVar12 = param_8;
    lVar13 = param_10;
  }
  __gmpn_mul(lVar2,lVar19,lVar18,lVar12,lVar13);
  lVar19 = lVar17 * 8 + -8;
  uVar4 = FUN_0012d938(param_4,param_4,param_3,param_5);
  if (uVar4 == 0) {
    uVar10 = __gmpn_add_n(param_2,param_2,param_4,param_5);
    *(undefined8 *)(param_2 + lVar19) = uVar10;
LAB_0012ddb0:
    lVar18 = *(long *)(param_2 + lVar19);
    if (lVar18 == 0) {
      local_3c = FUN_0012d938(param_11,param_1,param_2,param_5);
      iVar5 = 0;
      *(undefined8 *)(param_11 + lVar19) = 0;
    }
    else {
      lVar12 = __gmpn_sub_n(param_11,param_2,param_1);
      iVar5 = 0;
      *(long *)(param_11 + lVar19) = lVar18 - lVar12;
      local_3c = 1;
    }
  }
  else {
    iVar5 = FUN_0012d938(param_2);
    *(undefined8 *)(param_2 + lVar19) = 0;
    if (iVar5 == 0) goto LAB_0012ddb0;
    uVar10 = __gmpn_add_n(param_11,param_2,param_1,param_5);
    local_3c = 0;
    *(undefined8 *)(param_11 + lVar19) = uVar10;
  }
  if (param_5 < param_10) {
    lVar18 = param_6;
    lVar12 = param_10;
    lVar13 = param_1;
    lVar14 = param_5;
  }
  else {
    lVar18 = param_1;
    lVar12 = param_5;
    lVar13 = param_6;
    lVar14 = param_10;
  }
  __gmpn_mul(lVar3,lVar18,lVar12,lVar13,lVar14);
  lVar9 = lVar9 + -8;
  uVar10 = __gmpn_add_n(param_1,lVar2,lVar3,param_5 + param_10);
  *(undefined8 *)(param_1 + lVar9) = uVar10;
  uVar6 = FUN_0012d938(lVar15,param_9,param_8,param_10);
  if (param_5 < param_10) {
    lVar18 = lVar15;
    lVar12 = param_10;
    lVar13 = param_4;
    lVar14 = param_5;
  }
  else {
    lVar18 = param_4;
    lVar12 = param_5;
    lVar13 = lVar15;
    lVar14 = param_10;
  }
  __gmpn_mul(lVar3,lVar18,lVar12,lVar13,lVar14);
  *(undefined8 *)(lVar3 + lVar9) = 0;
  lVar18 = lVar1 * 8 + -8;
  if (uVar6 == 0) {
    uVar10 = __gmpn_add_n(lVar15,lVar15,param_7,param_10);
    *(undefined8 *)(lVar15 + lVar18) = uVar10;
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_0012d938(lVar15,param_7,lVar15);
    *(undefined8 *)(lVar15 + lVar18) = 0;
  }
  if (*(long *)(lVar15 + lVar18) == 0) {
    if (param_5 + 1 < param_10) {
      lVar12 = param_5 + 1;
      lVar13 = lVar15;
      lVar14 = param_10;
      lVar16 = param_2;
    }
    else {
      lVar13 = param_2;
      lVar14 = param_5 + 1;
      lVar16 = lVar15;
      lVar12 = param_10;
    }
    __gmpn_mul(param_4,lVar13,lVar14,lVar16,lVar12);
  }
  else {
    if (param_10 < param_5) {
      lVar13 = param_2;
      lVar12 = param_5;
      lVar14 = lVar15;
      lVar16 = param_10 + 1;
    }
    else {
      lVar12 = param_10 + 1;
      lVar13 = lVar15;
      lVar14 = param_2;
      lVar16 = param_5;
    }
    __gmpn_mul(param_4,lVar13,lVar12,lVar14,lVar16);
    if (*(long *)(param_2 + lVar19) != 0) {
      __gmpn_add_n(param_4 + lVar19,param_4 + lVar19,lVar15,param_10 + 1);
    }
  }
  *(undefined8 *)(lVar2 + lVar9) = 0;
  if (iVar7 == iVar5) {
    __gmpn_add_n(param_4,param_4,lVar2,lVar11);
    uVar8 = 0;
  }
  else {
    uVar8 = FUN_0012d938(param_4,lVar2,param_4);
  }
  if (iVar7 == 0) {
    if (*(long *)(lVar15 + lVar18) == 0) {
      iVar7 = FUN_0012d938(lVar15,lVar15,param_6,param_10);
      goto LAB_0012dc4c;
    }
    lVar11 = __gmpn_sub_n(lVar15);
    lVar11 = *(long *)(lVar15 + lVar18) - lVar11;
  }
  else {
    lVar11 = __gmpn_add_n(lVar15,lVar15,param_6,param_10);
  }
  *(long *)(lVar15 + lVar18) = lVar11;
LAB_0012dc4c:
  if (param_10 < param_5) {
    lVar9 = param_3;
    lVar11 = param_5;
    lVar12 = lVar15;
    lVar13 = param_10 + 1;
  }
  else {
    lVar11 = param_10 + 1;
    lVar9 = lVar15;
    lVar12 = param_3;
    lVar13 = param_5;
  }
  __gmpn_mul(lVar2,lVar9,lVar11,lVar12,lVar13);
  if (iVar5 == 0) {
    lVar11 = __gmpn_add_n(param_2,param_2,param_3,param_5);
    *(long *)(param_2 + lVar19) = *(long *)(param_2 + lVar19) + lVar11;
  }
  else {
    __gmpn_sub_n(param_2,param_3,param_2);
  }
  lVar11 = param_10 + lVar17;
  iVar5 = FUN_0012d98c(param_3,param_4,uVar8,lVar2,iVar7,lVar11);
  iVar7 = FUN_0012d98c(param_4,param_4,uVar8,lVar3,uVar4 ^ 1 ^ uVar6,lVar11);
  if (lVar17 < param_10) {
    lVar9 = param_7;
    lVar19 = param_10;
    lVar12 = lVar17;
  }
  else {
    lVar9 = param_11;
    lVar19 = lVar17;
    param_11 = param_7;
    lVar12 = param_10;
  }
  __gmpn_mul(lVar2,lVar9,lVar19,param_11,lVar12);
  uVar10 = __gmpn_add_n(lVar15,param_9,param_7,param_10);
  *(undefined8 *)(lVar15 + lVar18) = uVar10;
  if (param_10 < lVar17) {
    lVar9 = param_2;
    lVar19 = lVar17;
    lVar17 = lVar1;
  }
  else {
    lVar9 = lVar15;
    lVar19 = lVar1;
    lVar15 = param_2;
  }
  __gmpn_mul(lVar3,lVar9,lVar19,lVar15,lVar17);
  FUN_0012d98c(param_2,param_4,iVar7,lVar2,local_3c,lVar11);
  if (iVar7 == 0) {
    __gmpn_sub_n(param_4,lVar3,param_4,lVar11);
  }
  else {
    __gmpn_add_n();
  }
  if (iVar5 == 0) {
    __gmpn_sub_n(param_3,lVar3,param_3,lVar11);
    return;
  }
  __gmpn_add_n(param_3);
  return;
}

