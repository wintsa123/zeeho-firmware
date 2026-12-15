// 功能：将调用转交给 __fp_nquery。
// 名称：__fp_query
// 地址：0x13004
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void __fp_query(undefined4 param_1,undefined4 param_2)

{
  __fp_nquery(param_1,0x200,param_2);
  return;
}
