// 功能：功能未能确认；可见对 QQuickTransition::enabled、QQuickTransition::fromState 的调用。
// rea decompile_all
// name: FUN_002380cc
// address: 0x2380cc
// body: available
// range: 0x2380cc-0x2384e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QQuickTransition * FUN_002380cc(long param_1,long *param_2,QString *param_3)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  QQuickTransition *this;
  long lVar10;
  QQuickTransition *this_00;
  ulong local_70;
  ulong local_68;
  uint local_48;
  int local_44;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  QString *local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  this_00 = (QQuickTransition *)0x0;
  bVar3 = false;
  local_48 = 0;
  local_44 = 0;
  do {
    iVar7 = FUN_00229c8c(param_1 + 0x88);
    if (iVar7 <= local_44) break;
    puVar9 = (undefined8 *)FUN_00229cc4(param_1 + 0x88);
    this = (QQuickTransition *)*puVar9;
    cVar4 = QQuickTransition::enabled(this);
    if (cVar4 != '\0') {
      bVar2 = false;
      do {
        QQuickTransition::fromState();
        QQuickTransition::toState();
        QString::splitRef(&local_28,auStack_38,0x2c,0,1);
        for (lVar10 = 0; (int)lVar10 < *(int *)((long)local_28 + 4); lVar10 = lVar10 + 1) {
          FUN_002398e4(&local_28);
          puVar9 = local_28;
          lVar1 = local_28[2] + lVar10 * 0x10;
          QStringRef::trimmed();
          *(QString **)((long)puVar9 + lVar1) = local_10;
          *(undefined4 *)((long)puVar9 + lVar1 + 8) = local_8;
          *(undefined4 *)((long)puVar9 + lVar1 + 0xc) = local_4;
        }
        QString::splitRef(&local_20,auStack_30,0x2c,0,1);
        lVar10 = 0;
        while( true ) {
          if (*(int *)((long)local_20 + 4) <= (int)lVar10) break;
          FUN_002398e4(&local_20);
          puVar9 = local_20;
          lVar1 = local_20[2] + lVar10 * 0x10;
          QStringRef::trimmed();
          lVar10 = lVar10 + 1;
          *(QString **)((long)puVar9 + lVar1) = local_10;
          *(undefined4 *)((long)puVar9 + lVar1 + 8) = local_8;
          *(undefined4 *)((long)puVar9 + lVar1 + 0xc) = local_4;
        }
        if (bVar2) {
          local_18 = local_28;
          local_28 = local_20;
          local_20 = &QArrayData::shared_null;
          local_10 = (QString *)&QArrayData::shared_null;
          FUN_002392d4((QString *)&local_10);
          local_10 = (QString *)local_20;
          local_20 = local_18;
          local_18 = &QArrayData::shared_null;
          FUN_002392d4((QString *)&local_10);
          FUN_002392d4((QString *)&local_18);
        }
        local_18 = (undefined8 *)&DAT_003c3868;
        local_8 = 0;
        local_4 = *(undefined4 *)(*param_2 + 4);
        local_10 = (QString *)param_2;
        cVar5 = FUN_00239a8c(&local_28,(QString *)&local_10);
        if (cVar5 == '\0') {
          local_4 = *(undefined4 *)((long)local_18 + 4);
          local_8 = 0;
          local_10 = (QString *)&local_18;
          cVar5 = FUN_00239a8c(&local_28,(QString *)&local_10);
          if (cVar5 != '\0') {
            iVar7 = 1;
            goto LAB_00238328;
          }
        }
        else {
          iVar7 = 2;
LAB_00238328:
          local_8 = 0;
          local_4 = *(undefined4 *)(*(long *)param_3 + 4);
          local_10 = param_3;
          cVar5 = FUN_00239a8c(&local_20,(QString *)&local_10);
          if (cVar5 == '\0') {
            local_4 = *(undefined4 *)((long)local_18 + 4);
            local_8 = 0;
            local_10 = (QString *)&local_18;
            cVar5 = FUN_00239a8c(&local_20,(QString *)&local_10);
            if (cVar5 == '\0') goto LAB_0023841c;
            uVar8 = iVar7 + 1;
          }
          else {
            uVar8 = iVar7 + 2;
          }
          bVar3 = bVar2;
          if (uVar8 == 4) {
            FUN_0021a56c((QString *)&local_18);
            FUN_002392d4(&local_20);
            FUN_002392d4(&local_28);
            FUN_0021a56c(auStack_30);
            FUN_0021a56c(auStack_38);
            this_00 = this;
            goto LAB_00238398;
          }
          if (local_48 < uVar8) {
            this_00 = this;
            local_48 = uVar8;
          }
        }
LAB_0023841c:
        FUN_0021a56c((QString *)&local_18);
        FUN_002392d4(&local_20);
        FUN_002392d4(&local_28);
        FUN_0021a56c(auStack_30);
        FUN_0021a56c(auStack_38);
        if (bVar2) break;
        bVar2 = true;
        cVar5 = QQuickTransition::reversible(this);
        if (cVar5 == '\0') break;
        QQuickTransition::fromState();
        local_70 = local_70 & 0xffffffff00000000 | 1;
        cVar6 = QString::operator==((QString *)&local_18,local_70,"*");
        cVar5 = '\0';
        if (cVar6 != '\0') {
          QQuickTransition::toState();
          local_68 = local_68 & 0xffffffff00000000 | 1;
          cVar5 = QString::operator==((QString *)&local_10,local_68,"*");
          FUN_0021a56c((QString *)&local_10);
        }
        FUN_0021a56c((QString *)&local_18);
      } while (cVar5 == '\0');
      cVar4 = '\0';
    }
LAB_00238398:
    local_44 = local_44 + 1;
  } while (cVar4 == '\0');
  if (this_00 != (QQuickTransition *)0x0) {
    QQuickTransition::setReversed(this_00,bVar3);
  }
  return this_00;
}

