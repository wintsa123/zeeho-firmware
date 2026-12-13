// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QImage::toImageFormat 的调用。
// rea decompile_all
// name: FUN_0022d4a8
// address: 0x22d4a8
// body: available
// range: 0x22d4a8-0x22d833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0022d4a8(long *param_1,char *param_2,char *param_3,ulong *param_4)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  char cVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  QOpenGLContext *this;
  undefined8 uVar10;
  long *plVar11;
  undefined8 uVar12;
  int iVar13;
  code *pcVar14;
  undefined8 uVar15;
  undefined8 local_50;
  undefined8 local_48;
  QImage aQStack_40 [24];
  undefined8 local_28;
  QSurfaceFormat aQStack_20 [24];
  undefined8 local_8;
  
  this = (QOpenGLContext *)QOpenGLContext::currentContext();
  if ((this == (QOpenGLContext *)0x0) || ((*(uint *)(param_1 + 4) & 1) == 0)) {
    return 0;
  }
  iVar1 = (int)param_1[2];
  iVar2 = *(int *)((long)param_1 + 0x14);
  uVar7 = QImage::toImageFormat(param_1[3]);
  uVar10 = (**(code **)(*param_1 + 0x68))(param_1);
  uVar8 = (**(code **)(*param_1 + 0x78))(param_1);
  QImage::QImage(aQStack_40,uVar10,iVar1,iVar2,uVar8,uVar7,0,0);
  iVar9 = (**(code **)(*param_1 + 0x78))(param_1);
  if (iVar9 != iVar1 * 4) {
switchD_0022d580_caseD_7:
    QImage::convertToFormat_helper((QImage *)aQStack_20,aQStack_40,0x11,0);
    uVar10 = local_28;
    local_28 = local_8;
    local_8 = uVar10;
    QImage::~QImage((QImage *)aQStack_20);
    goto switchD_0022d580_caseD_10;
  }
  switch(uVar7) {
  case 4:
  case 5:
    cVar5 = '\0';
    break;
  case 6:
    cVar5 = '\x01';
    break;
  default:
    goto switchD_0022d580_caseD_7;
  case 0x10:
  case 0x11:
    goto switchD_0022d580_caseD_10;
  case 0x12:
    cVar5 = '\x01';
    goto LAB_0022d59c;
  case 0x13:
  case 0x14:
    cVar5 = QOpenGLContext::isOpenGLES();
    if (cVar5 == '\0') {
      cVar6 = '\0';
      cVar5 = '\x01';
    }
    else {
      QOpenGLContext::format();
      iVar9 = QSurfaceFormat::majorVersion(aQStack_20);
      QSurfaceFormat::~QSurfaceFormat(aQStack_20);
      if (iVar9 < 3) goto switchD_0022d580_caseD_7;
      cVar6 = '\0';
    }
    goto LAB_0022d634;
  case 0x15:
  case 0x16:
    cVar6 = QOpenGLContext::isOpenGLES();
    if (cVar6 == '\0') {
      cVar6 = '\x01';
      cVar5 = '\x01';
    }
    else {
      QOpenGLContext::format();
      iVar9 = QSurfaceFormat::majorVersion(aQStack_20);
      QSurfaceFormat::~QSurfaceFormat(aQStack_20);
      cVar5 = cVar6;
      if (iVar9 < 3) goto switchD_0022d580_caseD_7;
    }
LAB_0022d634:
    uVar15 = 0x8368;
    uVar10 = 0x8059;
    goto LAB_0022d63c;
  }
  cVar6 = '\x01';
LAB_0022d58c:
  uVar15 = 0x1401;
  uVar10 = 0x1908;
LAB_0022d63c:
  plVar11 = (long *)QOpenGLContext::functions(this);
  uVar3 = *param_4;
  uVar4 = param_4[1];
  local_50._0_4_ = (int)uVar3;
  local_50._4_4_ = (int)(uVar3 >> 0x20);
  iVar9 = local_50._4_4_;
  local_48._0_4_ = (int)uVar4;
  local_48._4_4_ = (int)(uVar4 >> 0x20);
  iVar13 = local_48._4_4_;
  if ((((int)local_48 == (int)local_50 + -1) && (local_48._4_4_ == local_50._4_4_ + -1)) ||
     (((int)local_50 == 0 &&
      ((((int)local_48 == iVar1 + -1 && (local_50._4_4_ == 0)) && (local_48._4_4_ == iVar2 + -1)))))
     ) {
    uVar12 = QImage::constBits(aQStack_40);
    pcVar14 = *(code **)(*plVar11 + 0x140);
    iVar13 = 0;
    iVar9 = iVar1;
  }
  else {
    local_48._0_4_ = (int)local_48 - (int)local_50;
    local_50 = uVar3;
    if (iVar1 / 2 <= (int)local_48 + 1) {
      local_50 = 0;
      local_48 = CONCAT44(local_48._4_4_,iVar1 + -1);
      uVar4 = local_48;
    }
    local_48 = uVar4;
    iVar13 = (iVar13 - iVar9) + 1;
    iVar2 = ((int)local_48 - (int)local_50) + 1;
    if (iVar1 != iVar2) {
      QImage::copy((QRect *)aQStack_40);
      uVar10 = QImage::constBits((QImage *)aQStack_20);
      (**(code **)(*plVar11 + 0x168))
                (0xde1,0,local_50 & 0xffffffff,iVar9,iVar2,iVar13,0x1908,uVar15,uVar10);
      QImage::~QImage((QImage *)aQStack_20);
      goto LAB_0022d740;
    }
    uVar12 = QImage::constScanLine(aQStack_40,iVar9);
    uVar10 = 0;
    pcVar14 = *(code **)(*plVar11 + 0x168);
    iVar2 = iVar1;
  }
  (*pcVar14)(0xde1,0,uVar10,iVar9,iVar2,iVar13,0x1908,uVar15,uVar12);
LAB_0022d740:
  if (param_2 != (char *)0x0) {
    *param_2 = cVar6;
  }
  if (param_3 != (char *)0x0) {
    *param_3 = cVar5;
  }
  QImage::~QImage(aQStack_40);
  return 1;
switchD_0022d580_caseD_10:
  cVar5 = '\0';
LAB_0022d59c:
  cVar6 = '\0';
  goto LAB_0022d58c;
}

