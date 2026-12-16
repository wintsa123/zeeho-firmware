// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00076d40，根据条件分支处理，读写参数对象字段，使用常量 0x3f4、0x38c。
// 名称：FUN_00057120
// 地址：0x57120
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00057120(undefined4 *param_1,int param_2)

{
  if ((undefined *)*param_1 == &DAT_00076d40) {
    param_2 = param_2 + 0x3f4;
  }
  else {
    param_2 = param_2 + 0x38c;
  }
  return param_2;
}
