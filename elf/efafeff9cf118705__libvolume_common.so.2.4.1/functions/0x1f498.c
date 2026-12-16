// 功能：Volume：读取 MountPath。
// 名称：getMountPath
// 地址：0x1f498
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::Volume::getMountPath() */

Volume * __thiscall volume::Volume::getMountPath(Volume *this)

{
  return this + 0x20;
}
