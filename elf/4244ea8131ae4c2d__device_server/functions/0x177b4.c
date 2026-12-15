// 功能：通过过程链接表转发对 volume::Volume::Volume 的调用。
// 名称：Volume
// 地址：0x177b4
// 组件：device_server
// 反编译器：Ghidra 12.2

void __thiscall volume::Volume::Volume(Volume *this)

{
  Volume(this);
  return;
}
