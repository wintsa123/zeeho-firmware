// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new，读写参数对象字段，返回处理结果。
// 名称：FUN_00021f56
// 地址：0x21f56
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00021f56(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;

  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[1] = 8;
  pvVar1 = operator_new(0x20);
  uVar3 = param_1[1] - 1 >> 1;
  pvVar4 = (void *)((int)pvVar1 + uVar3 * 4);
  *param_1 = pvVar1;
  pvVar2 = operator_new(0x200);
  *(void **)((int)pvVar1 + uVar3 * 4) = pvVar2;
  param_1[3] = pvVar2;
  param_1[7] = pvVar2;
  param_1[8] = (int)pvVar2 + 0x200;
  param_1[2] = pvVar2;
  param_1[6] = pvVar2;
  param_1[5] = pvVar4;
  param_1[4] = (int)pvVar2 + 0x200;
  param_1[9] = pvVar4;
  return param_1;
}
