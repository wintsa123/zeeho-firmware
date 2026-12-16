// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 operator_new__、memset，操作全局量 PTR_LAB_000af9c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00077ea4
// 地址：0x77ea4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00077ea4(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  uVar1 = param_3 - 1;
  param_1[2] = uVar1;
  if (param_3 < 0x1fc00001) {
    uVar1 = param_3 << 2;
  }
  param_1[1] = param_3;
  if (0x1fc00000 < param_3) {
    uVar1 = 0xffffffff;
  }
  *param_1 = &PTR_LAB_000af9c0;
  pvVar2 = operator_new__(uVar1);
  param_1[3] = pvVar2;
  if ((uint)param_1[2] < 0x1fc00001) {
    uVar1 = param_1[2] << 2;
  }
  else {
    uVar1 = 0xffffffff;
  }
  pvVar2 = operator_new__(uVar1);
  param_1[4] = pvVar2;
  if (param_1[1] != 0) {
    puVar4 = param_2 + param_1[1];
    puVar3 = (undefined4 *)param_1[3];
    do {
      puVar4 = puVar4 + -1;
      *puVar3 = *puVar4;
      puVar3 = puVar3 + 1;
    } while (puVar4 != param_2);
  }
  memset(pvVar2,0,param_1[2] << 2);
  return param_1;
}
