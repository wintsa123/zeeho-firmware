// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00021638
// 地址：0x21638
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00021638(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar1 + 0x5c);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar1 + 0x4c);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0x54);
  return;
}
