// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_002b4a20
// address: 0x2b4a20
// body: available
// range: 0x2b4a20-0x2b4c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002b4a20(undefined8 param_1,iterator *param_2,int param_3,undefined8 param_4,int *param_5,
                undefined8 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  int local_44;
  undefined1 auStack_40 [16];
  QTextFormat aQStack_30 [16];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  do {
    cVar1 = FUN_002a8a8c(param_2);
    iVar2 = param_3;
    if (cVar1 != '\0') {
LAB_002b4b20:
      lVar3 = FUN_002b1e8c();
      cVar1 = FUN_002850bc(lVar3 + 0x10);
      if (cVar1 != '\0') {
        lVar3 = FUN_002b1e8c();
        uStack_8 = *(undefined8 *)(lVar3 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug();
        uVar4 = FUN_001f37f0((QDebug *)aQStack_30,"inside=");
        uVar4 = FUN_001f33cc(uVar4,iVar2);
        uVar4 = FUN_001f37f0(uVar4," pos=");
        FUN_001f33cc(uVar4,*param_5);
        QDebug::~QDebug((QDebug *)aQStack_30);
      }
      return iVar2;
    }
    lVar3 = QTextFrame::iterator::currentFrame(param_2);
    local_44 = -1;
    if (lVar3 == 0) {
      QTextFrame::iterator::currentBlock();
      iVar2 = FUN_002b3810(param_1,(iterator *)&local_20,param_4,&local_44,param_6,param_7);
    }
    else {
      iVar2 = FUN_002b4394(param_1,lVar3,param_4,&local_44,param_6,param_7);
    }
    if (1 < iVar2) {
      QTextFrame::iterator::iterator((iterator *)&local_20,param_2);
      QTextFrame::iterator::operator++((iterator *)&local_20);
      lVar3 = QTextFrame::iterator::currentFrame(param_2);
      if (lVar3 == 0) {
        QTextFrame::iterator::currentBlock();
        QTextBlock::blockFormat();
        cVar1 = FUN_002b3168(auStack_40,aQStack_30,(iterator *)&local_20);
        QTextFormat::~QTextFormat(aQStack_30);
        if (cVar1 != '\0') goto LAB_002b4bf4;
      }
      *param_5 = local_44;
      goto LAB_002b4b20;
    }
    if (iVar2 == 0) {
      if (local_44 < *param_5) {
        *param_5 = local_44;
        param_3 = 0;
      }
    }
    else if ((iVar2 == 1) && (*param_5 < local_44)) {
      *param_5 = local_44;
      param_3 = iVar2;
    }
LAB_002b4bf4:
    QTextFrame::iterator::operator++(param_2);
  } while( true );
}

