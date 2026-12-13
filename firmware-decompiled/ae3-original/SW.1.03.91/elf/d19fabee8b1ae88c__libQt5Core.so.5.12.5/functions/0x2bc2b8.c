// 功能：调用 QAbstractItemModel::layoutAboutToBeChanged 处理状态变化。
// rea decompile_all
// name: QStringListModel::sort
// address: 0x2bc2b8
// body: available
// range: 0x2bc2b8-0x2bc727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QStringListModel::sort(int, Qt::SortOrder) */

void __thiscall QStringListModel::sort(QStringListModel *this,undefined8 param_2,int param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  undefined4 *local_50;
  undefined4 *local_48;
  long local_40;
  undefined4 *local_38;
  undefined4 *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined4 *local_18;
  int local_10;
  
  local_18 = &QListData::shared_null;
                    /* try { // try from 002bc2f4 to 002bc2f7 has its CatchHandler @ 002bc728 */
  QAbstractItemModel::layoutAboutToBeChanged((QAbstractItemModel *)this,&local_18,1);
  FUN_002a1958(&local_18);
  local_50 = &QArrayData::shared_null;
  uVar3 = *(int *)(*(long *)(this + 0x10) + 0xc) - *(int *)(*(long *)(this + 0x10) + 8);
  if (0 < (int)uVar3) {
                    /* try { // try from 002bc33c to 002bc33f has its CatchHandler @ 002bc798 */
    FUN_002bc9ac(&local_50,DAT_0035fdec,uVar3,0);
  }
  cVar5 = FUN_0019a450(local_50);
  puVar4 = local_50;
  if ((cVar5 == '\0') && (puVar6 = (undefined4 *)FUN_002bcc48(), puVar4 != puVar6)) {
    *(byte *)((long)local_50 + 0xb) = *(byte *)((long)local_50 + 0xb) | 0x80;
  }
  lVar10 = 0;
  do {
    if ((int)uVar3 <= (int)lVar10) {
      if (param_3 == 0) {
                    /* try { // try from 002bc460 to 002bc49b has its CatchHandler @ 002bc798 */
        FUN_002bcc5c(&local_50);
        lVar9 = (long)local_50 + *(long *)(local_50 + 4);
        FUN_002bcc5c(&local_50);
        lVar10 = *(long *)(local_50 + 4) + (long)(int)local_50[1] * 0x10;
        puVar8 = &LAB_002bba6c;
      }
      else {
                    /* try { // try from 002bc4ec to 002bc503 has its CatchHandler @ 002bc798 */
        FUN_002bcc5c(&local_50);
        lVar9 = (long)local_50 + *(long *)(local_50 + 4);
        FUN_002bcc5c(&local_50);
        lVar10 = *(long *)(local_50 + 4) + (long)(int)local_50[1] * 0x10;
        puVar8 = &LAB_002bba70;
      }
      FUN_002bd508(lVar9,(long)local_50 + lVar10,puVar8);
      local_18 = *(undefined4 **)(this + 0x10);
      *(undefined4 **)(this + 0x10) = &QListData::shared_null;
      local_30 = &QListData::shared_null;
      FUN_0019e79c(&local_18);
      FUN_0019e79c(&local_30);
      if ((int)uVar3 < 1) {
        local_48 = &QArrayData::shared_null;
      }
      else {
        local_48 = (undefined4 *)QArrayData::allocate(4,8,(long)(int)uVar3,0);
        if (local_48 == (undefined4 *)0x0) {
                    /* try { // try from 002bc584 to 002bc587 has its CatchHandler @ 002bc798 */
          qBadAlloc();
        }
        lVar10 = 0;
        local_48[1] = uVar3;
        memset((void *)((long)local_48 + *(long *)(local_48 + 4)),0,
               -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2);
        do {
                    /* try { // try from 002bc57c to 002bc57f has its CatchHandler @ 002bc790 */
          FUN_001a2948(this + 0x10,(long)local_50 + lVar10 * 0x10 + *(long *)(local_50 + 4));
          iVar2 = *(int *)((long)local_50 + *(long *)(local_50 + 4) + lVar10 * 0x10 + 8);
          cVar5 = FUN_0019a450(local_48);
          if (cVar5 != '\0') {
            if ((local_48[2] & 0x7fffffff) == 0) {
              local_48 = (undefined4 *)FUN_002bc998();
            }
            else {
                    /* try { // try from 002bc5f8 to 002bc5fb has its CatchHandler @ 002bc790 */
              FUN_0019a608(&local_48,local_48[1],local_48[2] & 0x7fffffff,0);
            }
          }
          *(int *)((long)local_48 + *(long *)(local_48 + 4) + (long)iVar2 * 4) = (int)lVar10;
          lVar10 = lVar10 + 1;
        } while ((int)lVar10 < (int)uVar3);
      }
                    /* try { // try from 002bc4e4 to 002bc4e7 has its CatchHandler @ 002bc790 */
      QAbstractItemModel::persistentIndexList();
      local_38 = &QListData::shared_null;
      iVar2 = *(int *)(local_40 + 0xc) - *(int *)(local_40 + 8);
      if (0 < iVar2) {
        cVar5 = FUN_0019a450();
        if (cVar5 == '\0') {
          QListData::realloc((QListData *)&local_38,iVar2);
        }
        else {
          FUN_002a1020();
        }
      }
      for (lVar10 = 0; (int)lVar10 < iVar2; lVar10 = lVar10 + 1) {
        local_30 = (undefined4 *)0xffffffffffffffff;
        uStack_28 = 0;
        local_20 = 0;
                    /* try { // try from 002bc67c to 002bc6cb has its CatchHandler @ 002bc788 */
        (**(code **)(*(long *)this + 0x60))
                  (&local_18,this,
                   *(undefined4 *)
                    ((long)local_48 +
                    *(long *)(local_48 + 4) +
                    (long)**(int **)(local_40 + (*(int *)(local_40 + 8) + lVar10) * 8 + 0x10) * 4),0
                   ,&local_30);
        FUN_002a0d54((QListData *)&local_38,&local_18);
      }
      QAbstractItemModel::changePersistentIndexList
                ((QAbstractItemModel *)this,(QList *)&local_40,(QList *)&local_38);
      local_18 = &QListData::shared_null;
                    /* try { // try from 002bc6e0 to 002bc6e3 has its CatchHandler @ 002bc75c */
      QAbstractItemModel::layoutChanged((QAbstractItemModel *)this,&local_18,1);
      FUN_002a1958(&local_18);
      FUN_002a06e0((QListData *)&local_38);
      FUN_002a06e0((QList *)&local_40);
      FUN_001f3978(&local_48);
      FUN_002bc8b8(&local_50);
      return;
    }
    local_18 = *(undefined4 **)
                (*(long *)(this + 0x10) + 0x10 + (*(int *)(*(long *)(this + 0x10) + 8) + lVar10) * 8
                );
    FUN_001945ac();
    uVar7 = local_50[1] + 1;
    uVar11 = local_50[2] & 0x7fffffff;
    local_10 = (int)lVar10;
    cVar5 = FUN_0019a450();
    if (cVar5 == '\0') {
      if (uVar11 < uVar7) {
        lVar9 = 8;
        goto LAB_002bc420;
      }
    }
    else {
      lVar9 = (ulong)(uVar11 < uVar7) << 3;
LAB_002bc420:
      if (uVar11 < uVar7) {
        uVar7 = local_50[1] + 1;
      }
      else {
        uVar7 = local_50[2] & 0x7fffffff;
      }
                    /* try { // try from 002bc438 to 002bc43b has its CatchHandler @ 002bc73c */
      FUN_002bc9ac(&local_50,local_50[1],uVar7,lVar9);
    }
    iVar2 = local_50[1];
    lVar9 = *(long *)(local_50 + 4) + (long)iVar2 * 0x10;
    lVar1 = (long)local_50 + lVar9;
    if (lVar1 != 0) {
      *(undefined4 **)((long)local_50 + lVar9) = local_18;
      local_18 = &QArrayData::shared_null;
      *(int *)(lVar1 + 8) = local_10;
    }
    local_50[1] = iVar2 + 1;
    lVar10 = lVar10 + 1;
    FUN_00198570(&local_18);
  } while( true );
}

