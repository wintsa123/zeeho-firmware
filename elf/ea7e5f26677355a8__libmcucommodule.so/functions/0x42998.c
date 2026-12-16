// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<std::__cxx11::string>
// 地址：0x42998
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_realloc_insert<std::__cxx11::string >(__gnu_cxx::__normal_iterator<std::__cxx11::string*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   std::__cxx11::string&&) */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
_M_realloc_insert<std::__cxx11::string>
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,string *param_2,
          string *param_3)

{
  string *psVar1;
  string *extraout_r1;
  uint uVar2;
  uint extraout_r2;
  uint uVar3;
  uint extraout_r3;
  string *psVar4;
  uint uVar5;
  uint uVar6;
  string *psVar7;
  string *psVar8;
  string *psVar9;
  string *psVar10;

  psVar8 = *(string **)this;
  psVar9 = *(string **)(this + 4);
  uVar2 = 0x5555555;
  uVar3 = ((int)psVar9 - (int)psVar8 >> 3) * -0x55555555;
  psVar4 = param_2;
  if (uVar3 == 0x5555555) {
    std::__throw_length_error("vector::_M_realloc_insert");
    psVar4 = extraout_r1;
    uVar2 = extraout_r2;
    uVar3 = extraout_r3;
  }
  uVar5 = uVar3;
  if (uVar3 == 0) {
    uVar5 = 1;
  }
  uVar6 = uVar5 + uVar3;
  if (CARRY4(uVar5,uVar3)) {
    uVar6 = uVar2;
  }
  else {
    if (uVar6 == 0) {
      psVar1 = (string *)0x0;
      goto LAB_000429e4;
    }
    if (uVar2 <= uVar6) {
      uVar6 = uVar2;
    }
  }
  psVar1 = operator_new(uVar6 * 0x18);
LAB_000429e4:
  std::__cxx11::string::string(psVar1 + ((int)psVar4 - (int)psVar8),param_3);
  psVar7 = psVar1;
  for (psVar10 = psVar8; param_2 != psVar10; psVar10 = psVar10 + 0x18) {
    std::__cxx11::string::string(psVar7,psVar10);
    std::__cxx11::string::_M_dispose();
    psVar7 = psVar7 + 0x18;
  }
  uVar2 = ((uint)((int)psVar4 - (int)psVar8) >> 3) * 0xaaaaaab & 0x1fffffff;
  psVar4 = psVar1 + uVar2 * 0x18 + 0x18;
  for (psVar7 = psVar8 + uVar2 * 0x18; psVar7 != psVar9; psVar7 = psVar7 + 0x18) {
    std::__cxx11::string::string(psVar4,psVar7);
    std::__cxx11::string::_M_dispose();
    psVar4 = psVar4 + 0x18;
  }
  if (psVar8 != (string *)0x0) {
    operator_delete(psVar8);
  }
  *(string **)this = psVar1;
  *(string **)(this + 4) =
       psVar1 + uVar2 * 0x18 + 0x18 +
       (((uint)((int)psVar7 - (int)(psVar8 + uVar2 * 0x18)) >> 3) * 0xaaaaaab & 0x1fffffff) * 0x18;
  *(string **)(this + 8) = psVar1 + uVar6 * 0x18;
  return;
}
