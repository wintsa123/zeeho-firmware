// 功能：Volume：读取 MbrPath。
// 名称：getMbrPath
// 地址：0x1f48e
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::Volume::getMbrPath() */

int __thiscall volume::Volume::getMbrPath(Volume *this)

{
  return *(int *)(this + 0x24) + 8;
}
