// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_000183f4
// 地址：0x183f4
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000183f4(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  if (param_1 == (undefined4 *)0x0 || param_3 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  uVar1 = param_1[2];
  if (uVar1 <= param_2) {
    puVar3 = (undefined4 *)param_1[1];
    *param_3 = 0;
    param_3[1] = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      *param_1 = param_3;
    }
    else {
      *puVar3 = param_3;
    }
    param_1[1] = param_3;
    param_1[2] = uVar1 + 1;
    return 0;
  }
  puVar3 = (undefined4 *)*param_1;
  uVar2 = 0;
  if (param_2 == 0) {
    *param_3 = puVar3;
    param_3[1] = 0;
    *param_1 = param_3;
  }
  else {
    do {
      puVar4 = puVar3;
      uVar2 = uVar2 + 1;
      puVar3 = (undefined4 *)*puVar4;
    } while (param_2 != uVar2);
    *param_3 = (undefined4 *)*puVar4;
    param_3[1] = puVar4;
    *puVar4 = param_3;
    puVar3 = (undefined4 *)*param_3;
  }
  if (puVar3 == (undefined4 *)0x0) {
    param_1[1] = param_3;
  }
  else {
    puVar3[1] = param_3;
  }
  param_1[2] = uVar1 + 1;
  return 0;
}
