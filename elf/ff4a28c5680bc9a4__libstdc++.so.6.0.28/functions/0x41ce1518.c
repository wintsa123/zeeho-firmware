// 功能：实现 do_get_monthname：查询、读取或获取所需数据；调用 use_facet<std::__timepunct<wchar_t>>、_M_extract_wday_or_month，根据条件分支处理，读写参数对象字段。
// 名称：do_get_monthname
// 地址：0x41ce1518
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get_monthname(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*) const */

undefined4 *
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
do_get_monthname(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int *param_5,int param_6,int param_7,uint *param_8,int param_9)

{
  __timepunct *p_Var1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int *local_98;
  int iStack_94;
  int *local_90;
  int local_8c;
  undefined4 local_88;
  int local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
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
  undefined4 uStack_28;
  undefined4 local_24;

  local_90 = (int *)param_3;
  local_8c = param_4;
  p_Var1 = use_facet<std::__timepunct<wchar_t>>((locale *)(param_7 + 0x6c));
  iVar4 = *(int *)(p_Var1 + 8);
  local_80 = *(undefined4 *)(iVar4 + 0x94);
  uStack_7c = *(undefined4 *)(iVar4 + 0x98);
  local_78 = *(undefined4 *)(iVar4 + 0x9c);
  local_74 = *(undefined4 *)(iVar4 + 0xa0);
  uStack_70 = *(undefined4 *)(iVar4 + 0xa4);
  local_6c = *(undefined4 *)(iVar4 + 0xa8);
  local_68 = *(undefined4 *)(iVar4 + 0xac);
  uStack_64 = *(undefined4 *)(iVar4 + 0xb0);
  local_60 = *(undefined4 *)(iVar4 + 0xb4);
  local_5c = *(undefined4 *)(iVar4 + 0xb8);
  uStack_58 = *(undefined4 *)(iVar4 + 0xbc);
  local_54 = *(undefined4 *)(iVar4 + 0xc0);
  local_50 = *(undefined4 *)(iVar4 + 100);
  uStack_4c = *(undefined4 *)(iVar4 + 0x68);
  local_48 = *(undefined4 *)(iVar4 + 0x6c);
  local_44 = *(undefined4 *)(iVar4 + 0x70);
  local_40 = *(undefined4 *)(iVar4 + 0x74);
  local_24 = *(undefined4 *)(iVar4 + 0x90);
  local_3c = *(undefined4 *)(iVar4 + 0x78);
  local_38 = *(undefined4 *)(iVar4 + 0x7c);
  local_34 = *(undefined4 *)(iVar4 + 0x80);
  local_30 = *(undefined4 *)(iVar4 + 0x84);
  local_2c = *(undefined4 *)(iVar4 + 0x88);
  uStack_28 = *(undefined4 *)(iVar4 + 0x8c);
  local_84 = 0;
  _M_extract_wday_or_month
            (&local_98,param_2,local_90,local_8c,param_5,param_6,&local_88,&local_80,0xc,param_7,
             &local_84);
  local_90 = local_98;
  local_8c = iStack_94;
  if (local_84 == 0) {
    *(undefined4 *)(param_9 + 0x10) = local_88;
  }
  else {
    *param_8 = *param_8 | 4;
  }
  uVar2 = (uint)(iStack_94 == -1);
  if (local_98 == (int *)0x0) {
    uVar2 = 0;
  }
  piVar3 = local_98;
  uVar6 = (uint)(iStack_94 == -1);
  if (uVar2 != 0) {
    if ((int *)local_98[2] < (int *)local_98[3]) {
      iVar4 = *(int *)local_98[2];
    }
    else {
      iVar4 = (**(code **)(*local_98 + 0x24))(local_98);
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
  bVar7 = uVar6 == uVar5;
  if (bVar7) {
    uVar5 = *param_8;
  }
  *param_1 = piVar3;
  param_1[1] = local_8c;
  if (bVar7) {
    *param_8 = uVar5 | 2;
  }
  return param_1;
}
