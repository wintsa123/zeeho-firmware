// 功能：SpAdc：读取 InTotalSize。
// 名称：getInTotalSize
// 地址：0x18abc
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdc::getInTotalSize() */

undefined4 __thiscall SpAdc::getInTotalSize(SpAdc *this)

{
  return *(undefined4 *)(this + 0xc);
}
