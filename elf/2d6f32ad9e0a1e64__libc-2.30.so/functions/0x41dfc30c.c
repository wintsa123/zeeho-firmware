// 功能：实现 posix_spawnattr_setflags：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：posix_spawnattr_setflags
// 地址：0x41dfc30c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_spawnattr_setflags(posix_spawnattr_t *_attr,short __flags)

{
  int iVar1;

  if ((__flags & 0xff00U) == 0) {
    _attr->__flags = __flags;
    iVar1 = 0;
  }
  else {
    iVar1 = 0x16;
  }
  return iVar1;
}
