// 功能：功能未能确认；可见对 QString::number、QString::QString 的调用。
// rea decompile_all
// name: FUN_00282de4
// address: 0x282de4
// body: available
// range: 0x282de4-0x282fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00282de4(long param_1,QByteArray *param_2,QString *param_3)

{
  undefined8 *puVar1;
  QString *this;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long local_58;
  undefined8 *local_50;
  long local_48;
  int local_40 [4];
  undefined8 *local_30;
  undefined8 *puStack_28;
  undefined8 *local_20;
  int *local_18;
  long *plStack_10;
  undefined8 *local_8;
  
  local_30 = &QArrayData::shared_null;
  puStack_28 = &QArrayData::shared_null;
  local_20 = &QListData::shared_null;
  QByteArray::operator=((QByteArray *)&puStack_28,param_2);
  QString::operator=((QString *)&local_30,param_3);
  lVar4 = *(long *)(param_1 + 0x30);
  uVar2 = 0;
  do {
    uVar5 = uVar2 & 0xffffffff;
    if (*(int *)(lVar4 + 4) <= (int)uVar2) {
      local_18 = (int *)&QArrayData::shared_null;
      plStack_10 = &QArrayData::shared_null;
      local_8 = &QListData::shared_null;
      FUN_00285630(param_1 + 0x30,&local_18);
      FUN_0028508c(&local_18);
      uVar5 = (ulong)(*(int *)(*(long *)(param_1 + 0x30) + 4) - 1);
      break;
    }
    lVar3 = uVar2 * 0x18;
    uVar2 = uVar2 + 1;
    lVar3 = *(long *)(lVar4 + lVar3 + *(long *)(lVar4 + 0x10) + 0x10);
  } while (*(int *)(lVar3 + 0xc) != *(int *)(lVar3 + 8));
  if ((*(int *)((long)local_30 + 4) == 0) && (*(int *)(*(long *)param_2 + 4) != 0)) {
    FUN_0021e650(local_40,":qmemoryfonts/");
    QString::number((int)uVar5,10);
    local_18 = local_40;
    plStack_10 = &local_58;
    QString::QString((QString *)&local_50,*(int *)(local_58 + 4) + local_40[0],0);
    local_48 = (long)local_50 + local_50[2];
    FUN_002857e0(&local_18);
    puVar1 = local_50;
    local_50 = local_30;
    local_30 = puVar1;
    FUN_001f37ac((QString *)&local_50);
    FUN_001f37ac(&local_58);
  }
  FUN_0028091c((QString *)&local_30);
  if (*(int *)((long)local_20 + 0xc) == *(int *)(local_20 + 1)) {
    uVar5 = 0xffffffff;
  }
  else {
    this = (QString *)FUN_00285714(param_1 + 0x30,uVar5);
    QString::operator=(this,(QString *)&local_30);
    QByteArray::operator=((QByteArray *)(this + 8),(QByteArray *)&puStack_28);
    FUN_0020deec(this + 0x10,&local_20);
    FUN_002813d8(param_1);
  }
  FUN_0028508c((QString *)&local_30);
  return uVar5;
}

