// 功能：实现 do_get_weekday：查询、读取或获取所需数据；调用 use_facet<std::__timepunct<char>>、use_facet<std::ctype<char>>、_M_extract_wday_or_month，操作全局量 LAB_00259e24、LAB_00259dca，根据条件分支处理，读写参数对象字段。
// 名称：do_get_weekday
// 地址：0x259d00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get_weekday(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*)
   const */

undefined4 *
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get_weekday
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5
          ,int param_6,int param_7,uint *param_8,int param_9)

{
  __timepunct *p_Var1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  int *local_78;
  uint uStack_74;
  int *local_70;
  uint uStack_6c;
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
  uStack_6c = param_4;
  p_Var1 = use_facet<std::__timepunct<char>>((locale *)(param_7 + 0x6c));
  use_facet<std::ctype<char>>((locale *)(param_7 + 0x6c));
  iVar2 = *(int *)(p_Var1 + 8);
  local_64 = 0;
  local_60 = *(undefined4 *)(iVar2 + 0x48);
  uStack_5c = *(undefined4 *)(iVar2 + 0x4c);
  local_58 = *(undefined4 *)(iVar2 + 0x50);
  local_54 = *(undefined4 *)(iVar2 + 0x54);
  local_50 = *(undefined4 *)(iVar2 + 0x58);
  local_4c = *(undefined4 *)(iVar2 + 0x5c);
  local_48 = *(undefined4 *)(iVar2 + 0x60);
  local_44 = *(undefined4 *)(iVar2 + 0x2c);
  local_40 = *(undefined4 *)(iVar2 + 0x30);
  local_3c = *(undefined4 *)(iVar2 + 0x34);
  local_38 = *(undefined4 *)(iVar2 + 0x38);
  local_34 = *(undefined4 *)(iVar2 + 0x3c);
  local_30 = *(undefined4 *)(iVar2 + 0x40);
  uStack_2c = *(undefined4 *)(iVar2 + 0x44);
  _M_extract_wday_or_month
            (&local_78,param_2,local_70,uStack_6c,param_5,param_6,&local_68,&local_60,7,param_7,
             &local_64);
  local_70 = local_78;
  uStack_6c = uStack_74;
  if (local_64 == 0) {
    *(undefined4 *)(param_9 + 0x18) = local_68;
  }
  else {
    *param_8 = *param_8 | 4;
  }
  if (local_78 == (int *)0x0) {
LAB_00259e24:
    piVar3 = (int *)0x0;
    uVar4 = uStack_74;
    if (param_5 != (int *)0x0) {
      if (param_6 != -1) {
        piVar3 = (int *)0x0;
        goto LAB_00259dca;
      }
      piVar3 = (int *)0x0;
      if ((uint)param_5[2] < (uint)param_5[3]) goto LAB_00259dca;
      bVar5 = true;
LAB_00259dfa:
      iVar2 = (**(code **)(*param_5 + 0x24))(param_5);
      uStack_74 = uVar4;
      if ((iVar2 == -1) != bVar5) goto LAB_00259dca;
    }
  }
  else {
    uVar4 = uStack_74;
    if (uStack_74 == 0xffffffff) {
      if ((byte *)local_78[2] < (byte *)local_78[3]) {
        uVar4 = (uint)*(byte *)local_78[2];
      }
      else {
        uVar4 = (**(code **)(*local_78 + 0x24))(local_78);
        if (uVar4 == 0xffffffff) goto LAB_00259e24;
      }
    }
    piVar3 = local_78;
    uStack_74 = uVar4;
    if (param_5 == (int *)0x0) goto LAB_00259dca;
    if ((param_6 == -1) && ((uint)param_5[3] <= (uint)param_5[2])) {
      bVar5 = false;
      goto LAB_00259dfa;
    }
  }
  *param_8 = *param_8 | 2;
  uStack_74 = uVar4;
LAB_00259dca:
  *param_1 = piVar3;
  param_1[1] = uStack_74;
  return param_1;
}
