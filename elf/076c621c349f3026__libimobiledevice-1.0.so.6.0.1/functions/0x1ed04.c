// 功能：实现 house_arrest_get_result：查询、读取或获取所需数据；调用 property_list_service_receive_plist、plist_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：house_arrest_get_result
// 地址：0x1ed04
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int house_arrest_get_result(int *param_1,int *param_2)

{
  int iVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar1 = -1;
  }
  else if (param_1[1] == 0) {
    iVar1 = property_list_service_receive_plist();
    if (iVar1 + 3U < 4) {
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      iVar1 = -0x100;
    }
    if (*param_2 != 0) {
      plist_free();
      *param_2 = 0;
    }
  }
  else {
    iVar1 = -4;
  }
  return iVar1;
}
