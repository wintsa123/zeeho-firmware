// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_002b8908
// address: 0x2b8908
// body: available
// range: 0x2b8908-0x2b8c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_002b8908(undefined8 *param_1,undefined1 param_2 [16],double param_3,long param_4,
            QTextTable *param_5,QTextTableCell *param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,long param_10,int param_11,char param_12)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  QTextDocument *this;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 auStack_38 [8];
  QDebug aQStack_30 [16];
  int local_20 [6];
  undefined8 uStack_8;
  
  lVar8 = FUN_002b1f8c();
  cVar2 = FUN_002850bc(lVar8 + 0x10);
  if (cVar2 != '\0') {
    lVar8 = FUN_002b1f8c();
    uStack_8 = *(undefined8 *)(lVar8 + 8);
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    local_20[4] = 0;
    local_20[5] = 0;
    QMessageLogger::debug();
    FUN_001f37f0(aQStack_30,"layoutCell");
    QDebug::~QDebug(aQStack_30);
  }
  *(undefined4 *)(param_1 + 4) = 0x1fffffc0;
  *param_1 = param_5;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)((long)param_1 + 0x24) = 0;
  param_1[5] = &QListData::shared_null;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  QTextTableCell::format();
  QTextFormat::QTextFormat((QTextFormat *)aQStack_30,(QTextFormat *)local_20);
  QTextFormat::~QTextFormat((QTextFormat *)local_20);
  iVar3 = FUN_002bc21c(param_10,aQStack_30,0x4812);
  if (param_12 != '\0') {
    uVar4 = QTextTableCell::row(param_6);
    piVar9 = (int *)FUN_002bc328(param_10 + 0xa0,uVar4);
    *(int *)(param_1 + 2) = param_11 + *piVar9 + iVar3;
  }
  this = *(QTextDocument **)(param_4 + 0x80);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = param_7;
  QTextDocument::pageSize(this);
  *(int *)(param_1 + 6) = (int)(param_3 * 64.0);
  if (((int)(param_3 * 64.0) < 0) || (param_12 == '\0')) {
    *(undefined4 *)(param_1 + 6) = 0x1fffffc0;
  }
  iVar5 = FUN_002bc198(param_1);
  *(int *)(param_1 + 7) =
       *(int *)(param_10 + 0x3c) + *(int *)(param_10 + 0x68) + *(int *)(param_10 + 0x28) + iVar3;
  iVar6 = *(int *)(param_10 + 0x68);
  iVar7 = *(int *)(param_10 + 0x40);
  iVar1 = *(int *)(param_10 + 0x28);
  iVar3 = FUN_002bc21c(param_10,aQStack_30,0x4813);
  iVar3 = iVar3 + iVar7 + iVar6 + iVar1;
  iVar6 = *(int *)(param_1 + 6);
  *(int *)((long)param_1 + 0x3c) = iVar3;
  iVar7 = iVar6 + iVar5 * iVar6;
  *(int *)((long)param_1 + 0x34) = iVar7 - iVar3;
  *(undefined1 *)((long)param_1 + 0x24) = 1;
  iVar3 = ((iVar7 - iVar6) + *(int *)(param_1 + 7)) - *(int *)(param_1 + 2);
  if (*(int *)((long)param_1 + 0x14) < iVar3) {
    *(int *)((long)param_1 + 0x14) = iVar3;
  }
  iVar3 = QTextTableCell::row(param_6);
  iVar6 = QTextTableCell::column(param_6);
  iVar7 = QTextTable::rows(param_5);
  local_20[0] = iVar3 + iVar6 * iVar7;
  FUN_002bd10c(auStack_38,param_10 + 0xb8,(QTextFormat *)local_20);
  for (iVar3 = 0; iVar6 = FUN_001fa21c(auStack_38), iVar3 < iVar6; iVar3 = iVar3 + 1) {
    puVar10 = (undefined8 *)FUN_0020da18(auStack_38,iVar3);
    lVar8 = FUN_002b3228(*puVar10);
    *(undefined1 *)(lVar8 + 0x58) = 1;
  }
  QTextTableCell::begin();
  iVar6 = 0;
  iVar3 = 0;
  FUN_002b79a0(param_4,(QTextFormat *)local_20,param_1,param_8,param_9,param_7);
  while (iVar7 = FUN_001fa21c(auStack_38), iVar3 < iVar7) {
    puVar10 = (undefined8 *)FUN_0020da18(auStack_38,iVar3);
    uVar11 = *puVar10;
    lVar8 = FUN_002b3228(uVar11);
    FUN_002a8a4c((QTextFormat *)local_20,uVar11);
    iVar7 = FUN_002bc088((QTextFormat *)local_20);
    QTextFormat::~QTextFormat((QTextFormat *)local_20);
    if ((iVar7 != 0) &&
       (iVar7 = *(int *)(lVar8 + 0xc) + *(int *)(lVar8 + 0x14),
       *(int *)((long)param_1 + 0x14) < iVar7)) {
      *(int *)((long)param_1 + 0x14) = iVar7;
    }
    iVar3 = iVar3 + 1;
    if (iVar6 < *(int *)(lVar8 + 0x44)) {
      iVar6 = *(int *)(lVar8 + 0x44);
    }
  }
  if (*(int *)(param_1 + 4) < iVar6) {
    *(int *)(param_1 + 4) = iVar6;
  }
  lVar8 = FUN_002b3228(param_5);
  FUN_002bc9c4(lVar8 + 0x60,0,*(uint *)(*(long *)(lVar8 + 0x60) + 8) & 0x7fffffff,0);
  FUN_002a02a4(auStack_38);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_30);
  return param_1;
}

