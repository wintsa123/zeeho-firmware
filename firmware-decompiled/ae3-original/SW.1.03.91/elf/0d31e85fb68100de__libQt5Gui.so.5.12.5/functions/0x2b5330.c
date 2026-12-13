// 功能：功能未能确认；可见对 QTextFrame::parentFrame、QTextFrame::iterator::currentFrame 的调用。
// rea decompile_all
// name: FUN_002b5330
// address: 0x2b5330
// body: available
// range: 0x2b5330-0x2b56cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b5330(undefined1 param_1 [16],double param_2,undefined8 param_3,undefined8 param_4,
                 long param_5,undefined8 param_6,undefined8 param_7,int *param_8,iterator *param_9,
                 undefined8 param_10,undefined8 *param_11)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QAbstractTextDocumentLayout *this;
  long lVar7;
  QTextFrame *pQVar8;
  long lVar9;
  undefined8 *puVar10;
  long *plVar11;
  QTextFrame *local_70;
  undefined8 local_60;
  undefined4 local_58;
  QTextFormat aQStack_50 [16];
  undefined8 local_40;
  double local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  long local_8;
  
  this = *(QAbstractTextDocumentLayout **)(param_5 + 8);
  cVar2 = FUN_002a8a8c(param_9);
  if (cVar2 == '\0') {
    bVar1 = false;
    if (*(QTextFrame **)param_9 != (QTextFrame *)0x0) {
      lVar7 = QTextFrame::parentFrame(*(QTextFrame **)param_9);
      bVar1 = lVar7 == 0;
    }
  }
  else {
    bVar1 = false;
  }
  plVar11 = (long *)(param_5 + 0x118);
  lVar7 = FUN_002bc578(plVar11);
  if ((bVar1 != false) && (cVar2 = FUN_002bbf60(param_8 + 6), cVar2 != '\0')) {
    param_2 = *(double *)(param_8 + 8);
    local_40 = CONCAT44(local_40._4_4_,(int)((*(double *)(param_8 + 0xc) + param_2) * 64.0));
    lVar7 = FUN_002b1ae8(*(long *)(param_5 + 0x118) + *(long *)(*(long *)(param_5 + 0x118) + 0x10),
                         lVar7);
  }
  local_70 = (QTextFrame *)0x0;
  local_60 = 0;
  local_58 = 0;
  while (cVar2 = FUN_002a8a8c(param_9), cVar2 == '\0') {
    pQVar8 = (QTextFrame *)QTextFrame::iterator::currentFrame(param_9);
    if ((bVar1 != false) && (*(int *)(*plVar11 + 4) != 0)) {
      if (pQVar8 == (QTextFrame *)0x0) {
        QTextFrame::iterator::currentBlock();
        iVar4 = QTextBlock::position((QTextBlock *)&local_40);
      }
      else {
        iVar4 = QTextFrame::firstPosition(pQVar8);
      }
      lVar9 = FUN_002bc578(plVar11);
      if ((*(int *)(lVar9 + -0x10) <= iVar4) ||
         (((lVar7 != lVar9 && (cVar2 = FUN_002bbf60(param_8 + 6), cVar2 != '\0')) &&
          (*(int *)(lVar7 + 8) <= iVar4)))) break;
    }
    if (pQVar8 == (QTextFrame *)0x0) {
      FUN_002bc7b8((QTextBlock *)&local_40,param_8);
      QTextFrame::iterator::currentBlock();
      cVar2 = FUN_002b1b88(aQStack_50,local_70);
      if (cVar2 != '\0') {
        FUN_002bd1b4(&local_8,0,*(uint *)(local_8 + 8) & 0x7fffffff,0);
      }
      QTextFrame::iterator::currentBlock();
      FUN_002b3c2c(param_5,param_6,param_7,(QTextBlock *)&local_40,aQStack_50,bVar1);
      FUN_002bc288((QTextBlock *)&local_40);
    }
    else {
      FUN_002b5cb0(param_5,param_6,param_7,param_8,pQVar8);
    }
    QTextBlock::blockFormat();
    cVar3 = FUN_002b3168((QTextBlock *)&local_60,(QTextBlock *)&local_40,param_9);
    cVar2 = '\0';
    if (cVar3 != '\0') {
      cVar2 = QTextBlock::contains((QTextBlock *)&local_60,*param_8);
    }
    QTextFormat::~QTextFormat((QTextFormat *)&local_40);
    if (cVar2 != '\0') {
      *param_11 = local_60;
      *(undefined4 *)(param_11 + 1) = local_58;
    }
    QTextFrame::iterator::currentBlock();
    local_60 = local_40;
    local_58 = local_38._0_4_;
    QTextFrame::iterator::operator++(param_9);
    local_70 = pQVar8;
  }
  for (iVar4 = 0; iVar5 = FUN_001fa21c(param_10), iVar4 < iVar5; iVar4 = iVar4 + 1) {
    puVar10 = (undefined8 *)FUN_0020da18(param_10,iVar4);
    pQVar8 = (QTextFrame *)*puVar10;
    cVar2 = FUN_002b1928(pQVar8);
    if (cVar2 != '\0') {
      FUN_002a8a4c((QTextFormat *)&local_40,pQVar8);
      iVar5 = FUN_002bc088((QTextFormat *)&local_40);
      QTextFormat::~QTextFormat((QTextFormat *)&local_40);
      if (iVar5 != 0) {
        iVar5 = QTextFrame::firstPosition(pQVar8);
        QAbstractTextDocumentLayout::format((int)this);
        iVar6 = QTextFormat::intProperty(aQStack_50,0x2f00);
        plVar11 = (long *)QAbstractTextDocumentLayout::handlerForObject(this,iVar6);
        if (plVar11 != (long *)0x0) {
          local_40 = FUN_002b340c(param_5,pQVar8);
          local_38 = param_2;
          local_30 = param_3;
          uStack_28 = param_4;
          (**(code **)(*plVar11 + 0x18))
                    (plVar11,param_7,(QTextFormat *)&local_40,*(undefined8 *)(param_5 + 0x80),
                     iVar5 + -1,aQStack_50);
        }
        QTextFormat::~QTextFormat(aQStack_50);
      }
    }
  }
  return;
}

