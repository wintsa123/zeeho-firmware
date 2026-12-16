// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_00011a60
// 地址：0x11a60
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00011a60(int *param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int local_14;

  iVar2 = param_1[5];
  if (iVar2 != 0x65) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x14;
    puVar1[6] = iVar2;
    (*(code *)*puVar1)();
  }
  if ((uint)param_1[8] <= (uint)param_1[0x38]) {
    iVar2 = *param_1;
    *(undefined4 *)(iVar2 + 0x14) = 0x7b;
    (**(code **)(iVar2 + 4))(param_1,0xffffffff);
  }
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = param_1[8];
    puVar1[1] = param_1[0x38];
    puVar1[2] = iVar2;
    (*(code *)*puVar1)(param_1);
  }
  if (*(int *)(param_1[0x53] + 0xc) != 0) {
    (**(code **)(param_1[0x53] + 4))(param_1);
  }
  local_14 = 0;
  uVar3 = param_1[8] - param_1[0x38];
  if (param_3 <= (uint)(param_1[8] - param_1[0x38])) {
    uVar3 = param_3;
  }
  (**(code **)(param_1[0x54] + 4))(param_1,param_2,&local_14,uVar3);
  param_1[0x38] = param_1[0x38] + local_14;
  return;
}
