// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x480，返回处理结果。
// 名称：FUN_0001bf40
// 地址：0x1bf40
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0001bf40(int param_1)

{
  if (param_1 != 0) {
    param_1 = param_1 + 0x480;
  }
  return param_1;
}
