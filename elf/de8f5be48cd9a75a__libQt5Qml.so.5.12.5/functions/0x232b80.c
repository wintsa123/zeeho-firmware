// 功能：功能未能确认；可见对 QString::append、QV4::ObjectIterator::nextPropertyNameAsString 的调用。
// rea decompile_all
// name: FUN_00232b80
// address: 0x232b80
// body: available
// range: 0x232b80-0x232f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00232b80(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  QString *this;
  long lVar1;
  QString *pQVar2;
  char cVar3;
  ulong uVar4;
  QString *pQVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 local_c8;
  undefined1 local_c0 [8];
  undefined1 local_b8 [8];
  QString *local_b0;
  undefined8 local_a8;
  undefined8 *local_a0;
  long local_98;
  undefined1 auStack_90 [8];
  QString *local_88;
  ExecutionEngine *local_80;
  undefined8 uStack_78;
  undefined1 local_70 [16];
  ulong *local_60;
  QString *pQStack_58;
  Value *local_50;
  undefined1 *puStack_48;
  QString *local_40;
  undefined1 *puStack_38;
  QString **local_30;
  QString *pQStack_28;
  QString *local_20;
  QString *local_18;
  
  local_c8 = param_3;
  cVar3 = FUN_00233a34();
  local_80 = (ExecutionEngine *)*param_2;
  if (cVar3 == '\0') {
    uStack_78 = *(undefined8 *)(local_80 + 8);
    this = (QString *)(param_2 + 5);
    local_b0 = (QString *)&QArrayData::shared_null;
    FUN_00233d24(param_2 + 6,&local_c8);
    local_a8 = param_2[5];
    FUN_001b9930();
    QString::append(this);
    local_a0 = &QListData::shared_null;
    if (*(int *)(param_2 + 3) == 0) {
      FUN_002338cc((ObjectIterator *)&local_20,&local_80,local_c8,1);
      FUN_00223574(&local_60,&local_80);
      FUN_00223574(&local_50,&local_80);
      while( true ) {
        uVar4 = QV4::ObjectIterator::nextPropertyNameAsString((ObjectIterator *)&local_20,local_50);
        *local_60 = uVar4;
        if (uVar4 >> 0x20 == 0x28000) break;
        QV4::Value::toQString();
        FUN_00232a80(&local_30,param_2,&local_40,local_50);
        if (*(int *)((long)local_30 + 4) != 0) {
          FUN_001cc110(&local_a0,&local_30);
        }
        FUN_001be5ec(&local_30);
        FUN_001be5ec(&local_40);
      }
      FUN_00233948((ObjectIterator *)&local_20);
    }
    else {
      FUN_00223574(&local_40,&local_80);
      for (lVar7 = 0; (int)lVar7 < *(int *)(param_2 + 3); lVar7 = lVar7 + 1) {
        lVar1 = param_2[2] + lVar7 * 8;
        if (lVar1 != 0) {
          uVar6 = FUN_0021655c(local_c8,lVar1,&local_50,0);
          *(undefined8 *)local_40 = uVar6;
          if (local_50._0_1_ != (QString)0x0) {
            FUN_00214b30(&local_20,lVar1);
            FUN_00232a80(&local_30,param_2,&local_20,local_40);
            FUN_001be5ec(&local_20);
            if (*(int *)((long)local_30 + 4) != 0) {
              FUN_001cc110(&local_a0,&local_30);
            }
            FUN_001be5ec(&local_30);
          }
        }
      }
    }
    local_20 = local_b0;
    if (*(int *)((long)local_a0 + 0xc) == *(int *)(local_a0 + 1)) {
      local_b0 = (QString *)&DAT_0038b7c0;
      pQVar5 = (QString *)&local_20;
    }
    else {
      local_20 = (QString *)&local_30;
      if (*(int *)(param_2[4] + 4) == 0) {
        local_88 = (QString *)CONCAT71(local_88._1_7_,0x7b);
        local_60 = (ulong *)CONCAT62(local_60._2_6_,0x2c);
        QtPrivate::QStringList_join((QStringList *)&local_a0,(QChar *)&local_60,1);
        local_70[0] = 0x7d;
        local_30 = &local_88;
        pQStack_28 = (QString *)&local_50;
        local_18 = (QString *)local_70;
        FUN_00233b28(&local_40,(QString *)&local_20);
        pQVar5 = local_b0;
        local_b0 = local_40;
        local_40 = pQVar5;
        FUN_001be5ec(&local_40);
        pQVar5 = (QString *)&local_50;
      }
      else {
        FUN_001d5efc((QString *)&local_30,&DAT_0038b7f6);
        pQVar5 = (QString *)&local_98;
        local_18 = this;
        FUN_00233e8c(pQVar5,(QString *)&local_20);
        FUN_001d5efc(local_70,&DAT_0038b7fc);
        local_60 = (ulong *)local_70;
        pQStack_58 = this;
        QtPrivate::QStringList_join
                  ((QStringList *)&local_a0,(QChar *)(local_98 + *(long *)(local_98 + 0x10)),
                   *(int *)(local_98 + 4));
        local_c0[0] = 10;
        puStack_38 = local_c0;
        local_b8[0] = 0x7d;
        local_18 = (QString *)local_b8;
        local_50 = (Value *)&local_60;
        puStack_48 = auStack_90;
        local_40 = (QString *)&local_50;
        local_30 = &local_40;
        pQStack_28 = (QString *)&local_a8;
        local_20 = (QString *)&local_30;
        FUN_00233ef0(&local_88,(QString *)&local_20);
        pQVar2 = local_b0;
        local_b0 = local_88;
        local_88 = pQVar2;
        FUN_001be5ec(&local_88);
        FUN_001be5ec(auStack_90);
      }
    }
    FUN_001be5ec(pQVar5);
    QString::operator=(this,(QString *)&local_a8);
    FUN_00233dd8(param_2 + 6);
    *param_1 = local_b0;
    local_b0 = (QString *)&QArrayData::shared_null;
    FUN_001b9f7c((QStringList *)&local_a0);
    FUN_001be5ec((QString *)&local_a8);
    FUN_001be5ec(&local_b0);
    *(undefined8 *)(local_80 + 8) = uStack_78;
  }
  else {
    QV4::ExecutionEngine::throwTypeError(local_80);
    *param_1 = &QArrayData::shared_null;
  }
  return param_1;
}

