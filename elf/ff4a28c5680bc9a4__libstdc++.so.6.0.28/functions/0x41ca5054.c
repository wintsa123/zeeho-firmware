// 功能：__mini_vector：插入元素。
// 名称：insert
// 地址：0x41ca5054
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__detail::__mini_vector<unsigned int*>::insert(unsigned int**, unsigned int* const&)
    */

void __thiscall
__gnu_cxx::__detail::__mini_vector<unsigned_int*>::insert
          (__mini_vector<unsigned_int*> *this,uint **param_1,uint **param_2)

{
  int iVar1;
  uint **ppuVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint **ppuVar6;
  uint **ppuVar5;
  uint uVar7;
  uint **ppuVar8;
  undefined4 *puVar9;

  puVar4 = *(undefined4 **)(this + 4);
  if (puVar4 != *(undefined4 **)(this + 8)) {
    *(undefined4 **)(this + 4) = puVar4 + 1;
    iVar1 = (int)puVar4 - (int)param_1 >> 2;
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = puVar4[-1];
      puVar4 = puVar4 + -1;
    }
    *param_1 = *param_2;
    return;
  }
  if (puVar4 == *(undefined4 **)this) {
    uVar7 = 4;
  }
  else {
    uVar7 = ((int)puVar4 - (int)*(undefined4 **)this >> 2) << 3;
  }
  puVar4 = operator_new(uVar7);
  ppuVar2 = *(uint ***)this;
  if (param_1 == ppuVar2) {
    param_1 = ppuVar2;
    puVar3 = puVar4;
  }
  else {
    puVar3 = puVar4;
    ppuVar8 = ppuVar2;
    do {
      ppuVar5 = ppuVar8 + 1;
      *puVar3 = *ppuVar8;
      puVar3 = puVar3 + 1;
      ppuVar8 = ppuVar5;
    } while (param_1 != ppuVar5);
    puVar3 = (undefined4 *)(((int)param_1 - (int)ppuVar2) + (int)puVar4);
  }
  ppuVar8 = *(uint ***)(this + 4);
  puVar9 = puVar3 + 1;
  *puVar3 = *param_2;
  if (param_1 != ppuVar8) {
    puVar3 = puVar9;
    ppuVar5 = param_1;
    do {
      ppuVar6 = ppuVar5 + 1;
      *puVar3 = *ppuVar5;
      puVar3 = puVar3 + 1;
      ppuVar5 = ppuVar6;
    } while (ppuVar8 != ppuVar6);
    puVar9 = (undefined4 *)((int)puVar9 + ((int)ppuVar8 - (int)param_1));
  }
  if (ppuVar2 != (uint **)0x0) {
    operator_delete(ppuVar2);
  }
  *(undefined4 **)this = puVar4;
  *(undefined4 **)(this + 4) = puVar9;
  *(uint *)(this + 8) = uVar7 + (int)puVar4;
  return;
}
