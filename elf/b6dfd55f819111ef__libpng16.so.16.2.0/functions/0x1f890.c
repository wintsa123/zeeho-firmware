// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001bcc4、FUN_00014c6c，根据条件分支处理。
// 名称：FUN_0001f890
// 地址：0x1f890
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001f890(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    return;
  }
  FUN_0001bcc4();
  FUN_00014c6c(param_1,param_2,param_3);
  return;
}
