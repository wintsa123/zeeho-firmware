// 功能：功能未能确认；可见对 QVariant::cmp、QVariant::toString 的调用。
// rea decompile_all
// name: QAbstractItemModel::match
// address: 0x29d9e0
// body: available
// range: 0x29d9e0-0x29dddb inclusive
// range: 0x29de50-0x29de77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractItemModel::match(QModelIndex const&, int, QVariant const&, int, QFlags<Qt::MatchFlag>)
   const */

undefined8 *
QAbstractItemModel::match
          (undefined8 *param_1_00,long *param_1,int *param_3,undefined4 param_4,QVariant *param_5,
          int param_6,ulong param_7)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  ulong uVar6;
  ulong uVar7;
  int local_bc;
  int local_9c;
  int local_94;
  undefined4 *local_90;
  undefined1 auStack_88 [8];
  QVariant aQStack_80 [16];
  QVariant aQStack_70 [16];
  undefined1 auStack_60 [24];
  undefined4 local_48 [2];
  undefined8 uStack_40;
  undefined8 local_38;
  QString local_30 [8];
  undefined8 uStack_28;
  undefined8 local_20;
  undefined4 *local_18 [3];
  
  uVar6 = param_7 & 0xffffffff;
  uVar7 = uVar6 >> 4 & 1;
  *param_1_00 = &QListData::shared_null;
  local_90 = &QArrayData::shared_null;
  iVar1 = param_3[1];
                    /* try { // try from 0029da6c to 0029db6f has its CatchHandler @ 0029de48 */
  (**(code **)(*param_1 + 0x68))(auStack_60);
  local_94 = *param_3;
  local_bc = (**(code **)(*param_1 + 0x78))(param_1,auStack_60);
  local_9c = 0;
  do {
    if (((param_7 & 0x20) == 0 || 1 < local_9c) && (0 < local_9c || (uVar6 >> 5 & 1) != 0)) {
      FUN_00198570(&local_90);
      return param_1_00;
    }
    while ((local_94 < local_bc &&
           ((param_6 == -1 || (iVar4 = FUN_001943e0(param_1_00), iVar4 < param_6))))) {
      (**(code **)(*param_1 + 0x60))(local_48,param_1,local_94,iVar1,auStack_60);
      cVar3 = FUN_002a03c0(local_48);
      if (cVar3 == '\0') goto LAB_0029ddcc;
      (**(code **)(*param_1 + 0x90))(aQStack_80,param_1,local_48,param_4);
      if ((param_7 & 0xf) == 0) {
                    /* try { // try from 0029db80 to 0029dbd7 has its CatchHandler @ 0029de40 */
        cVar3 = ::QVariant::cmp(param_5,aQStack_80);
        if (cVar3 != '\0') {
          FUN_002a0d54(param_1_00,local_48);
        }
        goto LAB_0029dc38;
      }
      if (local_90[1] == 0) {
        ::QVariant::toString();
        puVar2 = local_90;
        local_90 = local_18[0];
        local_18[0] = puVar2;
        FUN_00198570((QRegExp *)local_18);
      }
      ::QVariant::toString();
      switch((uint)param_7 & 0xf) {
      case 2:
                    /* try { // try from 0029dc88 to 0029dcd7 has its CatchHandler @ 0029de18 */
        cVar3 = QString::startsWith(local_30,&local_90,uVar7);
        break;
      case 3:
        cVar3 = QString::endsWith(local_30,&local_90,uVar7);
        break;
      case 4:
                    /* try { // try from 0029dc10 to 0029dc13 has its CatchHandler @ 0029de18 */
        QRegExp::QRegExp((QRegExp *)local_18,&local_90,uVar7,0);
                    /* try { // try from 0029dc1c to 0029dc1f has its CatchHandler @ 0029dddc */
        cVar3 = QRegExp::exactMatch((QRegExp *)local_18,local_30);
        goto LAB_0029dc20;
      case 5:
                    /* try { // try from 0029dc6c to 0029dc6f has its CatchHandler @ 0029de18 */
        QRegExp::QRegExp((QRegExp *)local_18,&local_90,uVar7,1);
                    /* try { // try from 0029dc78 to 0029dc7b has its CatchHandler @ 0029de14 */
        cVar3 = QRegExp::exactMatch((QRegExp *)local_18,local_30);
LAB_0029dc20:
        QRegExp::~QRegExp((QRegExp *)local_18);
        break;
      default:
        iVar4 = QString::indexOf(local_30,&local_90,0,uVar7);
        if (iVar4 == -1) goto LAB_0029dc30;
        goto LAB_0029dca4;
      case 8:
        iVar4 = QString::compare(local_30,&local_90,uVar7);
        if (iVar4 == 0) goto LAB_0029dca4;
        goto LAB_0029dc30;
      }
      if (cVar3 != '\0') {
LAB_0029dca4:
        FUN_002a0d54(param_1_00,local_48);
      }
LAB_0029dc30:
      FUN_00198570(local_30);
LAB_0029dc38:
      if ((param_7 & 0x40) != 0) {
        if (iVar1 == 0) {
          uStack_28 = uStack_40;
          local_20 = local_38;
        }
        else {
                    /* try { // try from 0029dc58 to 0029dc5b has its CatchHandler @ 0029de40 */
          FUN_002a046c(local_30,local_48,local_48[0],0);
        }
                    /* try { // try from 0029dd04 to 0029dd6f has its CatchHandler @ 0029de40 */
        cVar3 = (**(code **)(*param_1 + 0x88))(param_1,local_30);
        if (cVar3 != '\0') {
          pcVar5 = *(code **)(*param_1 + 0x148);
          (**(code **)(*param_1 + 0x60))((QRegExp *)local_18,param_1,0,iVar1,local_30);
          if (local_90[1] == 0) {
            ::QVariant::QVariant(aQStack_70,param_5);
          }
          else {
            ::QVariant::QVariant(aQStack_70,(QString *)&local_90);
          }
          if (param_6 == -1) {
            iVar4 = -1;
          }
          else {
            iVar4 = FUN_001943e0(param_1_00);
            iVar4 = param_6 - iVar4;
          }
                    /* try { // try from 0029dda4 to 0029dda7 has its CatchHandler @ 0029de38 */
          (*pcVar5)(auStack_88,param_1,(QRegExp *)local_18,param_4,aQStack_70,iVar4,uVar6);
                    /* try { // try from 0029ddb0 to 0029ddb3 has its CatchHandler @ 0029de20 */
          FUN_002a1c14(param_1_00,auStack_88);
          FUN_002a06e0(auStack_88);
          ::QVariant::~QVariant(aQStack_70);
        }
      }
      ::QVariant::~QVariant(aQStack_80);
LAB_0029ddcc:
      local_94 = local_94 + 1;
    }
    local_94 = 0;
    local_9c = local_9c + 1;
    local_bc = *param_3;
  } while( true );
}

