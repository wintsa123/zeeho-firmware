// 功能：通过过程链接表转发对 IDirectFB_WaitInitialised 的调用。
// 名称：IDirectFB_WaitInitialised
// 地址：0x325bc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void IDirectFB_WaitInitialised(void)

{
  IDirectFB_WaitInitialised();
  return;
}
