// 功能：析构 moneypunct 对象。
// 名称：~moneypunct
// 地址：0x41cb32cc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<char, false>::~moneypunct() */

moneypunct<char,false> * __thiscall
std::__cxx11::moneypunct<char,false>::~moneypunct(moneypunct<char,false> *this)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(this + 8);
  iVar2 = piVar3[3];
  *(undefined ***)this = &PTR__moneypunct_41d652b4;
  if ((iVar2 != 0) && ((void *)piVar3[2] != (void *)0x0)) {
    operator_delete__((void *)piVar3[2]);
    piVar3 = *(int **)(this + 8);
  }
  if ((piVar3[8] != 0) && ((void *)piVar3[7] != (void *)0x0)) {
    operator_delete__((void *)piVar3[7]);
    piVar3 = *(int **)(this + 8);
  }
  if ((piVar3[10] != 0) &&
     (((pcVar1 = (char *)piVar3[9], *pcVar1 != '(' || (pcVar1[1] != ')')) || (pcVar1[2] != '\0'))))
  {
    operator_delete__(pcVar1);
    piVar3 = *(int **)(this + 8);
  }
  if ((piVar3[6] != 0) && ((void *)piVar3[5] != (void *)0x0)) {
    operator_delete__((void *)piVar3[5]);
    piVar3 = *(int **)(this + 8);
    if (piVar3 == (int *)0x0) goto LAB_41cb3324;
  }
  (**(code **)(*piVar3 + 4))(piVar3);
LAB_41cb3324:
  locale::facet::~facet((facet *)this);
  return this;
}
