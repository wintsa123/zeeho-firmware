// 功能：调用 QQmlObjectModel::childrenChanged 处理状态变化。
// rea decompile_all
// name: FUN_003379a8
// address: 0x3379a8
// body: available
// range: 0x3379a8-0x337b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003379a8(long param_1,int param_2,int param_3,int param_4)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  QQmlInstanceModel *this;
  ulong local_30;
  void *local_28;
  QQmlChangeSet aQStack_20 [32];
  
  this = *(QQmlInstanceModel **)(param_1 + 8);
  iVar4 = param_3;
  if (param_3 < param_2) {
    iVar4 = param_3 + param_4;
    param_4 = param_2 - param_3;
    param_2 = param_3;
  }
  local_30 = 0;
  local_28 = (void *)0x0;
  for (iVar5 = 0; iVar5 < iVar4 - param_2; iVar5 = iVar5 + 1) {
    uVar2 = FUN_003378d4(param_1 + 0x78,param_2 + param_4 + iVar5);
    FUN_0033790c(&local_30,local_30 & 0xffffffff,uVar2);
  }
  for (iVar5 = 0; iVar5 < param_4; iVar5 = iVar5 + 1) {
    uVar2 = FUN_003378d4(param_1 + 0x78,param_2 + iVar5);
    FUN_0033790c(&local_30,local_30 & 0xffffffff,uVar2);
  }
  for (lVar6 = 0; pvVar1 = local_28, (int)lVar6 < (int)local_30; lVar6 = lVar6 + 1) {
    iVar5 = param_2 + (int)lVar6;
    puVar3 = (undefined8 *)FUN_003378d4(param_1 + 0x78,iVar5);
    *puVar3 = *(undefined8 *)((long)pvVar1 + lVar6 * 0x10);
    *(undefined4 *)(puVar3 + 1) = *(undefined4 *)((long)pvVar1 + lVar6 * 0x10 + 8);
    puVar3 = (undefined8 *)FUN_00336f88(param_1 + 0x78,iVar5);
    uVar2 = FUN_00337338(*puVar3);
    FUN_00336f70(uVar2,iVar5);
  }
  QQmlChangeSet::QQmlChangeSet(aQStack_20);
  iVar5 = *(int *)(param_1 + 0x70) + 1;
  *(int *)(param_1 + 0x70) = iVar5;
  QQmlChangeSet::move(aQStack_20,param_2,iVar4,param_4,iVar5);
  QQmlInstanceModel::modelUpdated(this,aQStack_20,false);
  QQmlObjectModel::childrenChanged((QQmlObjectModel *)this);
  QQmlChangeSet::~QQmlChangeSet(aQStack_20);
  if (local_28 != (void *)0x0) {
    free(local_28);
  }
  return;
}

