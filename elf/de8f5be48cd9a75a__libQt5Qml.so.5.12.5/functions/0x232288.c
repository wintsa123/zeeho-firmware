// 功能：功能未能确认；可见对 QString::append、QString::number 的调用。
// rea decompile_all
// name: FUN_00232288
// address: 0x232288
// body: available
// range: 0x232288-0x23260f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00232288(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  QString *this;
  QString *pQVar1;
  char cVar2;
  uint uVar3;
  undefined8 uVar4;
  QString *pQVar5;
  uint uVar6;
  undefined8 *local_c8 [2];
  undefined1 local_b8 [8];
  undefined1 local_b0 [8];
  QString *local_a8;
  undefined8 local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  long local_88;
  undefined1 auStack_80 [8];
  QString *local_78;
  long local_70;
  undefined8 local_68;
  undefined1 local_60 [16];
  undefined1 *local_50;
  QString *pQStack_48;
  QChar *local_40;
  undefined1 *puStack_38;
  QString *local_30;
  undefined1 *puStack_28;
  QString **local_20;
  QString *pQStack_18;
  QString *local_10;
  QString *local_8;
  
  local_c8[0] = param_3;
  cVar2 = FUN_00233a34();
  if (cVar2 == '\0') {
    this = (QString *)(param_2 + 5);
    local_70 = *(long *)(*(long *)*param_3 + 8);
    local_68 = *(undefined8 *)(local_70 + 8);
    local_a8 = (QString *)&QArrayData::shared_null;
    FUN_00233d24(param_2 + 6,local_c8);
    local_a0 = param_2[5];
    FUN_001b9930();
    QString::append(this);
    local_98 = &QListData::shared_null;
    uVar3 = FUN_0021e234(local_c8[0]);
    FUN_00223574(&local_90,&local_70);
    for (uVar6 = 0; pQVar5 = local_a8, uVar6 < uVar3; uVar6 = uVar6 + 1) {
      uVar4 = FUN_0022361c(local_c8[0],uVar6,&local_30,0);
      *local_90 = uVar4;
      if ((char)local_30 == '\0') {
        local_10 = (QString *)&DAT_0038b688;
        FUN_001cc110((QStringList *)&local_98,(QString *)&local_10);
        pQVar5 = (QString *)&local_10;
      }
      else {
        QString::number(uVar6,10);
        pQVar5 = (QString *)&local_20;
        FUN_00232610(pQVar5,param_2,(QString *)&local_10,local_90);
        FUN_001be5ec((QString *)&local_10);
        if (*(int *)((long)local_20 + 4) == 0) {
          local_10 = (QString *)&DAT_0038b6b0;
          FUN_001cc110((QStringList *)&local_98,(QString *)&local_10);
          FUN_001be5ec((QString *)&local_10);
        }
        else {
          FUN_001cc110((QStringList *)&local_98,pQVar5);
        }
      }
      FUN_001be5ec(pQVar5);
    }
    if (*(int *)((long)local_98 + 0xc) == *(int *)(local_98 + 1)) {
      local_a8 = (QString *)&DAT_0038b6d8;
      local_10 = pQVar5;
      pQVar5 = (QString *)&local_10;
    }
    else if (*(int *)(param_2[4] + 4) == 0) {
      local_78 = (QString *)CONCAT71(local_78._1_7_,0x5b);
      local_50 = (undefined1 *)CONCAT62(local_50._2_6_,0x2c);
      QtPrivate::QStringList_join((QStringList *)&local_98,(QChar *)&local_50,1);
      local_60[0] = 0x5d;
      local_20 = &local_78;
      pQStack_18 = (QString *)&local_40;
      local_10 = (QString *)&local_20;
      local_8 = (QString *)local_60;
      FUN_00233b28(&local_30,(QString *)&local_10);
      pQVar5 = local_a8;
      local_a8 = local_30;
      local_30 = pQVar5;
      FUN_001be5ec(&local_30);
      pQVar5 = (QString *)&local_40;
    }
    else {
      FUN_001d5efc((QString *)&local_20,&DAT_0038b7f6);
      pQVar5 = (QString *)&local_88;
      local_10 = (QString *)&local_20;
      local_8 = this;
      FUN_00233e8c(pQVar5,(QString *)&local_10);
      FUN_001d5efc(local_60,&DAT_0038b7f9);
      local_50 = local_60;
      pQStack_48 = this;
      QtPrivate::QStringList_join
                ((QStringList *)&local_98,(QChar *)(local_88 + *(long *)(local_88 + 0x10)),
                 *(int *)(local_88 + 4));
      local_b8[0] = 10;
      puStack_28 = local_b8;
      local_b0[0] = 0x5d;
      local_8 = (QString *)local_b0;
      local_40 = (QChar *)&local_50;
      puStack_38 = auStack_80;
      local_30 = (QString *)&local_40;
      local_20 = &local_30;
      pQStack_18 = (QString *)&local_a0;
      local_10 = (QString *)&local_20;
      FUN_00233ef0(&local_78,(QString *)&local_10);
      pQVar1 = local_a8;
      local_a8 = local_78;
      local_78 = pQVar1;
      FUN_001be5ec(&local_78);
      FUN_001be5ec(auStack_80);
    }
    FUN_001be5ec(pQVar5);
    QString::operator=(this,(QString *)&local_a0);
    FUN_00233dd8(param_2 + 6);
    *param_1 = local_a8;
    local_a8 = (QString *)&QArrayData::shared_null;
    FUN_001b9f7c((QStringList *)&local_98);
    FUN_001be5ec((QString *)&local_a0);
    FUN_001be5ec(&local_a8);
    *(undefined8 *)(local_70 + 8) = local_68;
  }
  else {
    QV4::ExecutionEngine::throwTypeError((ExecutionEngine *)*param_2);
    *param_1 = &QArrayData::shared_null;
  }
  return param_1;
}

