// 功能：析构 BpRefBase 对象。
// 名称：~BpRefBase
// 地址：0x29594
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002953c) */
/* WARNING: Removing unreachable block (ram,0x00029542) */
/* android::BpRefBase::~BpRefBase() */

BpRefBase * __thiscall android::BpRefBase::~BpRefBase(BpRefBase *this)

{
  int *piVar1;

  *(undefined4 *)this = 0x44d84;
  *(undefined4 *)(this + 0x10) = 0x44db4;
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    if (-1 < *(int *)(this + 0xc) << 0x1f) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
    }
    android::RefBase::weakref_type::decWeak(*(void **)(this + 8));
  }
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  return this;
}
