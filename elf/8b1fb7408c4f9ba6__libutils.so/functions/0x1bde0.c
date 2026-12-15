// 功能：析构 RefBase 对象。
// 名称：~RefBase
// 地址：0x1bde0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::RefBase::~RefBase() */

RefBase * __thiscall android::RefBase::~RefBase(RefBase *this)

{
  int *piVar1;

  *(undefined ***)this = &PTR__RefBase_00032ae0;
  piVar1 = *(int **)(this + 4);
  if ((*piVar1 == 0x10000000) || ((piVar1[3] << 0x1f < 0 && (piVar1[1] == 0)))) {
    operator_delete(piVar1,0x10);
  }
  return this;
}
