// 功能：实现 instproxy_status_get_percent_complete：查询、读取或获取所需数据；调用 plist_dict_get_item、plist_get_uint_val，使用字符串 "PercentComplete"，根据条件分支处理，读写参数对象字段。
// 名称：instproxy_status_get_percent_complete
// 地址：0x1c3b0
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void instproxy_status_get_percent_complete(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 local_10;

  local_10 = 0;
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar1 = plist_dict_get_item(param_1,"PercentComplete"), iVar1 != 0)) {
    plist_get_uint_val(iVar1,&local_10);
    *param_2 = (undefined4)local_10;
  }
  return;
}
