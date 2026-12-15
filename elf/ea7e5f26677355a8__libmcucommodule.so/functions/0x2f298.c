// 功能：通过过程链接表转发对 dispctrl::SPDispControl::GetInstance 的调用。
// 名称：GetInstance
// 地址：0x2f298
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void dispctrl::SPDispControl::GetInstance(void)

{
  GetInstance();
  return;
}
