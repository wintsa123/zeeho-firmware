// 功能：实现 do_get_time：查询、读取或获取所需数据；调用 use_facet<std::__timepunct<wchar_t>>、_M_extract_via_format，操作全局量 LAB_0024cafa、LAB_0024cb22，根据条件分支处理，读写参数对象字段。
// 名称：do_get_time
// 地址：0x24ca70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get_time(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*) const */

undefined4 *
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
do_get_time(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
           int *param_5,int param_6,int param_7,uint *param_8,undefined4 param_9)

{
  __timepunct *p_Var1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int *local_30;
  int iStack_2c;
  int *local_28;
  int iStack_24;

  local_28 = (int *)param_3;
  iStack_24 = param_4;
  p_Var1 = use_facet<std::__timepunct<wchar_t>>((locale *)(param_7 + 0x6c));
  _M_extract_via_format
            (&local_30,param_2,local_28,iStack_24,param_5,param_6,param_7,param_8,param_9,
             *(undefined4 *)(*(int *)(p_Var1 + 8) + 0x10));
  local_28 = local_30;
  iStack_24 = iStack_2c;
  if (local_30 == (int *)0x0) {
LAB_0024cafa:
    piVar4 = (int *)0x0;
    iVar2 = iStack_2c;
    if (param_5 != (int *)0x0) {
      if (param_6 != -1) {
        *param_1 = 0;
        param_1[1] = iStack_2c;
        return param_1;
      }
      bVar5 = true;
      piVar4 = (int *)0x0;
LAB_0024cb22:
      if ((int *)param_5[2] < (int *)param_5[3]) {
        iVar3 = *(int *)param_5[2];
      }
      else {
        iVar3 = (**(code **)(*param_5 + 0x24))(param_5);
      }
      if ((iVar3 == -1) != bVar5) {
        *param_1 = piVar4;
        param_1[1] = iVar2;
        return param_1;
      }
    }
  }
  else {
    iVar2 = iStack_2c;
    if (iStack_2c == -1) {
      if ((int *)local_30[2] < (int *)local_30[3]) {
        iVar2 = *(int *)local_30[2];
      }
      else {
        iVar2 = (**(code **)(*local_30 + 0x24))(local_30);
      }
      if (iVar2 == -1) goto LAB_0024cafa;
    }
    piVar4 = local_30;
    if (param_5 == (int *)0x0) goto LAB_0024cadc;
    if (param_6 == -1) {
      bVar5 = false;
      goto LAB_0024cb22;
    }
  }
  *param_8 = *param_8 | 2;
LAB_0024cadc:
  *param_1 = piVar4;
  param_1[1] = iVar2;
  return param_1;
}
