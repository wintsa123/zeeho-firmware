// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00076d34，读写参数对象字段，反编译提示：通过 iVar1 + 0x70 处的函数指针间接调用。
// 名称：FUN_000558f0
// 地址：0x558f0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000558f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = DAT_00076d34;
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x18);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x18) = param_2;
  *param_5 = 0;
  (**(code **)(iVar1 + 0x70))();
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x18) = uVar2;
  return;
}
