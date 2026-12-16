// 功能：实现 do_get_monthname：查询、读取或获取所需数据；调用 use_facet<std::__timepunct<char>>、use_facet<std::ctype<char>>、_M_extract_wday_or_month，操作全局量 LAB_00259fb2、LAB_00259f58，根据条件分支处理，读写参数对象字段。
// 名称：do_get_monthname
// 地址：0x259e48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get_monthname(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*)
   const */

undefined4 *
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get_monthname
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5
          ,int param_6,int param_7,uint *param_8,int param_9)

{
  __timepunct *p_Var1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  int *local_a0;
  uint uStack_9c;
  int *local_98;
  uint uStack_94;
  undefined4 local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_98 = (int *)param_3;
  uStack_94 = param_4;
  p_Var1 = use_facet<std::__timepunct<char>>((locale *)(param_7 + 0x6c));
  use_facet<std::ctype<char>>((locale *)(param_7 + 0x6c));
  iVar2 = *(int *)(p_Var1 + 8);
  local_88 = *(undefined4 *)(iVar2 + 0x94);
  uStack_84 = *(undefined4 *)(iVar2 + 0x98);
  local_80 = *(undefined4 *)(iVar2 + 0x9c);
  uStack_74 = *(undefined4 *)(iVar2 + 0xa8);
  local_7c = *(undefined4 *)(iVar2 + 0xa0);
  local_78 = *(undefined4 *)(iVar2 + 0xa4);
  local_70 = *(undefined4 *)(iVar2 + 0xac);
  uStack_68 = *(undefined4 *)(iVar2 + 0xb4);
  local_6c = *(undefined4 *)(iVar2 + 0xb0);
  local_64 = *(undefined4 *)(iVar2 + 0xb8);
  uStack_5c = *(undefined4 *)(iVar2 + 0xc0);
  local_60 = *(undefined4 *)(iVar2 + 0xbc);
  local_58 = *(undefined4 *)(iVar2 + 100);
  uStack_50 = *(undefined4 *)(iVar2 + 0x6c);
  local_54 = *(undefined4 *)(iVar2 + 0x68);
  local_4c = *(undefined4 *)(iVar2 + 0x70);
  local_8c = 0;
  local_48 = *(undefined4 *)(iVar2 + 0x74);
  local_44 = *(undefined4 *)(iVar2 + 0x78);
  local_40 = *(undefined4 *)(iVar2 + 0x7c);
  local_3c = *(undefined4 *)(iVar2 + 0x80);
  local_38 = *(undefined4 *)(iVar2 + 0x84);
  local_34 = *(undefined4 *)(iVar2 + 0x88);
  local_30 = *(undefined4 *)(iVar2 + 0x8c);
  local_2c = *(undefined4 *)(iVar2 + 0x90);
  _M_extract_wday_or_month
            (&local_a0,param_2,local_98,uStack_94,param_5,param_6,&local_90,&local_88,0xc,param_7,
             &local_8c);
  local_98 = local_a0;
  uStack_94 = uStack_9c;
  if (local_8c == 0) {
    *(undefined4 *)(param_9 + 0x10) = local_90;
  }
  else {
    *param_8 = *param_8 | 4;
  }
  if (local_a0 == (int *)0x0) {
LAB_00259fb2:
    piVar3 = (int *)0x0;
    uVar4 = uStack_9c;
    if (param_5 != (int *)0x0) {
      if ((param_6 != -1) || ((uint)param_5[2] < (uint)param_5[3])) {
        piVar3 = (int *)0x0;
        goto LAB_00259f58;
      }
      bVar5 = true;
      piVar3 = (int *)0x0;
LAB_00259f88:
      iVar2 = (**(code **)(*param_5 + 0x24))(param_5);
      uStack_9c = uVar4;
      if ((iVar2 == -1) != bVar5) goto LAB_00259f58;
    }
  }
  else {
    uVar4 = uStack_9c;
    if (uStack_9c == 0xffffffff) {
      if ((byte *)local_a0[2] < (byte *)local_a0[3]) {
        uVar4 = (uint)*(byte *)local_a0[2];
      }
      else {
        uVar4 = (**(code **)(*local_a0 + 0x24))(local_a0);
        if (uVar4 == 0xffffffff) goto LAB_00259fb2;
      }
    }
    piVar3 = local_a0;
    uStack_9c = uVar4;
    if (param_5 == (int *)0x0) goto LAB_00259f58;
    if ((param_6 == -1) && ((uint)param_5[3] <= (uint)param_5[2])) {
      bVar5 = false;
      goto LAB_00259f88;
    }
  }
  *param_8 = *param_8 | 2;
  uStack_9c = uVar4;
LAB_00259f58:
  *param_1 = piVar3;
  param_1[1] = uStack_9c;
  return param_1;
}
