// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffff9d，返回处理结果。
// 名称：FUN_000965f0
// 地址：0x965f0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000965f0(int param_1,int param_2)

{
  if (param_1 == 0) {
    return 0xffffff9d;
  }
  *(int *)(param_1 + 0x18) = param_2 >> 0xf;
  return 0;
}
