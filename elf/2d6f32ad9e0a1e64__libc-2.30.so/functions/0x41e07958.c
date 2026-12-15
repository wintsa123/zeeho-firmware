// 功能：实现 error：输出日志或调试信息；调用 FUN_41e078a4。
// 名称：error
// 地址：0x41e07958
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void error(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_4;

  uStack_4 = param_4;
  FUN_41e078a4(param_1,param_2,param_3,&uStack_4,0);
  return;
}
