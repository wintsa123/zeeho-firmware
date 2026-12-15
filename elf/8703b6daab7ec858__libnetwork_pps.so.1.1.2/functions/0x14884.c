// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<splus_pps::PPSAttribute_const&>
// 地址：0x14884
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* void std::vector<splus_pps::PPSAttribute, std::allocator<splus_pps::PPSAttribute>
   >::_M_realloc_insert<splus_pps::PPSAttribute
   const&>(__gnu_cxx::__normal_iterator<splus_pps::PPSAttribute*,
   std::vector<splus_pps::PPSAttribute, std::allocator<splus_pps::PPSAttribute> > >,
   splus_pps::PPSAttribute const&) */

void __thiscall
std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::
_M_realloc_insert<splus_pps::PPSAttribute_const&>
          (vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *this,
          string *param_2,PPSAttribute *param_3)

{
  string *psVar1;
  string *this_00;
  PPSAttribute *extraout_r1;
  uint uVar2;
  uint uVar3;
  uint extraout_r3;
  uint uVar4;
  uint uVar5;
  string *psVar6;
  string *psVar7;
  string *psVar8;
  string *psVar9;

  psVar6 = *(string **)this;
  psVar7 = *(string **)(this + 4);
  uVar4 = ((int)psVar7 - (int)psVar6 >> 4) * -0x55555555;
  uVar3 = 0x2aaaaaa;
  if (uVar4 == 0x2aaaaaa) {
    std::__throw_length_error("vector::_M_realloc_insert");
    param_3 = extraout_r1;
    uVar3 = extraout_r3;
  }
  uVar2 = uVar4;
  if (uVar4 == 0) {
    uVar2 = 1;
  }
  uVar5 = uVar4 + uVar2;
  if (CARRY4(uVar4,uVar2)) {
    uVar5 = uVar3;
  }
  else {
    if (uVar5 == 0) {
      psVar1 = (string *)0x0;
      goto LAB_000148d6;
    }
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
  }
  psVar1 = operator_new(uVar5 * 0x30);
LAB_000148d6:
  splus_pps::PPSAttribute::PPSAttribute
            ((PPSAttribute *)(psVar1 + ((int)param_2 - (int)psVar6)),param_3);
  psVar8 = psVar1;
  for (psVar9 = psVar6; param_2 != psVar9; psVar9 = psVar9 + 0x30) {
    std::__cxx11::string::string(psVar8,psVar9);
    this_00 = psVar8 + 0x18;
    psVar8 = psVar8 + 0x30;
    std::__cxx11::string::string(this_00,psVar9 + 0x18);
    splus_pps::PPSAttribute::~PPSAttribute((PPSAttribute *)psVar9);
  }
  uVar3 = ((uint)((int)param_2 - (int)psVar6) >> 4) * 0xaaaaaab & 0xfffffff;
  psVar9 = psVar1 + uVar3 * 0x30 + 0x30;
  for (psVar8 = psVar6 + uVar3 * 0x30; psVar7 != psVar8; psVar8 = psVar8 + 0x30) {
    std::__cxx11::string::string(psVar9,psVar8);
    std::__cxx11::string::string(psVar9 + 0x18,psVar8 + 0x18);
    splus_pps::PPSAttribute::~PPSAttribute((PPSAttribute *)psVar8);
    psVar9 = psVar9 + 0x30;
  }
  if (psVar6 != (string *)0x0) {
    operator_delete(psVar6);
  }
  *(string **)this = psVar1;
  *(string **)(this + 4) =
       psVar1 + uVar3 * 0x30 + 0x30 +
       (((uint)((int)psVar7 - (int)(psVar6 + uVar3 * 0x30)) >> 4) * 0xaaaaaab & 0xfffffff) * 0x30;
  *(string **)(this + 8) = psVar1 + uVar5 * 0x30;
  return;
}
