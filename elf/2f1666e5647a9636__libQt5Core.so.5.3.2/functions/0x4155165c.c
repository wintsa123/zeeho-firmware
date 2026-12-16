// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e5ca0、FUN_41573550、FUN_414dabfa、FUN_414d5462、FUN_41552a04，操作全局量 DAT_4161f46b，根据条件分支处理，包含循环遍历。
// 名称：FUN_4155165c
// 地址：0x4155165c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_4155165c(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *local_28;
  int *local_24;

  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = QListData::shared_null;
  param_1[3] = QListData::shared_null;
  local_28 = param_1;
  local_24 = param_2;
  FUN_414e5ca0(param_1 + 4,param_3);
  param_1[5] = param_4;
  param_1[6] = param_5;
  param_1[7] = 0;
  FUN_41573550(param_1 + 8);
  FUN_41573550(param_1 + 0xc);
  param_2 = (int *)*param_2;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  if (param_2[1] == 0) {
    FUN_414dabfa(&local_24,".",0xffffffff);
  }
  else {
    local_24 = param_2;
    FUN_414d5462();
  }
  FUN_41552a04(param_1,&local_24);
  FUN_414d7bdc(&local_24);
  iVar3 = param_1[4];
  iVar1 = *(int *)(iVar3 + 8);
  if (*(int *)(iVar3 + 0xc) != iVar1) {
    piVar4 = (int *)(iVar3 + (iVar1 + 0x40000003) * 4);
    for (iVar2 = 0; iVar2 < *(int *)(iVar3 + 0xc) - iVar1; iVar2 = iVar2 + 1) {
      piVar4 = piVar4 + 1;
      if (*(int *)(*piVar4 + 4) != 0) {
        return param_1;
      }
    }
  }
  FUN_414dabfa(&local_24,&DAT_4161f46b,0xffffffff);
  local_28 = (undefined4 *)QListData::shared_null;
  FUN_414dc9cc(&local_28,&local_24);
  FUN_41552960(param_1 + 4,&local_28);
  FUN_414dac86(&local_28);
  FUN_414d7bdc(&local_24);
  return param_1;
}
