// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// rea decompile_all
// name: FUN_0068f948
// address: 0x68f948
// body: available
// range: 0x68f948-0x68fa97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0068f948(QModelIndex *param_1,uint param_2,QMap *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  QArrayData *local_28;
  undefined4 local_20;
  ulong local_18;
  undefined8 local_10;
  QModelIndex *pQStack_8;
  
  if (((int)param_2 < 0) ||
     (*(int *)(*(long *)(param_1 + 0x10) + 0xc) - *(int *)(*(long *)(param_1 + 0x10) + 8) <=
      (int)param_2)) {
    return;
  }
  QVariant::QVariant((QVariant *)&local_28,param_3);
  if (1 < **(uint **)(param_1 + 0x10)) {
                    /* try { // try from 0068f9a4 to 0068f9a7 has its CatchHandler @ 0068faac */
    FUN_0060cd50(param_1 + 0x10,(*(uint **)(param_1 + 0x10))[1]);
  }
  puVar5 = *(undefined8 **)
            (*(long *)(param_1 + 0x10) +
             ((long)*(int *)(*(long *)(param_1 + 0x10) + 8) + (long)(int)param_2) * 8 + 0x10);
  local_18 = *puVar5;
  uVar2 = *(undefined4 *)(puVar5 + 1);
  *puVar5 = local_28;
  *(undefined4 *)(puVar5 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar2) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar2 >> 0x18) & 0x3f | (*(byte *)((long)puVar5 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar5 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = (QArrayData *)local_18;
  QVariant::~QVariant((QVariant *)&local_28);
  local_18 = (ulong)param_2;
  local_28 = (QArrayData *)&QArrayData::shared_null;
  local_10 = 0;
  pQStack_8 = param_1;
                    /* try { // try from 0068fa44 to 0068fa47 has its CatchHandler @ 0068fa98 */
  QAbstractItemModel::dataChanged(param_1,(QModelIndex *)&local_18,(QVector *)&local_18);
  if (*(int *)local_28 != 0) {
    if (*(int *)local_28 == -1) {
      return;
    }
    do {
      iVar1 = *(int *)local_28;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar4) {
        *(int *)local_28 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_28,4,8);
  return;
}

