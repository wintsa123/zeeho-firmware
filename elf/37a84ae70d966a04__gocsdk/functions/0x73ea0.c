// 功能：将调用转交给 fdopen。
// 名称：FUN_00073ea0
// 地址：0x73ea0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00073ea0(int param_1)

{
  fdopen(param_1,"w");
  return;
}
