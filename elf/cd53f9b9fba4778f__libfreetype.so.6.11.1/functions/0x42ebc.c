// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042dac，读写参数对象字段。
// 名称：FUN_00042ebc
// 地址：0x42ebc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00042ebc(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = FUN_00042dac(*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),param_2,
                       *(int *)(param_4 + 4) - *(int *)(param_3 + 4),*(undefined1 *)(param_3 + 0xc),
                       *(undefined1 *)(param_4 + 0xc));
  *(int *)(param_4 + 8) = *(int *)(param_3 + 8) + iVar1;
  return;
}
