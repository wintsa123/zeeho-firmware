// 功能：将调用转交给 FUN_0001ec60。
// 名称：lockdownd_unpair
// 地址：0x1f488
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void lockdownd_unpair(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0001ec60(param_1,param_2,"Unpair",0,0,param_2,param_3);
  return;
}
