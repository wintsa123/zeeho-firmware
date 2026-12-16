// 功能：实现 pair_record_get_host_id：查询、读取或获取所需数据；调用 plist_dict_get_item、plist_get_node_type、plist_get_string_val，使用字符串 "HostID"，根据条件分支处理。
// 名称：pair_record_get_host_id
// 地址：0x22ef0
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4
pair_record_get_host_id(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = plist_dict_get_item(param_1,"HostID",param_3,param_4,param_4);
  if ((iVar1 == 0) || (iVar2 = plist_get_node_type(), iVar2 != 3)) {
    return 0;
  }
  plist_get_string_val(iVar1,param_2);
  return 0;
}
