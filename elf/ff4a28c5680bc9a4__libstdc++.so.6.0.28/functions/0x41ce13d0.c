// 功能：实现 do_get_weekday：查询、读取或获取所需数据；调用 use_facet<std::__timepunct<wchar_t>>、_M_extract_wday_or_month，根据条件分支处理，读写参数对象字段。
// 名称：do_get_weekday
// 地址：0x41ce13d0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get_weekday(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*) const */

undefined4 *
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
do_get_weekday(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              int *param_5,int param_6,int param_7,uint *param_8,int param_9)

{
  __timepunct *p_Var1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int *local_68;
  int iStack_64;
  int *local_60;
  int local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_60 = (int *)param_3;
  local_5c = param_4;
  p_Var1 = use_facet<std::__timepunct<wchar_t>>((locale *)(param_7 + 0x6c));
  local_54 = 0;
  iVar4 = *(int *)(p_Var1 + 8);
  uStack_4c = *(undefined4 *)(iVar4 + 0x4c);
  local_48 = *(undefined4 *)(iVar4 + 0x50);
  local_50 = *(undefined4 *)(iVar4 + 0x48);
  local_44 = *(undefined4 *)(iVar4 + 0x54);
  local_40 = *(undefined4 *)(iVar4 + 0x58);
  local_3c = *(undefined4 *)(iVar4 + 0x5c);
  local_38 = *(undefined4 *)(iVar4 + 0x60);
  local_34 = *(undefined4 *)(iVar4 + 0x2c);
  local_30 = *(undefined4 *)(iVar4 + 0x30);
  local_2c = *(undefined4 *)(iVar4 + 0x34);
  local_28 = *(undefined4 *)(iVar4 + 0x38);
  local_24 = *(undefined4 *)(iVar4 + 0x3c);
  local_20 = *(undefined4 *)(iVar4 + 0x40);
  uStack_1c = *(undefined4 *)(iVar4 + 0x44);
  _M_extract_wday_or_month
            (&local_68,param_2,local_60,local_5c,param_5,param_6,&local_58,&local_50,7,param_7,
             &local_54);
  local_60 = local_68;
  local_5c = iStack_64;
  if (local_54 == 0) {
    *(undefined4 *)(param_9 + 0x18) = local_58;
  }
  else {
    *param_8 = *param_8 | 4;
  }
  uVar2 = (uint)(iStack_64 == -1);
  if (local_68 == (int *)0x0) {
    uVar2 = 0;
  }
  piVar3 = local_68;
  uVar6 = (uint)(iStack_64 == -1);
  if (uVar2 != 0) {
    if ((int *)local_68[2] < (int *)local_68[3]) {
      iVar4 = *(int *)local_68[2];
    }
    else {
      iVar4 = (**(code **)(*local_68 + 0x24))(local_68);
    }
    if (iVar4 == -1) {
      piVar3 = (int *)0x0;
      uVar6 = uVar2;
    }
    else {
      uVar6 = 0;
    }
  }
  uVar5 = (uint)(param_6 == -1);
  uVar2 = uVar5;
  if (param_5 == (int *)0x0) {
    uVar2 = 0;
  }
  if (uVar2 != 0) {
    if ((int *)param_5[2] < (int *)param_5[3]) {
      iVar4 = *(int *)param_5[2];
    }
    else {
      iVar4 = (**(code **)(*param_5 + 0x24))();
    }
    uVar5 = (uint)(iVar4 == -1);
  }
  bVar7 = uVar5 == uVar6;
  if (bVar7) {
    uVar5 = *param_8;
  }
  *param_1 = piVar3;
  param_1[1] = local_5c;
  if (bVar7) {
    *param_8 = uVar5 | 2;
  }
  return param_1;
}
