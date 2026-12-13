// 功能：功能未能确认；可见对 QTextFrame::parentFrame、QtSharedPointer::ExternalRefCountData::getAndRef 的调用。
// rea decompile_all
// name: FUN_002b68f8
// address: 0x2b68f8
// body: available
// range: 0x2b68f8-0x2b6bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b68f8(undefined8 param_1,QTextFrame *param_2,QTextLine *param_3)

{
  QTextFrame *pQVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong *puVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  undefined1 uVar12;
  double dVar13;
  QTextFrame *local_38 [2];
  int local_28 [2];
  int local_20 [2];
  int local_18 [2];
  ulong local_10;
  QObject *local_8;
  
  local_38[0] = param_2;
  lVar4 = FUN_002b3228(param_2);
  QTextFrame::parentFrame(local_38[0]);
  lVar5 = FUN_002b3228();
  local_8 = (QObject *)local_38[0];
  lVar10 = *(long *)(lVar5 + 0x50);
  if (local_38[0] == (QTextFrame *)0x0) {
    local_10 = 0;
  }
  else {
    local_10 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)local_38[0]);
  }
  lVar7 = *(long *)(lVar5 + 0x60) + *(long *)(*(long *)(lVar5 + 0x60) + 0x10);
  lVar6 = FUN_002b1ad4();
  lVar7 = FUN_002bd62c(lVar7,lVar6,(QTextFormat *)&local_10,0);
  FUN_001f57c8((QTextFormat *)&local_10);
  pQVar1 = local_38[0];
  if (lVar6 == lVar7) {
    if (local_38[0] == (QTextFrame *)0x0) {
      local_10 = 0;
    }
    else {
      local_10 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)local_38[0]);
    }
    local_8 = (QObject *)pQVar1;
    iVar3 = *(int *)(*(long *)(lVar5 + 0x60) + 4);
    uVar11 = *(uint *)(*(long *)(lVar5 + 0x60) + 8);
    cVar2 = FUN_001f4c20();
    uVar9 = iVar3 + 1;
    uVar11 = uVar11 & 0x7fffffff;
    if (cVar2 == '\0') {
      if (uVar11 < uVar9) {
        lVar7 = 8;
        goto LAB_002b6aa4;
      }
    }
    else {
      lVar7 = (ulong)(uVar11 < uVar9) << 3;
LAB_002b6aa4:
      iVar3 = *(int *)(*(long *)(lVar5 + 0x60) + 4);
      if (uVar11 < uVar9) {
        uVar9 = iVar3 + 1;
      }
      else {
        uVar9 = *(uint *)(*(long *)(lVar5 + 0x60) + 8) & 0x7fffffff;
      }
      FUN_002bc9c4(lVar5 + 0x60,iVar3,uVar9,lVar7);
    }
    lVar5 = *(long *)(lVar5 + 0x60);
    puVar8 = (ulong *)FUN_002b1ad4(lVar5);
    if (puVar8 != (ulong *)0x0) {
      *puVar8 = local_10;
      puVar8[1] = (ulong)local_8;
      local_10 = 0;
      local_8 = (QObject *)0x0;
    }
    *(int *)(lVar5 + 4) = *(int *)(lVar5 + 4) + 1;
    FUN_001f57c8((QTextFormat *)&local_10);
  }
  *(undefined1 *)(lVar4 + 0x59) = 1;
  local_28[0] = *(int *)(lVar10 + 0x14);
  if (param_3 != (QTextLine *)0x0) {
    local_18[0] = 0;
    local_10 = local_10 & 0xffffffff00000000;
    FUN_002b4db4(param_1,local_28,lVar10,local_18,(QTextFormat *)&local_10);
    iVar3 = (int)local_10 - local_18[0];
    dVar13 = (double)QTextLine::naturalTextWidth(param_3);
    if (iVar3 < (int)(dVar13 * 64.0) + *(int *)(lVar4 + 0x10)) {
      FUN_002af234(lVar10 + 0x28,local_38);
      return;
    }
  }
  if (*(int *)(lVar10 + 0x34) < local_28[0] + *(int *)(lVar10 + 0x10) + *(int *)(lVar4 + 0x14)) {
    if (*(int *)(lVar10 + 0x30) < *(int *)(lVar4 + 0x14)) {
      uVar12 = 1;
      goto LAB_002b6b18;
    }
    FUN_002bc1d4(lVar10);
    local_28[0] = *(int *)(lVar10 + 0x14);
  }
  uVar12 = 0;
LAB_002b6b18:
  local_28[0] = FUN_002b4ee8(param_1,local_28[0],lVar10,*(undefined4 *)(lVar4 + 0x10));
  local_20[0] = 0;
  local_18[0] = 0;
  FUN_002b4db4(param_1,local_28,lVar10,local_20,local_18);
  FUN_002a8a4c((QTextFormat *)&local_10,local_38[0]);
  iVar3 = FUN_002bc088((QTextFormat *)&local_10);
  QTextFormat::~QTextFormat((QTextFormat *)&local_10);
  if (iVar3 == 1) {
    iVar3 = local_20[0];
  }
  else {
    iVar3 = local_18[0] - *(int *)(lVar4 + 0x10);
  }
  *(int *)(lVar4 + 8) = iVar3;
  *(int *)(lVar4 + 0xc) = local_28[0];
  if (*(int *)(lVar10 + 0x1c) < *(int *)(lVar4 + 0x44)) {
    *(int *)(lVar10 + 0x1c) = *(int *)(lVar4 + 0x44);
  }
  if (*(int *)(lVar4 + 0x48) <= *(int *)(lVar10 + 0x20)) {
    *(int *)(lVar10 + 0x20) = *(int *)(lVar4 + 0x48);
  }
  *(undefined1 *)(lVar4 + 0x59) = 0;
  lVar5 = FUN_002bc434(local_38[0]);
  if (lVar5 != 0) {
    *(undefined1 *)(lVar4 + 0x58) = uVar12;
  }
  return;
}

