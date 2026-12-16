// 功能：SpAdcWithRt：读取 SharedMem。
// 名称：getSharedMem
// 地址：0x19544
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithRt::getSharedMem(unsigned int&, unsigned int&) */

undefined4 __thiscall SpAdcWithRt::getSharedMem(SpAdcWithRt *this,uint *param_1,uint *param_2)

{
  *param_1 = *(uint *)(this + 4);
  *param_2 = *(uint *)(this + 0xc);
  return 0;
}
