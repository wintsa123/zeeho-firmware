// 功能：实现 get：查询、读取或获取所需数据；调用 use_facet<std::ctype<wchar_t>>、_M_extract_via_format，操作全局量 LAB_0024ce6e、LAB_0024ce48，根据条件分支处理，读写参数对象字段。
// 名称：get
// 地址：0x24cd78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*, char, char) const */

undefined4 *
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::get
          (undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5,
          int param_6,int param_7,uint *param_8,undefined4 param_9,byte param_10,byte param_11)

{
  uint uVar1;
  ctype *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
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
  uint local_30;
  undefined4 local_2c;

  uVar1 = (uint)param_10;
  local_34 = (uint)param_11;
  local_50 = param_3;
  local_4c = param_4;
  if (*(code **)(*param_2 + 0x20) != do_get) {
    (**(code **)(*param_2 + 0x20))
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar1,
               local_34);
    return param_1;
  }
  local_48 = (int *)param_3;
  local_44 = param_4;
  pcVar2 = use_facet<std::ctype<wchar_t>>((locale *)(param_7 + 0x6c));
  iVar4 = *(int *)pcVar2;
  *param_8 = 0;
  local_38 = (**(code **)(iVar4 + 0x28))(pcVar2,0x25);
  if (local_34 == 0) {
    local_30 = 0;
    local_34 = uVar1;
  }
  else {
    local_2c = 0;
    local_30 = uVar1;
  }
  local_40 = param_5;
  iStack_3c = param_6;
  local_48 = (int *)param_3;
  local_44 = param_4;
  _M_extract_via_format
            (&local_58,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_38);
  local_48 = local_58;
  local_44 = iStack_54;
  if (local_58 == (int *)0x0) {
LAB_0024ce6e:
    piVar5 = (int *)0x0;
    iVar4 = iStack_54;
    if (param_5 != (int *)0x0) {
      if (param_6 != -1) {
        piVar5 = (int *)0x0;
        goto LAB_0024ce48;
      }
      bVar6 = true;
      piVar5 = (int *)0x0;
LAB_0024ceba:
      if ((int *)param_5[2] < (int *)param_5[3]) {
        iVar3 = *(int *)param_5[2];
      }
      else {
        iVar3 = (**(code **)(*param_5 + 0x24))(param_5);
      }
      iStack_54 = iVar4;
      if ((iVar3 == -1) != bVar6) goto LAB_0024ce48;
    }
  }
  else {
    iVar4 = iStack_54;
    if (iStack_54 == -1) {
      if ((int *)local_58[2] < (int *)local_58[3]) {
        iVar4 = *(int *)local_58[2];
      }
      else {
        iVar4 = (**(code **)(*local_58 + 0x24))(local_58);
      }
      if (iVar4 == -1) goto LAB_0024ce6e;
    }
    piVar5 = local_58;
    iStack_54 = iVar4;
    if (param_5 == (int *)0x0) goto LAB_0024ce48;
    if (param_6 == -1) {
      bVar6 = false;
      goto LAB_0024ceba;
    }
  }
  *param_8 = *param_8 | 2;
  iStack_54 = iVar4;
LAB_0024ce48:
  *param_1 = piVar5;
  param_1[1] = iStack_54;
  return param_1;
}
