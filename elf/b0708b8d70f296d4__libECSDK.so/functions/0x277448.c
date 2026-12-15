// 功能：实现 get：查询、读取或获取所需数据；调用 use_facet<std::ctype<wchar_t>>、_M_extract_via_format，操作全局量 LAB_0027752a、LAB_00277552，根据条件分支处理，读写参数对象字段。
// 名称：get
// 地址：0x277448
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*, char, char) const */

undefined4 *
std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::get
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5
          ,int param_6,int param_7,uint *param_8,undefined4 param_9,byte param_10,byte param_11)

{
  ctype *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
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
  undefined4 uStack_2c;

  local_40 = param_5;
  iStack_3c = param_6;
  local_50 = param_3;
  local_4c = param_4;
  local_48 = (int *)param_3;
  local_44 = param_4;
  pcVar1 = use_facet<std::ctype<wchar_t>>((locale *)(param_7 + 0x6c));
  iVar3 = *(int *)pcVar1;
  *param_8 = 0;
  local_38 = (**(code **)(iVar3 + 0x28))(pcVar1,0x25);
  if (param_11 == 0) {
    local_34 = (uint)param_10;
    local_30 = 0;
  }
  else {
    uStack_2c = 0;
    local_34 = (uint)param_11;
    local_30 = (uint)param_10;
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
LAB_0027752a:
    piVar4 = (int *)0x0;
    iVar3 = iStack_54;
    if (param_5 != (int *)0x0) {
      if (param_6 != -1) {
        *param_1 = 0;
        param_1[1] = iStack_54;
        return param_1;
      }
      bVar5 = true;
      piVar4 = (int *)0x0;
LAB_00277552:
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
  else {
    iVar3 = iStack_54;
    if (iStack_54 == -1) {
      if ((int *)local_58[2] < (int *)local_58[3]) {
        iVar3 = *(int *)local_58[2];
      }
      else {
        iVar3 = (**(code **)(*local_58 + 0x24))(local_58);
      }
      if (iVar3 == -1) goto LAB_0027752a;
    }
    piVar4 = local_58;
    if (param_5 == (int *)0x0) goto LAB_00277502;
    if (param_6 == -1) {
      bVar5 = false;
      goto LAB_00277552;
    }
  }
  *param_8 = *param_8 | 2;
LAB_00277502:
  *param_1 = piVar4;
  param_1[1] = iVar3;
  return param_1;
}
