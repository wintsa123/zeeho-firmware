// 功能：实现 rtnl_class_delete：清理、释放相关资源或注销对象；调用 rtnl_class_build_delete_request、nl_send_sync，根据条件分支处理。
// 名称：rtnl_class_delete
// 地址：0x29438
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_class_delete(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;

  iVar1 = rtnl_class_build_delete_request(param_2,&local_c);
  if (-1 < iVar1) {
    nl_send_sync(param_1,local_c);
  }
  return;
}
