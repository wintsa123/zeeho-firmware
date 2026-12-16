// 功能：构造 VectorImpl 对象。
// 名称：VectorImpl
// 地址：0x1ddc8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::VectorImpl(android::VectorImpl const&) */

VectorImpl * __thiscall android::VectorImpl::VectorImpl(VectorImpl *this,VectorImpl *param_1)

{
  int iVar1;
  undefined4 uVar2;

  *(undefined **)this = &DAT_00032b84;
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(int *)(this + 4) = iVar1;
  *(undefined4 *)(this + 0xc) = uVar2;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  if (iVar1 != 0) {
    SharedBuffer::acquire();
  }
  return this;
}
