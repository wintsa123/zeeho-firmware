// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0009955c，读写参数对象字段，返回处理结果。
// 名称：FUN_00017a94
// 地址：0x17a94
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00017a94(int param_1,uint *param_2)

{
  int iVar1;

  iVar1 = (*DAT_0009955c)(*(undefined4 *)(param_1 + 0x18),0);
  *param_2 = (uint)(iVar1 == 0);
  return 0;
}
