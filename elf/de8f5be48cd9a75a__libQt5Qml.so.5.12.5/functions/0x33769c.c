// 功能：调用 QQmlInstanceModel::countChanged 处理状态变化。
// rea decompile_all
// name: FUN_0033769c
// address: 0x33769c
// body: available
// range: 0x33769c-0x33784b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033769c(long param_1,uint param_2,int param_3)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  QQmlInstanceModel *this;
  long local_30;
  long local_28;
  long local_20 [4];
  
  puVar1 = (undefined8 *)(param_1 + 0x78);
  this = *(QQmlInstanceModel **)(param_1 + 8);
  for (uVar7 = param_2; (int)uVar7 < (int)(param_2 + param_3); uVar7 = uVar7 + 1) {
    puVar4 = (undefined8 *)FUN_00336f88(puVar1,uVar7);
    uVar5 = FUN_00337338(*puVar4);
    FUN_00336f70(uVar5,0xffffffff);
  }
  FUN_00337668(&local_30,puVar1);
  FUN_00337668(&local_28,puVar1);
  uVar8 = -(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)param_2 << 3;
  puVar4 = (undefined8 *)(local_30 + uVar8);
  puVar9 = (undefined8 *)(local_28 + uVar8 + (long)param_3 * 8);
  cVar2 = FUN_001bd1f8(*puVar1);
  if (cVar2 != '\0') {
    lVar6 = FUN_001b99a4(puVar1);
    FUN_00337668(local_20,puVar1);
    puVar4 = (undefined8 *)(local_20[0] + (((long)puVar4 - lVar6) * 0x20000000 >> 0x20) * 8);
    puVar9 = (undefined8 *)(local_20[0] + (((long)puVar9 - lVar6) * 0x20000000 >> 0x20) * 8);
  }
  for (puVar10 = puVar4; puVar10 < puVar9; puVar10 = puVar10 + 1) {
    operator_delete((void *)*puVar10);
  }
  FUN_00337668((QQmlChangeSet *)local_20,puVar1);
  QListData::remove((int)puVar1,(int)((ulong)((long)puVar4 - local_20[0]) >> 3));
  FUN_00337668((QQmlChangeSet *)local_20,puVar1);
  uVar8 = (ulong)param_2;
  while( true ) {
    iVar3 = FUN_001c02bc(puVar1);
    if (iVar3 <= (int)uVar8) break;
    puVar4 = (undefined8 *)FUN_00336f88(puVar1,uVar8);
    uVar5 = FUN_00337338(*puVar4);
    FUN_00336f70(uVar5,uVar8);
    uVar8 = (ulong)((int)uVar8 + 1);
  }
  QQmlChangeSet::QQmlChangeSet((QQmlChangeSet *)local_20);
  QQmlChangeSet::remove((QQmlChangeSet *)local_20,param_2,param_3);
  QQmlInstanceModel::modelUpdated(this,(QQmlChangeSet *)local_20,false);
  QQmlInstanceModel::countChanged(this);
  QQmlObjectModel::childrenChanged((QQmlObjectModel *)this);
  QQmlChangeSet::~QQmlChangeSet((QQmlChangeSet *)local_20);
  return;
}

