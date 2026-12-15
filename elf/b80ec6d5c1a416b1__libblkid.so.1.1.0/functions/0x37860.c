// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_0003789c，根据条件分支处理。
// 名称：FUN_00037860
// 地址：0x37860
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00037860(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  FUN_0003789c();
  return;
}
