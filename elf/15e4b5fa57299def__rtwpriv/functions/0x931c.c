// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009268、FUN_0000dcd4、FUN_0000d230、FUN_0000a658、FUN_0000d2d4，使用字符串 "/dev/stderr"，并访问全局量 DAT_00031b92，根据条件分支处理。
// 名称：FUN_0000931c
// 地址：0x931c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000931c(int param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_64 [2];
  undefined1 local_5b;
  undefined2 local_5a;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 *local_48;
  undefined4 local_44;
  undefined2 *local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  int local_34;
  int *local_30;
  undefined4 local_2c;
  undefined1 *local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;

  local_64[0] = param_1;
  iVar1 = FUN_00009268();
  if (iVar1 != -1) {
    local_44 = 1;
    if (local_64[0] == 7) {
      local_5b = 4;
    }
    else {
      local_5b = 0;
    }
    local_48 = &local_5b;
    local_5a = FUN_0000dcd4();
    local_3c = 2;
    local_40 = &local_5a;
    FUN_0000d230(0,&local_58);
    local_38 = &local_50;
    local_4c = local_54;
    local_50 = local_58;
    local_30 = local_64;
    local_34 = 8;
    local_2c = 1;
    local_28 = param_2;
    local_24 = FUN_0000a658(param_2);
    local_24 = local_24 + 1;
    local_20 = param_3;
    local_1c = FUN_0000a658(param_3);
    local_1c = local_1c + 1;
    do {
      iVar3 = FUN_0000d2d4(iVar1,&local_48,6);
      if (iVar3 != -1) break;
      piVar2 = (int *)FUN_00009138();
    } while (*piVar2 == 4);
    FUN_0000d254(iVar1);
    return iVar3;
  }
  while (iVar1 = FUN_00009e34("/dev/stderr",0x80001), iVar1 == -1) {
    piVar2 = (int *)FUN_00009138();
    if (*piVar2 != 4) {
      return -1;
    }
  }
  local_48 = param_2;
  local_44 = FUN_0000a658(param_2);
  local_3c = 2;
  local_40 = (undefined2 *)&DAT_00031b92;
  local_38 = (undefined4 *)param_3;
  local_34 = FUN_0000a658(param_3);
  local_2c = 1;
  local_30 = (int *)&DAT_00031b95;
  local_34 = local_34 + 1;
  do {
    iVar3 = FUN_0000d2d4(iVar1,&local_48,4);
    if (iVar3 != -1) break;
    piVar2 = (int *)FUN_00009138();
  } while (*piVar2 == 4);
  FUN_0000d254(iVar1);
  return iVar3;
}
