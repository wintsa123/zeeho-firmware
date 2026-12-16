// 功能：通过过程链接表转发对 PowerManagerModule::closeBT 的调用。
// 名称：closeBT
// 地址：0x13fd4
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

void PowerManagerModule::closeBT(void)

{
  closeBT();
  return;
}
