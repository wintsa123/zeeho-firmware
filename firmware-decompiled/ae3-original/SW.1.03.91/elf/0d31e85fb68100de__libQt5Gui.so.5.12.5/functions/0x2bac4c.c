// 功能：功能未能确认；可见对 QTextFrame::firstPosition、QTextFrame::lastPosition 的调用。
// rea decompile_all
// name: FUN_002bac4c
// address: 0x2bac4c
// body: available
// range: 0x2bac4c-0x2bae43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_002bac4c(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
            long param_5,QTextFrame *param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  int iVar8;
  int iVar9;
  double dVar10;
  undefined1 auVar11 [16];
  QTextFormat aQStack_30 [16];
  ulong local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar4 = FUN_002b1f0c();
  cVar1 = FUN_002850bc(lVar4 + 0x10);
  if (cVar1 != '\0') {
    lVar4 = FUN_002b1f0c();
    uStack_8 = *(undefined8 *)(lVar4 + 8);
    local_20 = 2;
    local_18 = 0;
    local_10 = 0;
    uVar5 = QTextFrame::firstPosition(param_6);
    uVar6 = QTextFrame::lastPosition(param_6);
    uVar7 = QTextFrame::parentFrame(param_6);
    QMessageLogger::debug
              ((char *)&local_20,"layoutFrame (%d--%d), parent=%p",uVar5 & 0xffffffff,
               uVar6 & 0xffffffff,uVar7);
  }
  FUN_002a8a4c(aQStack_30,param_6);
  lVar4 = QTextFrame::parentFrame(param_6);
  if ((lVar4 == 0) || (lVar4 = FUN_002b3228(), lVar4 == 0)) {
    lVar4 = 0;
    dVar10 = (double)QTextDocument::pageSize(*(QTextDocument **)(param_5 + 0x80));
  }
  else {
    dVar10 = (double)*(int *)(lVar4 + 0x30) * 0.015625;
  }
  uVar7 = 0;
  if (dVar10 <= 0.0) {
    dVar10 = 0.0;
  }
  iVar8 = (int)aQStack_30;
  uVar2 = QTextFormat::lengthProperty(iVar8);
  local_20 = CONCAT44(local_20._4_4_,uVar2);
  local_18 = extraout_x1;
  dVar10 = (double)FUN_002bbf84(dVar10,&local_20);
  iVar9 = (int)(dVar10 * 64.0);
  iVar3 = QTextFormat::lengthProperty(iVar8);
  if (iVar3 == 1) {
    iVar9 = FUN_002b2920(param_5,iVar9);
  }
  if ((lVar4 == 0) || (iVar3 = *(int *)(lVar4 + 0x34), iVar3 == -0x40)) {
    iVar3 = QTextFormat::lengthProperty(iVar8);
    if (iVar3 == 2) {
      iVar8 = -0x40;
      goto LAB_002baddc;
    }
    iVar3 = -0x40;
  }
  uVar2 = QTextFormat::lengthProperty(iVar8);
  local_20 = CONCAT44(local_20._4_4_,uVar2);
  local_18 = extraout_x1_00;
  dVar10 = (double)FUN_002bbf84((double)iVar3 * 0.015625,&local_20);
  uVar7 = 0x4050000000000000;
  iVar8 = (int)(dVar10 * 64.0);
LAB_002baddc:
  local_20 = FUN_002ba5d0(param_5,param_6,param_7,param_8,iVar9,iVar8,param_9);
  local_18 = uVar7;
  local_10 = param_3;
  uStack_8 = param_4;
  QTextFormat::~QTextFormat(aQStack_30);
  auVar11._8_8_ = 0;
  auVar11._0_8_ = local_20;
  return auVar11;
}

