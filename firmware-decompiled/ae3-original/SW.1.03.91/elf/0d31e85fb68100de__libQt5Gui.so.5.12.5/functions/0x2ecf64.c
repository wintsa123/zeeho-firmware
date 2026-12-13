// 功能：功能未能确认；可见对 QTransform::map 的调用。
// rea decompile_all
// name: FUN_002ecf64
// address: 0x2ecf64
// body: available
// range: 0x2ecf64-0x2ed51b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ecf64(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
                 double *param_5,double *param_6,undefined8 param_7,QTransform *param_8)

{
  double *pdVar1;
  double *pdVar2;
  double dVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined8 local_a0;
  undefined8 local_98;
  double local_90;
  double dStack_88;
  double local_80;
  double local_78 [12];
  double local_18;
  double local_10;
  double local_8;
  
  local_78[1] = *param_6;
  local_78[2] = param_6[1];
  local_78[5] = local_78[1] + param_6[2];
  local_78[10] = local_78[2] + param_6[3];
  local_78[6] = local_78[2];
  local_78[9] = local_78[5];
  local_10 = local_78[1];
  local_8 = local_78[10];
  QTransform::map(param_8,*param_5,param_5[1],&local_80,local_78);
  QTransform::map(param_8,param_5[2] + *param_5,param_5[1],local_78 + 3,local_78 + 4);
  QTransform::map(param_8,*param_5,param_5[3] + param_5[1],local_78 + 0xb,&local_18);
  QTransform::map(param_8,param_5[2] + *param_5,param_5[3] + param_5[1],local_78 + 7,local_78 + 8);
  dVar16 = local_8;
  dVar22 = local_10;
  dVar21 = local_18;
  dVar20 = local_78[0xb];
  dVar18 = local_78[2];
  dVar17 = local_78[1];
  dVar3 = local_78[0];
  dVar15 = local_80;
  uVar4 = (uint)(local_78[4] < local_78[0]);
  if (local_78[8] < local_78[(long)(int)uVar4 * 4]) {
    uVar4 = 2;
  }
  if (local_18 < local_78[(ulong)uVar4 * 4]) {
    local_78[0xb] = local_78[7];
    local_18 = local_78[8];
    local_a0 = dVar20;
    local_98 = dVar21;
    local_10 = local_78[9];
    local_8 = local_78[10];
    local_78[7] = local_78[3];
    local_78[8] = local_78[4];
    local_78[9] = local_78[5];
    local_78[10] = local_78[6];
    local_78[3] = local_80;
    local_78[4] = local_78[0];
    local_90 = dVar22;
    dStack_88 = dVar16;
    local_80 = dVar20;
    local_78[0] = dVar21;
    local_78[1] = dVar22;
    local_78[2] = dVar16;
    local_78[5] = dVar17;
    local_78[6] = dVar18;
  }
  else if (uVar4 == 1) {
    local_80 = local_78[3];
    local_78[0] = local_78[4];
    local_a0 = dVar15;
    local_98 = dVar3;
    local_78[1] = local_78[5];
    local_78[2] = local_78[6];
    local_78[3] = local_78[7];
    local_78[4] = local_78[8];
    local_78[5] = local_78[9];
    local_78[6] = local_78[10];
    local_78[7] = local_78[0xb];
    local_78[8] = local_18;
    local_90 = dVar17;
    dStack_88 = dVar18;
    local_78[9] = local_10;
    local_78[10] = local_8;
    local_78[0xb] = dVar15;
    local_18 = dVar3;
    local_10 = dVar17;
    local_8 = dVar18;
  }
  else if (uVar4 == 2) {
    FUN_002ecf38(&local_80,local_78 + 7);
    FUN_002ecf38(local_78 + 3,local_78 + 0xb);
  }
  if (0.0 < (local_78[3] - local_80) * (local_18 - local_78[0]) -
            (local_78[4] - local_78[0]) * (local_78[0xb] - local_80)) {
    FUN_002ecf38(local_78 + 3,local_78 + 0xb);
  }
  dVar3 = local_78[4];
  dVar15 = local_78[0];
  dVar22 = local_78[4] - local_78[0];
  dVar17 = local_78[3] - local_80;
  dVar21 = local_78[7] - local_80;
  dVar20 = local_78[8] - local_78[0];
  dVar18 = dVar17 * dVar20 - dVar22 * dVar21;
  if (dVar18 != 0.0) {
    dVar18 = 1.0 / dVar18;
    dVar19 = ((local_78[5] - local_78[1]) * dVar20 - dVar22 * (local_78[9] - local_78[1])) * dVar18;
    dVar16 = (dVar17 * (local_78[9] - local_78[1]) - (local_78[5] - local_78[1]) * dVar21) * dVar18;
    dVar22 = ((local_78[6] - local_78[2]) * dVar20 - dVar22 * (local_78[10] - local_78[2])) * dVar18
    ;
    dVar18 = (dVar17 * (local_78[10] - local_78[2]) - (local_78[6] - local_78[2]) * dVar21) * dVar18
    ;
    iVar13 = (int)(dVar16 * 65536.0);
    dVar20 = local_78[2] - dVar22 * local_80;
    iVar5 = (int)(dVar19 * 65536.0);
    iVar12 = (int)(dVar22 * 65536.0);
    iVar14 = (int)(dVar18 * 65536.0);
    dVar17 = dVar18 * local_78[0];
    iVar6 = FUN_002e7400((((local_78[1] - dVar19 * local_80) - dVar16 * local_78[0]) +
                         dVar16 * 0.5 + dVar19 * 0.5) * 65536.0);
    iVar6 = iVar6 + -1;
    iVar7 = FUN_002e7400((dVar18 * 0.5 + dVar22 * 0.5 + (dVar20 - dVar17)) * 65536.0);
    iVar7 = iVar7 + -1;
    dVar18 = *param_6;
    uVar8 = FUN_002e7408(dVar18);
    dVar17 = param_6[1];
    uVar9 = FUN_002e7408(dVar17);
    iVar10 = FUN_002e7400(dVar18 + param_6[2]);
    iVar11 = FUN_002e7400(dVar17 + param_6[3]);
    pdVar1 = local_78 + 0xb;
    pdVar2 = local_78 + 3;
    local_98 = (double)CONCAT44(iVar11 + -1,iVar10 + -1);
    local_a0 = (double)CONCAT44(uVar9,uVar8);
    if (local_18 <= dVar3) {
      FUN_002e902c(dVar15,param_1,param_2,param_3,param_4,&local_80,pdVar2,&local_80,pdVar1,
                   &local_a0,param_7,iVar5,iVar12,iVar13,iVar14,iVar6,iVar7,0);
      FUN_002e902c(local_18,local_78[4],param_1,param_2,param_3,param_4,&local_80,pdVar2,pdVar1,
                   local_78 + 7,&local_a0,param_7,iVar5,iVar12,iVar13,iVar14,iVar6,iVar7,0);
      dVar15 = local_78[4];
    }
    else {
      FUN_002e902c(dVar15,dVar3,param_1,param_2,param_3,param_4,&local_80,pdVar2,&local_80,pdVar1,
                   &local_a0,param_7,iVar5,iVar12,iVar13,iVar14,iVar6,iVar7,0);
      FUN_002e902c(local_78[4],local_18,param_1,param_2,param_3,param_4,pdVar2,local_78 + 7,
                   &local_80,pdVar1,&local_a0,param_7,iVar5,iVar12,iVar13,iVar14,iVar6,iVar7,0);
      dVar15 = local_18;
    }
    FUN_002e902c(dVar15,local_78[8],param_1,param_2,param_3,param_4,pdVar2,local_78 + 7,pdVar1,
                 local_78 + 7,&local_a0,param_7,iVar5,iVar12,iVar13,iVar14,iVar6,iVar7,0);
  }
  return;
}

