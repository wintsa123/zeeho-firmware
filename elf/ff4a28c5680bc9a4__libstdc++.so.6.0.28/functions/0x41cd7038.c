// 功能：实现 _M_extract_num：查询、读取或获取所需数据；调用 use_facet<std::ctype<char>>，操作全局量 LAB_41cd7198、LAB_41cd71b8，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_num
// 地址：0x41cd7038
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_num(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, int&, int, int, unsigned int,
   std::ios_base&, std::_Ios_Iostate&) const */

undefined4 *
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_num
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,int param_6
          ,uint *param_7,int param_8,int param_9,uint param_10,int param_11,uint *param_12)

{
  bool bVar1;
  ctype *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  int *local_44;

  local_44 = param_5;
  pcVar2 = use_facet<std::ctype<char>>((locale *)(param_11 + 0x6c));
  if (param_10 == 2) {
    uVar7 = 10;
  }
  else if (param_10 == 4) {
    uVar7 = 1000;
  }
  else {
    uVar7 = 1;
  }
  uVar8 = 0;
  uVar9 = 0;
  while( true ) {
    bVar1 = param_4 == 0xffffffff;
    bVar10 = param_3 != (int *)0x0;
    bVar6 = bVar1;
    if (bVar10 && bVar1) {
      if ((uint)param_3[2] < (uint)param_3[3]) {
        bVar6 = false;
      }
      else {
        iVar3 = (**(code **)(*param_3 + 0x24))(param_3);
        if (iVar3 == -1) {
          param_3 = (int *)0x0;
        }
        bVar6 = iVar3 == -1 && (bVar10 && bVar1);
      }
    }
    if (local_44 != (int *)0x0 && param_6 == -1) {
      if (((uint)local_44[3] <= (uint)local_44[2]) &&
         (iVar3 = (**(code **)(*local_44 + 0x24))(), iVar3 == -1)) {
        bVar6 = (bool)(bVar6 ^ 1);
        local_44 = (int *)0x0;
      }
    }
    else {
      bVar6 = (bool)(bVar6 ^ param_6 == -1);
    }
    if (param_10 <= uVar9) {
      bVar6 = false;
    }
    if (!bVar6) break;
    if (param_3 != (int *)0x0 && bVar1) {
      if ((byte *)param_3[2] < (byte *)param_3[3]) {
        uVar4 = (uint)*(byte *)param_3[2];
      }
      else {
        uVar4 = (**(code **)(*param_3 + 0x24))(param_3);
        if (uVar4 == 0xffffffff) {
          uVar4 = 0xff;
          param_3 = (int *)0x0;
        }
        else {
          uVar4 = uVar4 & 0xff;
        }
      }
    }
    else {
      uVar4 = param_4 & 0xff;
    }
    uVar5 = (uint)(byte)pcVar2[uVar4 + 0x11d];
    if (uVar5 == 0) {
      uVar5 = uVar4;
      if (*(code **)(*(int *)pcVar2 + 0x20) != ctype<char>::do_narrow) {
        uVar5 = (**(code **)(*(int *)pcVar2 + 0x20))(pcVar2,uVar4,0x2a);
      }
      if (uVar5 == 0x2a) goto LAB_41cd7198;
      pcVar2[uVar4 + 0x11d] = SUB41(uVar5,0);
    }
    if (9 < (uVar5 - 0x30 & 0xff)) goto LAB_41cd7198;
    uVar8 = uVar8 * 10 + (uVar5 - 0x30);
    if ((param_9 < (int)(uVar8 * uVar7)) || ((int)(uVar8 * uVar7 + uVar7) <= param_8))
    goto LAB_41cd7198;
    uVar7 = uVar7 / 10;
    if ((uint)param_3[2] < (uint)param_3[3]) {
      param_3[2] = param_3[2] + 1;
    }
    else {
      (**(code **)(*param_3 + 0x28))(param_3);
    }
    uVar9 = uVar9 + 1;
    param_4 = 0xffffffff;
  }
  if (uVar9 == param_10) {
    *param_7 = uVar8;
    goto LAB_41cd71b8;
  }
LAB_41cd7198:
  if (param_10 == 4 && uVar9 == 2) {
    uVar8 = uVar8 - 100;
  }
  else {
    uVar8 = *param_12 | 4;
    param_7 = param_12;
  }
  *param_7 = uVar8;
LAB_41cd71b8:
  *param_1 = param_3;
  param_1[1] = param_4;
  return param_1;
}
