// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_41b97e7a
// 地址：0x41b97e7a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b97e7a(int param_1,int param_2)

{
  return *(undefined4 *)
          (*(int *)(param_1 + 8) + *(int *)(*(int *)(param_1 + 0x14) + param_2 * 0x20 + 4) * 8);
}
