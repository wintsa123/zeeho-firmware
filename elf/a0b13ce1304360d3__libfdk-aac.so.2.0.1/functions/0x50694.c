// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00050694
// 地址：0x50694
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined1 FUN_00050694(int param_1,int param_2)

{
  if (param_2 == 0) {
    return *(undefined1 *)(param_1 + 0x24);
  }
  if (param_2 == 1) {
    return *(undefined1 *)(param_1 + 0x4c);
  }
  return 0;
}
