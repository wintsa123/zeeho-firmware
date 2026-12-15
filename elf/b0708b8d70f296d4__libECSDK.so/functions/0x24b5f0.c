// 功能：实现 do_get_weekday：查询、读取或获取所需数据；调用 use_facet<std::__timepunct<wchar_t>>、use_facet<std::ctype<wchar_t>>、_M_extract_wday_or_month，操作全局量 LAB_0024b6d0、LAB_0024b6a0，根据条件分支处理，读写参数对象字段。
// 名称：do_get_weekday
// 地址：0x24b5f0
// 组件：libECSDK.so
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
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int *local_78;
  int iStack_74;
  int *local_70;
  int iStack_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_70 = (int *)param_3;
  iStack_6c = param_4;
  p_Var1 = use_facet<std::__timepunct<wchar_t>>((locale *)(param_7 + 0x6c));
  use_facet<std::ctype<wchar_t>>((locale *)(param_7 + 0x6c));
  iVar3 = *(int *)(p_Var1 + 8);
  local_64 = 0;
  local_60 = *(undefined4 *)(iVar3 + 0x48);
  uStack_5c = *(undefined4 *)(iVar3 + 0x4c);
  local_58 = *(undefined4 *)(iVar3 + 0x50);
  local_54 = *(undefined4 *)(iVar3 + 0x54);
  local_50 = *(undefined4 *)(iVar3 + 0x58);
  local_4c = *(undefined4 *)(iVar3 + 0x5c);
  local_48 = *(undefined4 *)(iVar3 + 0x60);
  local_44 = *(undefined4 *)(iVar3 + 0x2c);
  local_40 = *(undefined4 *)(iVar3 + 0x30);
  local_3c = *(undefined4 *)(iVar3 + 0x34);
  local_38 = *(undefined4 *)(iVar3 + 0x38);
  local_34 = *(undefined4 *)(iVar3 + 0x3c);
  local_30 = *(undefined4 *)(iVar3 + 0x40);
  uStack_2c = *(undefined4 *)(iVar3 + 0x44);
  _M_extract_wday_or_month
            (&local_78,param_2,local_70,iStack_6c,param_5,param_6,&local_68,&local_60,7,param_7,
             &local_64);
  local_70 = local_78;
  iStack_6c = iStack_74;
  if (local_64 == 0) {
    *(undefined4 *)(param_9 + 0x18) = local_68;
    if (local_78 == (int *)0x0) goto LAB_0024b6d0;
LAB_0024b6a0:
    iVar3 = iStack_74;
    if (iStack_74 == -1) {
      if ((int *)local_78[2] < (int *)local_78[3]) {
        iVar3 = *(int *)local_78[2];
      }
      else {
        iVar3 = (**(code **)(*local_78 + 0x24))(local_78);
      }
      if (iVar3 == -1) goto LAB_0024b6d0;
    }
    piVar4 = local_78;
    if (param_5 == (int *)0x0) goto LAB_0024b6b8;
    if (param_6 == -1) {
      bVar5 = false;
      goto LAB_0024b70c;
    }
  }
  else {
    *param_8 = *param_8 | 4;
    if (local_78 != (int *)0x0) goto LAB_0024b6a0;
LAB_0024b6d0:
    piVar4 = (int *)0x0;
    iVar3 = iStack_74;
    if (param_5 != (int *)0x0) {
      if (param_6 != -1) {
        *param_1 = 0;
        param_1[1] = iStack_74;
        return param_1;
      }
      bVar5 = true;
      piVar4 = (int *)0x0;
LAB_0024b70c:
      if ((int *)param_5[2] < (int *)param_5[3]) {
        iVar2 = *(int *)param_5[2];
      }
      else {
        iVar2 = (**(code **)(*param_5 + 0x24))(param_5);
      }
      if ((iVar2 == -1) != bVar5) {
        *param_1 = piVar4;
        param_1[1] = iVar3;
        return param_1;
      }
    }
  }
  *param_8 = *param_8 | 2;
LAB_0024b6b8:
  *param_1 = piVar4;
  param_1[1] = iVar3;
  return param_1;
}
