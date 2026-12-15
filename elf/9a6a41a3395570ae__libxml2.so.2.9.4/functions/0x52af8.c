// 功能：将调用转交给 xmlReallocLoc。
// 名称：xmlMemRealloc
// 地址：0x52af8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlMemRealloc(undefined4 param_1,undefined4 param_2)

{
  xmlReallocLoc(param_1,param_2,&DAT_000c6ae0,0);
  return;
}
