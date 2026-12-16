// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000e95c、FUN_0002fc24，根据条件分支处理。
// 名称：FUN_0002fb9c
// 地址：0x2fb9c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002fb9c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if (param_4 == 0 && param_3 == 0) {
    FUN_0000e95c(8);
    return;
  }
  FUN_0002fc24();
  return;
}
