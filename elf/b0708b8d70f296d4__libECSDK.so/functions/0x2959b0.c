// 功能：析构 moneypunct 对象。
// 名称：~moneypunct
// 地址：0x2959b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<char, true>::~moneypunct() */

moneypunct<char,true> * __thiscall
std::__cxx11::moneypunct<char,true>::~moneypunct(moneypunct<char,true> *this)

{
  int iVar1;
  int *piVar2;
  char *__s1;

  piVar2 = *(int **)(this + 8);
  *(undefined ***)this = &PTR__moneypunct_00326c24;
  if ((piVar2[3] != 0) && ((void *)piVar2[2] != (void *)0x0)) {
    operator_delete__((void *)piVar2[2]);
    piVar2 = *(int **)(this + 8);
  }
  if ((piVar2[8] != 0) && ((void *)piVar2[7] != (void *)0x0)) {
    operator_delete__((void *)piVar2[7]);
    piVar2 = *(int **)(this + 8);
  }
  if (piVar2[10] != 0) {
    __s1 = (char *)piVar2[9];
    iVar1 = strcmp(__s1,"()");
    if (iVar1 != 0) {
      operator_delete__(__s1);
      piVar2 = *(int **)(this + 8);
    }
  }
  if ((piVar2[6] != 0) && ((void *)piVar2[5] != (void *)0x0)) {
    operator_delete__((void *)piVar2[5]);
    piVar2 = *(int **)(this + 8);
    if (piVar2 == (int *)0x0) goto LAB_00295a08;
  }
  (**(code **)(*piVar2 + 4))(piVar2);
LAB_00295a08:
  locale::facet::~facet((facet *)this);
  return this;
}
