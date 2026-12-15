// 功能：功能未能确认；可见对 QTextBlock::layout、QTextLayout::boundingRect 的调用。
// rea decompile_all
// name: FUN_002b3810
// address: 0x2b3810
// body: available
// range: 0x2b3810-0x2b3c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002b3810(undefined1 param_1 [16],double param_2,undefined8 param_3,double param_4,
                 undefined8 param_5,QTextBlock *param_6,long param_7,int *param_8,
                 undefined8 *param_9,int param_10)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  QTextLayout *this;
  long lVar8;
  undefined8 uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  QDebug aQStack_78 [8];
  QDebug aQStack_70 [8];
  QDebug aQStack_68 [8];
  QDebug aQStack_60 [8];
  QDebug aQStack_58 [8];
  undefined1 local_50 [16];
  double local_40;
  double local_38;
  undefined8 local_30;
  double local_28;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  this = (QTextLayout *)QTextBlock::layout(param_6);
  local_40 = (double)QTextLayout::boundingRect(this);
  local_38 = param_2;
  local_30 = param_3;
  local_28 = param_4;
  dVar10 = (double)QTextLayout::position(this);
  local_40 = local_40 + dVar10;
  param_2 = local_38 + param_2;
  local_38 = param_2;
  lVar8 = FUN_002b1e8c();
  cVar1 = FUN_002850bc(lVar8 + 0x10);
  if (cVar1 != '\0') {
    lVar8 = FUN_002b1e8c();
    dStack_8 = *(double *)(lVar8 + 8);
    local_20 = 9.88131291682493e-324;
    dStack_18 = 0.0;
    local_10 = 0.0;
    QMessageLogger::debug();
    uVar9 = FUN_001f37f0(aQStack_78,"    checking block");
    uVar3 = QTextBlock::position(param_6);
    uVar9 = FUN_001f33cc(uVar9,uVar3);
    uVar9 = FUN_001f37f0(uVar9,"point=");
    FUN_001f3358(aQStack_70,uVar9);
    local_50._0_8_ = FUN_002bc0e8(param_7);
    local_50._8_8_ = param_2;
    operator<<(aQStack_68,aQStack_70,local_50);
    uVar9 = FUN_001f37f0(aQStack_68,"    tlrect");
    FUN_001f3358(aQStack_60,uVar9);
    operator<<(aQStack_58,aQStack_60,&local_40);
    QDebug::~QDebug(aQStack_58);
    QDebug::~QDebug(aQStack_60);
    QDebug::~QDebug(aQStack_68);
    QDebug::~QDebug(aQStack_70);
    QDebug::~QDebug(aQStack_78);
  }
  iVar4 = QTextBlock::position(param_6);
  *param_8 = iVar4;
  dVar10 = (double)*(int *)(param_7 + 4) * 0.015625;
  if (local_38 <= dVar10) {
    dVar13 = local_38 + local_28;
    if (dVar10 <= dVar13) {
      dVar15 = local_28;
      dVar11 = (double)FUN_002bc0e8(param_7);
      iVar7 = 0;
      iVar4 = 0;
      dVar10 = dVar13;
      dVar12 = (double)QTextLayout::position(this);
      *param_9 = this;
      dVar14 = dVar10;
      while( true ) {
        iVar5 = QTextLayout::lineCount(this);
        if (iVar5 <= iVar4) break;
        auVar16 = QTextLayout::lineAt(this,iVar4);
        local_50 = auVar16;
        local_20 = (double)QTextLine::naturalTextRect((QTextLine *)local_50);
        dStack_18 = dVar14;
        local_10 = dVar15;
        dStack_8 = param_4;
        if (dVar14 <= dVar13 - dVar10) {
          dVar14 = dVar14 + param_4;
          if (dVar13 - dVar10 < dVar14) {
            if (dVar11 - dVar12 < local_20) {
              cVar1 = '\x02';
            }
            else {
              cVar1 = (dVar11 - dVar12 <= local_20 + dVar15) + '\x02';
            }
            iVar7 = QTextLine::xToCursor((QTextLine *)local_50,param_10 == 0);
            goto LAB_002b3b74;
          }
          iVar5 = QTextLine::textStart((QTextLine *)local_50);
          iVar6 = QTextLine::textLength((QTextLine *)local_50);
          if (iVar7 < iVar5 + iVar6) {
            iVar7 = iVar5 + iVar6;
          }
        }
        else {
          iVar5 = QTextLine::textStart((QTextLine *)local_50);
          if (iVar5 < iVar7) {
            iVar7 = iVar5;
          }
        }
        iVar4 = iVar4 + 1;
      }
      cVar1 = '\x02';
LAB_002b3b74:
      *param_8 = *param_8 + iVar7;
      lVar8 = FUN_002b1e8c();
      cVar2 = FUN_002850bc(lVar8 + 0x10);
      if (cVar2 != '\0') {
        lVar8 = FUN_002b1e8c();
        dStack_8 = *(double *)(lVar8 + 8);
        local_20 = 9.88131291682493e-324;
        dStack_18 = 0.0;
        local_10 = 0.0;
        QMessageLogger::debug();
        uVar9 = FUN_001f37f0((QDebug *)local_50,"    inside=");
        uVar9 = FUN_001f33cc(uVar9,cVar1);
        uVar9 = FUN_001f37f0(uVar9," pos=");
        FUN_001f33cc(uVar9,*param_8);
        QDebug::~QDebug((QDebug *)local_50);
      }
    }
    else {
      iVar4 = QTextBlock::length(param_6);
      *param_8 = *param_8 + iVar4;
      lVar8 = FUN_002b1e8c();
      cVar1 = FUN_002850bc(lVar8 + 0x10);
      if (cVar1 != '\0') {
        lVar8 = FUN_002b1e8c();
        dStack_8 = *(double *)(lVar8 + 8);
        local_20 = 9.88131291682493e-324;
        dStack_18 = 0.0;
        local_10 = 0.0;
        QMessageLogger::debug();
        uVar9 = FUN_001f37f0((QDebug *)local_50,"    after pos=");
        FUN_001f33cc(uVar9,*param_8);
        QDebug::~QDebug((QDebug *)local_50);
      }
      cVar1 = '\x01';
    }
  }
  else {
    lVar8 = FUN_002b1e8c();
    cVar1 = FUN_002850bc(lVar8 + 0x10);
    if (cVar1 != '\0') {
      lVar8 = FUN_002b1e8c();
      dStack_8 = *(double *)(lVar8 + 8);
      local_20 = 9.88131291682493e-324;
      dStack_18 = 0.0;
      local_10 = 0.0;
      QMessageLogger::debug();
      uVar9 = FUN_001f37f0((QDebug *)local_50,"    before pos=");
      FUN_001f33cc(uVar9,*param_8);
      QDebug::~QDebug((QDebug *)local_50);
    }
    cVar1 = '\0';
  }
  return cVar1;
}

