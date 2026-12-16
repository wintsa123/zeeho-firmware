// 功能：通过过程链接表转发对 htons 的调用。
// 名称：htons
// 地址：0x2fa0f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t htons(uint16_t __hostshort)

{
  uint16_t uVar1;

  uVar1 = htons(__hostshort);
  return uVar1;
}
