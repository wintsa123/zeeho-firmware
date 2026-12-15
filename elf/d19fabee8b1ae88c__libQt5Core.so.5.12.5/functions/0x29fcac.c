// 功能：功能未能确认；可见对 QMimeData::data、QDataStream::QDataStream 的调用。
// rea decompile_all
// name: QAbstractListModel::dropMimeData
// address: 0x29fcac
// body: available
// range: 0x29fcac-0x29ffe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractListModel::dropMimeData(QMimeData const*, Qt::DropAction, int, int, QModelIndex const&)
    */

char __thiscall
QAbstractListModel::dropMimeData
          (QAbstractListModel *this,QString *param_1,int param_3,int param_4,int param_5,
          QModelIndex *param_6)

{
  int iVar1;
  char cVar2;
  char cVar3;
  QDataStream *this_00;
  undefined8 uVar4;
  int *piVar5;
  int *piVar6;
  code *pcVar7;
  int iVar8;
  ulong uVar9;
  int local_94;
  int local_84;
  long local_80;
  undefined8 local_78;
  undefined1 auStack_70 [8];
  undefined4 *local_68;
  undefined4 *puStack_60;
  undefined4 *local_58;
  int local_50 [6];
  undefined *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  QDataStream aQStack_20 [32];
  
  if ((param_1 == (QString *)0x0) || (1 < param_3 - 1U)) {
    cVar3 = '\0';
  }
  else {
    (**(code **)(*(long *)this + 0xc0))(&local_80);
    if (*(int *)(local_80 + 0xc) == *(int *)(local_80 + 8)) {
      cVar3 = '\0';
    }
    else {
      local_78 = *(undefined8 *)(local_80 + (long)*(int *)(local_80 + 8) * 8 + 0x10);
      FUN_001945ac();
                    /* try { // try from 0029fd38 to 0029fd57 has its CatchHandler @ 002a0048 */
      cVar2 = (**(code **)(*(long *)param_1 + 0x60))(param_1,&local_78);
      cVar3 = '\0';
      if (cVar2 != '\0') {
        QMimeData::data(param_1);
                    /* try { // try from 0029fd68 to 0029fd6b has its CatchHandler @ 002a0040 */
        QDataStream::QDataStream(aQStack_20,auStack_70,1);
        cVar3 = FUN_002a03c0(param_6);
        if ((cVar3 == '\0') || (param_4 != -1 || param_5 != -1)) {
          if (param_4 == -1) {
                    /* try { // try from 0029fde0 to 0029fde3 has its CatchHandler @ 002a0038 */
            param_4 = (**(code **)(*(long *)this + 0x78))(this,param_6);
          }
                    /* try { // try from 0029ffc8 to 0029ffcb has its CatchHandler @ 002a0038 */
          cVar3 = QAbstractItemModel::decodeData
                            ((QAbstractItemModel *)this,param_4,param_5,param_6,aQStack_20);
        }
        else {
          iVar8 = 0x7fffffff;
          local_68 = &QArrayData::shared_null;
          puStack_60 = &QArrayData::shared_null;
          local_58 = &QArrayData::shared_null;
          local_94 = 0x7fffffff;
                    /* try { // try from 0029fdc0 to 0029fdc3 has its CatchHandler @ 002a0030 */
          while (cVar3 = QDataStream::atEnd(aQStack_20), cVar3 == '\0') {
            local_38 = QMapDataBase::shared_null;
                    /* try { // try from 0029fe00 to 0029fe3b has its CatchHandler @ 0029ffe4 */
            this_00 = (QDataStream *)QDataStream::operator>>(aQStack_20,&local_84);
            uVar4 = QDataStream::operator>>(this_00,local_50);
            FUN_002a2300(uVar4,&local_38);
            FUN_001f3d3c(&local_68,&local_84);
            FUN_001f3d3c(&puStack_60,local_50);
            FUN_002a215c(&local_58,&local_38);
            if (local_84 < local_94) {
              local_94 = local_84;
            }
            if (local_50[0] < iVar8) {
              iVar8 = local_50[0];
            }
            FUN_002a0b14(&local_38);
          }
          for (uVar9 = 0; (int)uVar9 < (int)local_58[1]; uVar9 = uVar9 + 1) {
            piVar5 = (int *)FUN_001f3238(&local_68,uVar9 & 0xffffffff);
            piVar6 = (int *)FUN_001f3238(&puStack_60,uVar9 & 0xffffffff);
            if (iVar8 == *piVar6) {
              local_30 = 0;
              uStack_28 = 0;
              iVar1 = (*piVar5 - local_94) + *(int *)param_6;
              local_38 = (undefined1 *)0xffffffffffffffff;
                    /* try { // try from 0029fef0 to 0029ff4f has its CatchHandler @ 002a0030 */
              cVar2 = QAbstractItemModel::hasIndex
                                ((QAbstractItemModel *)this,iVar1,0,(QModelIndex *)&local_38);
              if (cVar2 != '\0') {
                pcVar7 = *(code **)(*(long *)this + 0xb8);
                local_50[0] = -1;
                local_50[1] = -1;
                local_50[2] = 0;
                local_50[3] = 0;
                local_50[4] = 0;
                local_50[5] = 0;
                (**(code **)(*(long *)this + 0x60))((QModelIndex *)&local_38,this,iVar1,0,local_50);
                (*pcVar7)(this,(QModelIndex *)&local_38,
                          (long)local_58 + *(long *)(local_58 + 4) + uVar9 * 8);
              }
            }
          }
          FUN_002a0b50(&local_58);
          FUN_001f3978(&puStack_60);
          FUN_001f3978(&local_68);
        }
        QDataStream::~QDataStream(aQStack_20);
        FUN_00198484(auStack_70);
      }
      FUN_00198570(&local_78);
    }
    FUN_0019e79c(&local_80);
  }
  return cVar3;
}

