// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000d274、FUN_0000dcd4、FUN_0000d230、FUN_00009268、FUN_0000d2d4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00009cb8
// 地址：0x9cb8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00009cb8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_5c;
  undefined1 local_58;
  undefined1 local_57;
  undefined2 local_56;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined2 *local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined1 *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;

  local_5c = FUN_0000d274();
  local_40 = &local_57;
  local_57 = 2;
  local_58 = 0;
  local_3c = 1;
  local_54 = param_1;
  local_56 = FUN_0000dcd4();
  local_34 = 2;
  local_38 = &local_56;
  FUN_0000d230(0,&local_50);
  local_30 = &local_48;
  local_2c = 8;
  local_48 = local_50;
  local_28 = &local_54;
  local_20 = &local_58;
  local_1c = 1;
  local_18 = &local_5c;
  local_44 = local_4c;
  local_24 = 4;
  local_14 = 4;
  iVar1 = FUN_00009268();
  if (iVar1 != -1) {
    do {
      iVar2 = FUN_0000d2d4(iVar1,&local_40,6);
      if (iVar2 != -1) break;
      piVar3 = (int *)FUN_00009138();
    } while (*piVar3 == 4);
    FUN_0000d254(iVar1);
  }
  return;
}
