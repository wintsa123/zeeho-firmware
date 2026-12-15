// 功能：实现 get：查询、读取或获取所需数据；调用 use_facet<std::ctype<wchar_t>>、_M_extract_via_format，根据条件分支处理，读写参数对象字段。
// 名称：get
// 地址：0x41ce2428
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*, char, char) const */

undefined4 *
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::get
          (undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5,
          int param_6,int param_7,uint *param_8,undefined4 param_9,byte param_10,byte param_11)

{
  ctype *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int *local_58;
  int iStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  int *local_48;
  int local_44;
  int *local_40;
  int iStack_3c;
  undefined4 local_38;
  uint local_34;
  uint uStack_30;
  undefined4 local_2c;

  uVar6 = (uint)param_10;
  uVar5 = (uint)param_11;
  local_50 = param_3;
  local_4c = param_4;
  if (*(code **)(*param_2 + 0x20) != do_get) {
    (**(code **)(*param_2 + 0x20))
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar6,uVar5);
    return param_1;
  }
  local_40 = param_5;
  iStack_3c = param_6;
  local_48 = (int *)param_3;
  local_44 = param_4;
  pcVar1 = use_facet<std::ctype<wchar_t>>((locale *)(param_7 + 0x6c));
  *param_8 = 0;
  local_38 = (**(code **)(*(int *)pcVar1 + 0x28))(pcVar1,0x25);
  if (uVar5 == 0) {
    uStack_30 = 0;
    local_34 = uVar6;
  }
  else {
    local_2c = 0;
    local_34 = uVar5;
    uStack_30 = uVar6;
  }
  local_40 = param_5;
  iStack_3c = param_6;
  local_48 = (int *)param_3;
  local_44 = param_4;
  _M_extract_via_format
            (&local_58,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_38);
  local_48 = local_58;
  local_44 = iStack_54;
  bVar7 = iStack_54 == -1;
  piVar4 = local_58;
  if (local_58 != (int *)0x0 && bVar7) {
    if ((int *)local_58[2] < (int *)local_58[3]) {
      iVar3 = *(int *)local_58[2];
    }
    else {
      iVar3 = (**(code **)(*local_58 + 0x24))(local_58);
    }
    bVar7 = iVar3 == -1;
    if (bVar7) {
      local_58 = (int *)0x0;
    }
    piVar4 = local_58;
  }
  bVar2 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar2) {
    if ((int *)param_5[2] < (int *)param_5[3]) {
      iVar3 = *(int *)param_5[2];
    }
    else {
      iVar3 = (**(code **)(*param_5 + 0x24))(param_5);
    }
    bVar2 = iVar3 == -1;
  }
  if (bVar7 == bVar2) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = piVar4;
  param_1[1] = iStack_54;
  return param_1;
}
