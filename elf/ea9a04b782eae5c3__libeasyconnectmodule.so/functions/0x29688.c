// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<ECSDKFrameWork::ECOTAResourceVersion_const&>
// 地址：0x29688
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* void std::vector<ECSDKFrameWork::ECOTAResourceVersion,
   std::allocator<ECSDKFrameWork::ECOTAResourceVersion>
   >::_M_realloc_insert<ECSDKFrameWork::ECOTAResourceVersion
   const&>(__gnu_cxx::__normal_iterator<ECSDKFrameWork::ECOTAResourceVersion*,
   std::vector<ECSDKFrameWork::ECOTAResourceVersion,
   std::allocator<ECSDKFrameWork::ECOTAResourceVersion> > >, ECSDKFrameWork::ECOTAResourceVersion
   const&) */

void __thiscall
std::
vector<ECSDKFrameWork::ECOTAResourceVersion,std::allocator<ECSDKFrameWork::ECOTAResourceVersion>>::
_M_realloc_insert<ECSDKFrameWork::ECOTAResourceVersion_const&>
          (vector<ECSDKFrameWork::ECOTAResourceVersion,std::allocator<ECSDKFrameWork::ECOTAResourceVersion>>
           *this,string *param_2,string *param_3)

{
  string *psVar1;
  string *extraout_r1;
  uint uVar2;
  uint uVar3;
  uint extraout_r3;
  uint uVar4;
  uint uVar5;
  string *psVar6;
  string *psVar7;
  string *psVar8;
  string *psVar9;
  string *this_00;

  psVar6 = *(string **)this;
  psVar9 = *(string **)(this + 4);
  uVar4 = ((int)psVar9 - (int)psVar6 >> 2) * -0x49249249;
  uVar3 = 0x4924924;
  psVar7 = param_2;
  if (uVar4 == 0x4924924) {
    std::__throw_length_error("vector::_M_realloc_insert");
    psVar7 = extraout_r1;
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
      goto LAB_000296d6;
    }
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
  }
  psVar1 = operator_new(uVar5 * 0x1c);
LAB_000296d6:
  std::__cxx11::string::string(psVar1 + ((int)psVar7 - (int)psVar6),param_3);
  *(undefined4 *)(psVar1 + ((int)psVar7 - (int)psVar6) + 0x18) = *(undefined4 *)(param_3 + 0x18);
  this_00 = psVar1;
  for (psVar8 = psVar6; param_2 != psVar8; psVar8 = psVar8 + 0x1c) {
    std::__cxx11::string::string(this_00,psVar8);
    *(undefined4 *)(this_00 + 0x18) = *(undefined4 *)(psVar8 + 0x18);
    std::__cxx11::string::_M_dispose();
    this_00 = this_00 + 0x1c;
  }
  uVar3 = ((uint)((int)psVar7 - (int)psVar6) >> 2) * 0x36db6db7 & 0x3fffffff;
  psVar8 = psVar1 + uVar3 * 0x1c + 0x1c;
  for (psVar7 = psVar6 + uVar3 * 0x1c; psVar9 != psVar7; psVar7 = psVar7 + 0x1c) {
    std::__cxx11::string::string(psVar8,psVar7);
    *(undefined4 *)(psVar8 + 0x18) = *(undefined4 *)(psVar7 + 0x18);
    std::__cxx11::string::_M_dispose();
    psVar8 = psVar8 + 0x1c;
  }
  if (psVar6 != (string *)0x0) {
    operator_delete(psVar6);
  }
  *(string **)this = psVar1;
  *(string **)(this + 4) =
       psVar1 + uVar3 * 0x1c + 0x1c +
       (((uint)((int)psVar9 - (int)(psVar6 + uVar3 * 0x1c)) >> 2) * 0x36db6db7 & 0x3fffffff) * 0x1c;
  *(string **)(this + 8) = psVar1 + uVar5 * 0x1c;
  return;
}
