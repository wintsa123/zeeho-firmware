// 功能：将调用转交给 CsrBtMemCpyPack。
// 名称：memcpy_pack128
// 地址：0x26a334
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026a358) */

void memcpy_pack128(undefined4 param_1,undefined4 param_2)

{
  CsrBtMemCpyPack(param_1,param_2,8);
  return;
}
