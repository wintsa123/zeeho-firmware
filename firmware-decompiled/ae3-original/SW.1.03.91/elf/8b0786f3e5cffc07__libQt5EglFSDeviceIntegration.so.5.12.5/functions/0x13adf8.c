// 功能：功能未能确认；可见对 QTransform::type、FT_Matrix_Multiply 的调用。
// rea decompile_all
// name: FUN_0013adf8
// address: 0x13adf8
// body: available
// range: 0x13adf8-0x13afd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0013adf8(long param_1,undefined4 param_2,undefined4 param_3,int param_4,double *param_5,
                 char param_6,char param_7)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  plVar4 = (long *)FUN_00139804(param_1,param_5);
  if (plVar4 != (long *)0x0) {
    if (((char)plVar4[4] != '\0') && (param_7 == '\0' && param_6 == '\0')) {
      return 0;
    }
    lVar5 = FUN_0013cb98(plVar4,param_2,param_3);
    if ((lVar5 != 0) && (*(char *)(lVar5 + 10) == param_4)) {
      if (param_6 != '\0') {
        return lVar5;
      }
      if (*(long *)(lVar5 + 0x10) != 0) {
        return lVar5;
      }
    }
  }
  uVar1 = *(undefined4 *)(param_1 + 0xbc);
  iVar3 = QTransform::type();
  if (1 < iVar3) {
    dVar8 = *param_5;
    dVar7 = param_5[3];
    cVar2 = FUN_00136a68(dVar8,dVar7);
    if (cVar2 != '\0') {
      dVar6 = param_5[1];
      dVar9 = param_5[2];
      cVar2 = FUN_00136a68(dVar6,-dVar9);
      if ((cVar2 != '\0') &&
         (cVar2 = FUN_00136a68(dVar8 * dVar7 - dVar6 * dVar9,0x3ff0000000000000), cVar2 != '\0'))
      goto LAB_0013ae54;
    }
    *(undefined4 *)(param_1 + 0xbc) = 0;
  }
LAB_0013ae54:
  FUN_00138258(param_1,0);
  local_40 = *(undefined8 *)(param_1 + 0xd8);
  uStack_38 = *(undefined8 *)(param_1 + 0xe0);
  local_30 = *(undefined8 *)(param_1 + 0xe8);
  uStack_28 = *(undefined8 *)(param_1 + 0xf0);
  if (plVar4 == (long *)0x0) {
    local_20 = (long)(*param_5 * 65536.0);
    local_18 = (long)-(param_5[2] * 65536.0);
    local_10 = (long)-(param_5[1] * 65536.0);
    local_8 = (long)(param_5[3] * 65536.0);
  }
  else {
    local_20 = *plVar4;
    local_18 = plVar4[1];
    local_10 = plVar4[2];
    local_8 = plVar4[3];
  }
  FT_Matrix_Multiply(&local_20,&local_40);
  lVar5 = *(long *)(param_1 + 0xb0);
  *(undefined8 *)(lVar5 + 0x10) = local_40;
  *(undefined8 *)(lVar5 + 0x18) = uStack_38;
  *(undefined8 *)(lVar5 + 0x20) = local_30;
  *(undefined8 *)(lVar5 + 0x28) = uStack_28;
  lVar5 = FUN_0013987c(param_1,plVar4,param_2,param_3,param_4,0,param_7);
  FUN_00138374(param_1);
  *(undefined4 *)(param_1 + 0xbc) = uVar1;
  return lVar5;
}

