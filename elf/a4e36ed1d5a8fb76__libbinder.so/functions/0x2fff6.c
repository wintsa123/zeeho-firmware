// 功能：实现 dispose：处理相关业务逻辑；调用 android::MemoryHeapBase::dispose、android_atomic_or、munmap、close，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dispose
// 地址：0x2fff6
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryHeapBase::dispose() */

void __thiscall android::MemoryHeapBase::dispose(MemoryHeapBase *this)

{
  int __fd;

  __fd = android_atomic_or(0xffffffff,this + 4);
  if (__fd < 0) {
    return;
  }
  if (this[0x18] != (MemoryHeapBase)0x0) {
    munmap(*(void **)(this + 0xc),*(size_t *)(this + 8));
  }
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  close(__fd);
  return;
}
