// 功能：实现 preboard_receive_with_timeout：查询、读取或获取所需数据；调用 property_list_service_receive_plist_with_timeout、plist_free，操作全局量 DAT_000264ec，根据条件分支处理，读写参数对象字段。
// 名称：preboard_receive_with_timeout
// 地址：0x2162c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int preboard_receive_with_timeout(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_14 [2];

  local_14[0] = 0;
  iVar1 = property_list_service_receive_plist_with_timeout(*param_1,local_14);
  if (iVar1 + 6U < 7) {
    iVar1 = *(int *)(&DAT_000264ec + (iVar1 + 6U) * 4);
    if (iVar1 == 0 || iVar1 == -6) {
      if (iVar1 == 0) {
        *param_2 = local_14[0];
        return 0;
      }
      return iVar1;
    }
  }
  else {
    iVar1 = -0x100;
  }
  plist_free(local_14[0]);
  return iVar1;
}
