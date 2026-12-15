// 功能：读取 mempool_prog_usage。
// 名称：get_mempool_prog_usage
// 地址：0x1701f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

float get_mempool_prog_usage(int param_1)

{
  float fVar1;
  float fVar2;

  get_prog_memory();
  fVar1 = (float)__aeabi_ul2f();
  fVar2 = (float)__aeabi_ul2f(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  return fVar1 / fVar2;
}
