// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c5ba、FUN_0001c438、FUN_00021d7a、FUN_000220ba，操作全局量 PTR_FUN_0001f43e_1_0003ca38，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f146
// 地址：0x1f146
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001f146(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  FUN_0001c5ba();
  uVar1 = *(undefined4 *)(param_2 + 0x38);
  *param_1 = &PTR_FUN_0001f43e_1_0003ca38;
  uVar1 = FUN_0001c438(uVar1);
  FUN_00021d7a(param_1 + 0xe,uVar1);
  param_1[0xf] = 0;
  param_1[0x10] = 1;
  uVar1 = (**(code **)(**(int **)(param_2 + 0x3c) + 0x20))();
  FUN_000220ba(param_1 + 0xf,uVar1);
  iVar2 = param_1[0xf];
  *(undefined4 **)(iVar2 + 0x10) = param_1;
  *(byte *)(iVar2 + 0x2c) = *(byte *)(iVar2 + 0x2c) | 2;
  return param_1;
}
