// 功能：实现 companion_proxy_send：设置、写入或发送数据；调用 property_list_service_send_binary_plist，操作全局量 DAT_000266a0，根据条件分支处理，返回处理结果。
// 名称：companion_proxy_send
// 地址：0x218d4
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 companion_proxy_send(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = property_list_service_send_binary_plist(*param_1);
  if (iVar1 + 6U < 7) {
    uVar2 = *(undefined4 *)(&DAT_000266a0 + (iVar1 + 6U) * 4);
  }
  else {
    uVar2 = 0xffffff00;
  }
  return uVar2;
}
