// 功能：调用 QQmlInstanceModel::countChanged 处理状态变化。
// rea decompile_all
// name: FUN_003374a0
// address: 0x3374a0
// body: available
// range: 0x3374a0-0x33759b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003374a0(long param_1,int param_2,undefined8 param_3)

{
  long lVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  int iVar7;
  QQmlInstanceModel *this;
  QQmlChangeSet aQStack_20 [32];
  
  lVar1 = param_1 + 0x78;
  this = *(QQmlInstanceModel **)(param_1 + 8);
  cVar2 = FUN_001bd1f8(*(undefined8 *)(param_1 + 0x78));
  if (cVar2 == '\0') {
    puVar4 = (undefined8 *)QListData::insert((int)lVar1);
  }
  else {
    puVar4 = (undefined8 *)FUN_003373e8(lVar1,param_2,1);
  }
  puVar5 = operator_new(0x10);
  *puVar5 = param_3;
  *(undefined4 *)(puVar5 + 1) = 0;
  *puVar4 = puVar5;
  iVar7 = param_2;
  while( true ) {
    iVar3 = FUN_001c02bc(lVar1);
    if (iVar3 <= iVar7) break;
    puVar4 = (undefined8 *)FUN_00336f88(lVar1,iVar7);
    uVar6 = FUN_00337338(*puVar4);
    FUN_00336f70(uVar6,iVar7);
    iVar7 = iVar7 + 1;
  }
  QQmlChangeSet::QQmlChangeSet(aQStack_20);
  QQmlChangeSet::insert(aQStack_20,param_2,1);
  QQmlInstanceModel::modelUpdated(this,aQStack_20,false);
  QQmlInstanceModel::countChanged(this);
  QQmlObjectModel::childrenChanged((QQmlObjectModel *)this);
  QQmlChangeSet::~QQmlChangeSet(aQStack_20);
  return;
}

