// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::functions 的调用。
// rea decompile_all
// name: FUN_003a6490
// address: 0x3a6490
// body: available
// range: 0x3a6490-0x3a683b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003a6490(long param_1,long param_2,long param_3,QGradient *param_4)

{
  int iVar1;
  ulong uVar2;
  undefined4 uVar3;
  bool bVar4;
  char cVar5;
  QOpenGLContext *this;
  QOpenGLExtensions *pQVar6;
  void *pvVar7;
  ulong *puVar8;
  long *plVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  code *pcVar13;
  long *plVar14;
  long lVar15;
  long local_2028;
  ulong local_2020;
  Data *local_2018;
  long local_2010;
  undefined4 local_2008;
  Data *local_2000 [1024];
  
  plVar10 = (long *)(param_2 + 0x10);
  local_2028 = param_3;
  this = (QOpenGLContext *)QOpenGLContext::currentContext();
  pQVar6 = (QOpenGLExtensions *)QOpenGLContext::functions(this);
  if (*(int *)(*(long *)(param_2 + 0x10) + 0x14) == 0x3c) {
    pvVar7 = (void *)QRandomGenerator64::global();
    QRandomGenerator::_fillRange(pvVar7,local_2000);
    uVar2 = (ulong)local_2000[0] & 0xffffffff;
    FUN_003a73f4(local_2000,plVar10);
    cVar5 = FUN_001f4c20(local_2000[0]);
    if (cVar5 != '\0') {
      FUN_003a72ac(local_2000,*(undefined4 *)(local_2000[0] + 4));
    }
    local_2020 = *(ulong *)(local_2000[0] +
                           ((long)*(int *)(local_2000[0] + 8) + (uVar2 * 0x3c >> 0x20)) * 8 + 0x10);
    cVar5 = FUN_001f3758();
    if (cVar5 == '\0') {
      QListData::dispose(local_2000[0]);
    }
    puVar8 = (ulong *)FUN_003a71a8(plVar10,&local_2020,0);
    local_2000[0] = (Data *)*puVar8;
    do {
      (**(code **)(*(long *)pQVar6 + 0x50))(1,local_2000[0] + 0x18);
      plVar9 = (long *)FUN_003a6bdc(local_2000);
      if (*plVar10 == *plVar9) break;
    } while (*(ulong *)(local_2000[0] + 0x10) == local_2020);
    if (*(int *)(*plVar10 + 0x14) != 0) {
      FUN_003a7228(plVar10);
      plVar9 = (long *)FUN_003a71a8(plVar10,&local_2020,0);
      if (*plVar9 != *(long *)(param_2 + 0x10)) {
        do {
          plVar14 = (long *)*plVar9;
          lVar15 = *plVar14;
          if (lVar15 == *plVar10) {
            bVar4 = false;
          }
          else {
            bVar4 = *(long *)(lVar15 + 0x10) == plVar14[2];
          }
          FUN_002e0664(plVar14 + 4);
          QHashData::freeNode((void *)*plVar10);
          *plVar9 = lVar15;
          lVar15 = *plVar10;
          iVar1 = *(int *)(lVar15 + 0x14) + -1;
          *(int *)(lVar15 + 0x14) = iVar1;
        } while (bVar4);
        if ((iVar1 <= *(int *)(lVar15 + 0x20) >> 3) &&
           (*(short *)(lVar15 + 0x1c) < *(short *)(lVar15 + 0x1e))) {
          QHashData::rehash((int)lVar15);
        }
      }
    }
  }
  QGradient::stops();
  local_2008 = QGradient::interpolationMode(param_4);
  local_2018 = local_2000[0];
  local_2000[0] = (Data *)&QArrayData::shared_null;
  local_2010 = param_1;
  FUN_002e0664(local_2000);
  (**(code **)(*(long *)pQVar6 + 0xa8))(1,&local_2020);
  (*(code *)**(undefined8 **)pQVar6)(0xde1,local_2020 & 0xffffffff);
  cVar5 = QOpenGLExtensions::hasOpenGLExtension(pQVar6,0x800000);
  if (cVar5 == '\0') {
    FUN_003a6ea4(param_1,param_2,param_4,local_2000,0x400);
    uVar12 = 0x1401;
    uVar11 = 0x1908;
    pcVar13 = *(code **)(*(long *)pQVar6 + 0x140);
  }
  else {
    FUN_003a6c08();
    uVar12 = 0x1403;
    pcVar13 = *(code **)(*(long *)pQVar6 + 0x140);
    uVar11 = 0x805b;
  }
  (*pcVar13)(0xde1,0,uVar11,0x400,1,0,0x1908,uVar12,local_2000);
  FUN_003a7228(plVar10);
  lVar15 = *(long *)(param_2 + 0x10);
  if (*(int *)(lVar15 + 0x20) <= *(int *)(lVar15 + 0x14)) {
    QHashData::rehash((int)lVar15);
  }
  plVar10 = (long *)FUN_003a71a8(plVar10,&local_2028,local_2000);
  uVar3 = local_2000[0]._0_4_;
  plVar9 = (long *)QHashData::allocateNode((int)*(undefined8 *)(param_2 + 0x10));
  if (plVar9 != (long *)0x0) {
    *plVar9 = *plVar10;
    plVar9[2] = local_2028;
    *(undefined4 *)(plVar9 + 1) = uVar3;
    *(undefined4 *)(plVar9 + 3) = (undefined4)local_2020;
    FUN_002f2a24(plVar9 + 4,&local_2018);
    *(undefined4 *)(plVar9 + 6) = local_2008;
    plVar9[5] = local_2010;
  }
  *plVar10 = (long)plVar9;
  lVar15 = plVar9[3];
  *(int *)(*(long *)(param_2 + 0x10) + 0x14) = *(int *)(*(long *)(param_2 + 0x10) + 0x14) + 1;
  FUN_002e0664(&local_2018);
  return (int)lVar15;
}

