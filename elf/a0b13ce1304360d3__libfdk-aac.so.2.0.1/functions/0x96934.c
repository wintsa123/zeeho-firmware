// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffff9d、0xffffff9e，返回处理结果。
// 名称：FUN_00096934
// 地址：0x96934
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00096934(int param_1,uint param_2)

{
  if (param_1 == 0) {
    return 0xffffff9d;
  }
  if (*(uint *)(param_1 + 0x20) < param_2) {
    return 0xffffff9e;
  }
  *(uint *)(param_1 + 0x1c) = param_2;
  return 0;
}
