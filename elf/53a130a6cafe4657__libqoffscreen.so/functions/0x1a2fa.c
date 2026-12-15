// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001adaa、operator_delete，根据条件分支处理。
// 名称：FUN_0001a2fa
// 地址：0x1a2fa
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001a2fa(undefined4 param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    return;
  }
  FUN_0001adaa(param_2);
  operator_delete(param_2);
  return;
}
