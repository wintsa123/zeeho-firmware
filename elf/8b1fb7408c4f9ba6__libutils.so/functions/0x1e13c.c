// 功能：VectorImpl：设置 Capacity。
// 名称：setCapacity
// 地址：0x1e13c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::setCapacity(unsigned int) */

uint __thiscall android::VectorImpl::setCapacity(VectorImpl *this,uint param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = capacity();
  if (0 < (int)(param_1 - *(int *)(this + 8))) {
    iVar2 = SharedBuffer::alloc(param_1 * *(int *)(this + 0x10));
    if (iVar2 == 0) {
      uVar1 = 0xfffffff4;
    }
    else {
      _do_copy(this,(void *)(iVar2 + 0x10),*(void **)(this + 4),*(uint *)(this + 8));
      release_storage(this);
      *(void **)(this + 4) = (void *)(iVar2 + 0x10);
      uVar1 = param_1;
    }
  }
  return uVar1;
}
