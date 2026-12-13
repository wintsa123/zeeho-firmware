// 功能：功能未能确认；可见对 QString::QString、QMetaObject::property 的调用。
// rea decompile_all
// name: FUN_0030e10c
// address: 0x30e10c
// body: available
// range: 0x30e10c-0x30e3f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030e10c(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,int param_4,
                 undefined1 param_5)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long local_80;
  undefined1 local_78 [8];
  long local_70;
  long local_68;
  long local_60;
  undefined *local_58;
  long *local_50;
  char *local_48;
  long **local_40;
  long *local_38;
  long **local_30;
  undefined8 ***local_28;
  undefined8 ***local_20;
  undefined8 ***pppuStack_18;
  
  if (**(long **)(param_1[2] + 8) != 0) {
    if (param_4 == -1) {
      if (param_1[6] == 0) {
        puVar3 = operator_new(8);
        param_1[6] = puVar3;
        *puVar3 = &QListData::shared_null;
        local_50 = (long *)CONCAT44(local_50._4_4_,0x1b);
        local_48 = "QQmlExpression: Expression ";
        (**(code **)(*(long *)param_1[1] + 0x10))(&local_68);
        local_30 = (long **)CONCAT44(local_30._4_4_,0x26);
        local_28 = (undefined8 ***)0x3994ae;
        local_40 = &local_50;
        local_38 = &local_68;
        local_20 = &local_40;
        pppuStack_18 = &local_30;
        QString::QString((QString *)&local_70,*(int *)(local_68 + 4) + (int)local_50 + 0x26,0);
        local_60 = local_70 + *(long *)(local_70 + 0x10);
        FUN_0030e584(&local_20,&local_60);
        FUN_001be5ec(&local_68);
        FUN_001cc110(param_1[6],(QString *)&local_70);
        FUN_001be5ec((QString *)&local_70);
      }
      iVar2 = (**(code **)*param_2)(param_2);
      QMetaObject::property(iVar2);
      local_60 = CONCAT44(local_60._4_4_,4);
      local_58 = &DAT_0038f36f;
      uVar4 = QMetaObject::className();
      FUN_001be5a8(local_78,uVar4,0xffffffff);
      local_40 = (long **)CONCAT44(local_40._4_4_,2);
      local_38 = (long *)&DAT_00395cef;
      local_50 = &local_60;
      local_48 = local_78;
      local_30 = &local_50;
      local_28 = &local_40;
      uVar4 = QMetaProperty::name();
      FUN_001be5a8((QString *)&local_70,uVar4,0xffffffff);
      QString::QString((QString *)&local_80,
                       *(int *)(*local_30[1] + 4) + (int)**local_30 + *(int *)local_28 +
                       *(int *)(local_70 + 4),0);
      local_68 = local_80 + *(long *)(local_80 + 0x10);
      FUN_0030e584(&local_30,&local_68);
      FUN_001d5f3c((QString *)&local_70,&local_68);
      FUN_001be5ec((QString *)&local_70);
      FUN_001be5ec(local_78);
      FUN_001cc110(param_1[6],(QString *)&local_80);
      FUN_001be5ec((QString *)&local_80);
    }
    else {
      while ((*(uint *)(param_1 + 5) & 0xfffffffe) != 0) {
        uVar1 = *(uint *)(param_1[3] + 0x18);
        if ((((uVar1 & 0xffffffe0) != 0xffffffe0) &&
            (puVar3 = (undefined8 *)FUN_0030e410(), param_2 == puVar3)) &&
           (param_4 == (int)uVar1 >> 5)) {
          uVar5 = FUN_0030e54c(param_1 + 3);
          FUN_0030e3f4();
          goto LAB_0030e3b0;
        }
        FUN_0030e54c(param_1 + 3);
        FUN_0030e4dc();
      }
      uVar5 = FUN_0030e424(param_1[1],*param_1);
      FUN_002fdd58(uVar5,param_2,param_4,*param_1,param_5);
LAB_0030e3b0:
      lVar7 = param_1[1];
      uVar6 = *(ulong *)(lVar7 + 0x10);
      *(ulong *)(uVar5 + 0x28) = uVar6 & 0xfffffffffffffffc;
      *(ulong *)(lVar7 + 0x10) = uVar5 | uVar6 & 3;
    }
  }
  return;
}

