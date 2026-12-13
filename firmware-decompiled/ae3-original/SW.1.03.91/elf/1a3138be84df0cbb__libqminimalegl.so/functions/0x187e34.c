// 功能：功能未能确认；可见对 QSurfaceFormat::renderableType、QOpenGLContext::openGLModuleType 的调用。
// rea decompile_all
// name: FUN_00187e34
// address: 0x187e34
// body: available
// range: 0x187e34-0x1881df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00187e34(long *param_1)

{
  QArrayData *pQVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  code *pcVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  uint local_2c;
  QArrayData *local_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  FUN_00187860(&local_28,param_1 + 1);
  local_20._0_4_ = 0x3033;
  FUN_00188480(&local_28,&local_20);
  local_20._0_4_ = (undefined4)param_1[3];
  FUN_00188480(&local_28,&local_20);
  local_20 = (undefined8 *)CONCAT44(local_20._4_4_,0x3040);
  FUN_00188480(&local_28,&local_20);
  uVar4 = QSurfaceFormat::renderableType();
  switch(uVar4) {
  case 0:
    iVar5 = QOpenGLContext::openGLModuleType();
    if (iVar5 != 0) goto switchD_00187ecc_caseD_3;
  case 1:
    uVar4 = 8;
    break;
  case 2:
    iVar5 = QSurfaceFormat::majorVersion();
    uVar4 = 1;
    if (iVar5 == 1) break;
  default:
switchD_00187ecc_caseD_3:
    iVar5 = QSurfaceFormat::majorVersion();
    if ((iVar5 < 3) || (cVar3 = FUN_00187d50(param_1[2],"EGL_KHR_create_context"), cVar3 == '\0')) {
      uVar4 = 4;
    }
    else {
      uVar4 = 0x40;
    }
    break;
  case 4:
    uVar4 = 2;
  }
  local_20._0_4_ = uVar4;
  FUN_00188480(&local_28,&local_20);
  local_20 = (undefined8 *)CONCAT44(local_20._4_4_,0x3038);
  FUN_00188480(&local_28,&local_20);
  lVar8 = 0;
  do {
    local_2c = 0;
    iVar5 = eglChooseConfig(param_1[2],local_28 + *(long *)(local_28 + 0x10),0,0,&local_2c);
    uVar2 = local_2c;
    if ((iVar5 != 0) && (uVar9 = (ulong)local_2c, local_2c != 0)) {
      local_20._0_4_ = 0x3024;
      iVar5 = FUN_00188248(&local_28,&local_20,0);
      puVar6 = (undefined4 *)FUN_001882b0(&local_28,iVar5 + 1);
      *(undefined4 *)(param_1 + 4) = *puVar6;
      local_20._0_4_ = 0x3023;
      iVar5 = FUN_00188248(&local_28,&local_20,0);
      puVar6 = (undefined4 *)FUN_001882b0(&local_28,iVar5 + 1);
      *(undefined4 *)((long)param_1 + 0x24) = *puVar6;
      local_20._0_4_ = 0x3022;
      iVar5 = FUN_00188248(&local_28,&local_20,0);
      puVar6 = (undefined4 *)FUN_001882b0(&local_28,iVar5 + 1);
      *(undefined4 *)(param_1 + 5) = *puVar6;
      local_20 = (undefined8 *)CONCAT44(local_20._4_4_,0x3021);
      iVar5 = FUN_00188248(&local_28,&local_20,0);
      if (iVar5 == -1) {
        uVar4 = 0;
      }
      else {
        puVar6 = (undefined4 *)FUN_001882b0(&local_28,iVar5 + 1);
        uVar4 = *puVar6;
      }
      *(undefined4 *)((long)param_1 + 0x2c) = uVar4;
      if ((int)uVar2 < 1) {
        local_20 = &QArrayData::shared_null;
      }
      else {
        local_20 = (undefined8 *)QArrayData::allocate(8,8,(long)(int)uVar2,0);
        *(uint *)((long)local_20 + 4) = uVar2;
        memset((void *)((long)local_20 + local_20[2]),0,
               -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | uVar9 << 3);
      }
      lVar10 = param_1[2];
      pQVar1 = local_28 + *(long *)(local_28 + 0x10);
      FUN_001887c0(&local_20);
      eglChooseConfig(lVar10,pQVar1,(long)local_20 + local_20[2],*(undefined4 *)((long)local_20 + 4)
                      ,&local_2c);
      if ((lVar8 == 0) && (0 < (int)local_2c)) {
        FUN_001887c0(&local_20);
        lVar8 = *(long *)((long)local_20 + local_20[2]);
      }
      lVar10 = 0;
      while ((int)lVar10 < *(int *)((long)local_20 + 4)) {
        lVar11 = lVar10 * 8;
        lVar10 = lVar10 + 1;
        pcVar7 = *(code **)(*param_1 + 0x10);
        FUN_001887c0(&local_20);
        cVar3 = (*pcVar7)(param_1,*(undefined8 *)((long)local_20 + local_20[2] + lVar11));
        if (cVar3 != '\0') {
          lVar8 = *(long *)((long)local_20 + local_20[2] + lVar11);
          FUN_001882c4(&local_20);
          goto LAB_001880e4;
        }
      }
      FUN_001882c4(&local_20);
    }
    cVar3 = FUN_00187ad4(&local_28);
  } while (cVar3 != '\0');
  if (lVar8 == 0) {
    local_20 = (undefined8 *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"Cannot find EGLConfig, returning null config");
  }
LAB_001880e4:
  cVar3 = FUN_0011ae38(local_28);
  if (cVar3 == '\0') {
    QArrayData::deallocate(local_28,4,8);
  }
  return lVar8;
}

