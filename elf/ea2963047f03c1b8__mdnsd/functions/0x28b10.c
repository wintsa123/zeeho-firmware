// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001584c，操作全局量 DAT_0006414c，读写参数对象字段。
// 名称：FUN_00028b10
// 地址：0x28b10
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00028b10(int param_1,int param_2)

{
  int iVar1;

  *(undefined4 *)(param_2 + 0x114) = 4;
  iVar1 = DAT_0006414c;
  *(int *)(param_2 + 0x10) = DAT_0006414c * 3;
  *(int *)(param_2 + 0xc) = iVar1 * -3 + 1 + *(int *)(param_1 + 0x234);
  FUN_0001584c();
  return;
}
