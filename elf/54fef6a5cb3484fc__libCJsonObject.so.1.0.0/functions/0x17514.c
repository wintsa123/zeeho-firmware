// 功能：CJsonObject：按下标访问元素。
// 名称：operator[]
// 地址：0x17514
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::operator[](unsigned int) */

CJsonObject * __thiscall neb::CJsonObject::operator[](CJsonObject *this,uint param_1)

{
  int iVar1;
  CJsonObject *this_00;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  pair_conflict apStack_18 [8];

  piVar6 = *(int **)(this + 4);
  if ((int *)piVar6[0xb] != (int *)0x0) {
    piVar3 = piVar6 + 10;
    piVar4 = (int *)piVar6[0xb];
    do {
      if ((uint)piVar4[4] < param_1) {
        piVar5 = (int *)piVar4[3];
      }
      else {
        piVar5 = (int *)piVar4[2];
        piVar3 = piVar4;
      }
      piVar4 = piVar5;
    } while (piVar5 != (int *)0x0);
    if ((piVar6 + 10 != piVar3) && ((uint)piVar3[4] <= param_1)) {
      return (CJsonObject *)piVar3[5];
    }
  }
  iVar1 = *piVar6;
  if ((((iVar1 == 0) && (iVar1 = piVar6[1], iVar1 == 0)) || (*(int *)(iVar1 + 0xc) != 6)) ||
     (pvVar2 = (void *)FUN_00014994(iVar1,param_1), pvVar2 == (void *)0x0)) {
    this_00 = operator_new(8);
    CJsonObject(this_00);
  }
  else {
    this_00 = operator_new(8);
    CJsonObject(this_00,pvVar2);
  }
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,neb::CJsonObject*>,std::_Select1st<std::pair<unsigned_int_const,neb::CJsonObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,neb::CJsonObject*>>>
  ::_M_emplace_unique<std::pair<unsigned_int,neb::CJsonObject*>>(apStack_18);
  return this_00;
}
