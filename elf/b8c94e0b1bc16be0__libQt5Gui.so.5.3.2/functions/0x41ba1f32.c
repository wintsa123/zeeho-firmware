// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_41ba1f32
// 地址：0x41ba1f32
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41ba1f32(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  iVar2 = param_2[1];
  param_2[1] = iVar2 + 1;
  puVar3 = (undefined4 *)(iVar2 * 0xc + *(int *)(*param_2 + 8));
  uVar1 = puVar3[1];
  uVar4 = puVar3[2];
  *param_1 = *puVar3;
  param_1[1] = uVar1;
  param_1[2] = uVar4;
  return param_1;
}
