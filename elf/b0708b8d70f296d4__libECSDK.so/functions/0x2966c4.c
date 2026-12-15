// 功能：析构 numpunct 对象。
// 名称：~numpunct
// 地址：0x2966c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::numpunct<char>::~numpunct() */

numpunct<char> * __thiscall std::numpunct<char>::~numpunct(numpunct<char> *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 8);
  *(undefined ***)this = &PTR__numpunct_00326244;
  if ((piVar1[3] != 0) && ((void *)piVar1[2] != (void *)0x0)) {
    operator_delete__((void *)piVar1[2]);
    piVar1 = *(int **)(this + 8);
    if (piVar1 == (int *)0x0) goto LAB_002966ee;
  }
  (**(code **)(*piVar1 + 4))();
LAB_002966ee:
  locale::facet::~facet((facet *)this);
  return this;
}
