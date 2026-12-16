// 功能：构造 SPAccessoryManagerImpl 对象。
// 名称：SPAccessoryManagerImpl
// 地址：0x1112c
// 组件：libspaccessory_manager.so.2.20.4
// 反编译器：Ghidra 12.2

/* spaccessorymanager::SPAccessoryManagerImpl::SPAccessoryManagerImpl() */

SPAccessoryManagerImpl * __thiscall
spaccessorymanager::SPAccessoryManagerImpl::SPAccessoryManagerImpl(SPAccessoryManagerImpl *this)

{
  AccessoryManager *this_00;
  int *piVar1;

  *(undefined ***)this = &PTR__SPAccessoryManagerImpl_00021ec0;
  *(undefined4 *)(this + 4) = 0;
  this_00 = operator_new(0xc);
  accessory::AccessoryManager::AccessoryManager(this_00);
  android::RefBase::incStrong
            (this_00 + *(int *)(*(int *)this_00 + -0x24) +
                       *(int *)(*(int *)(this_00 + *(int *)(*(int *)this_00 + -0x24)) + -0xc));
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(AccessoryManager **)(this + 4) = this_00 + *(int *)(*(int *)this_00 + -0x24);
  return this;
}
