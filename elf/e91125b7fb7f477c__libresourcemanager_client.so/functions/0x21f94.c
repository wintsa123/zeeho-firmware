// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x21f94
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::push_back(std::__cxx11::string const&) */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,string *param_1)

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

  psVar4 = *(string **)(this + 4);
  if (psVar4 != *(string **)(this + 8)) {
    std::__cxx11::string::string(psVar4,param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x18;
    return;
  }
  psVar7 = *(string **)this;
  psVar8 = *(string **)(this + 4);
  uVar2 = 0x5555555;
  uVar3 = ((int)psVar8 - (int)psVar7 >> 3) * -0x55555555;
  if (uVar3 == 0x5555555) {
    std::__throw_length_error("vector::_M_realloc_insert");
    param_1 = extraout_r1;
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
      goto LAB_00021ec0;
    }
    if (uVar2 <= uVar6) {
      uVar6 = uVar2;
    }
  }
  psVar1 = operator_new(uVar6 * 0x18);
LAB_00021ec0:
  std::__cxx11::string::string(psVar1 + ((int)psVar4 - (int)psVar7),param_1);
  psVar9 = psVar1;
  for (psVar10 = psVar7; psVar4 != psVar10; psVar10 = psVar10 + 0x18) {
    std::__cxx11::string::string(psVar9,psVar10);
    std::__cxx11::string::_M_dispose();
    psVar9 = psVar9 + 0x18;
  }
  uVar2 = ((uint)((int)psVar4 - (int)psVar7) >> 3) * 0xaaaaaab & 0x1fffffff;
  psVar4 = psVar1 + uVar2 * 0x18 + 0x18;
  for (psVar9 = psVar7 + uVar2 * 0x18; psVar8 != psVar9; psVar9 = psVar9 + 0x18) {
    std::__cxx11::string::string(psVar4,psVar9);
    std::__cxx11::string::_M_dispose();
    psVar4 = psVar4 + 0x18;
  }
  if (psVar7 != (string *)0x0) {
    operator_delete(psVar7);
  }
  *(string **)this = psVar1;
  *(string **)(this + 4) =
       psVar1 + uVar2 * 0x18 + 0x18 +
       (((uint)((int)psVar8 - (int)(psVar7 + uVar2 * 0x18)) >> 3) * 0xaaaaaab & 0x1fffffff) * 0x18;
  *(string **)(this + 8) = psVar1 + uVar6 * 0x18;
  return;
}
