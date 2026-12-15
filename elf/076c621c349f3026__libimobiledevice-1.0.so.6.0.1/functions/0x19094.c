// 功能：实现 lockdownd_send：设置、写入或发送数据；调用 property_list_service_send_xml_plist，操作全局量 DAT_000250b0，根据条件分支处理，返回处理结果。
// 名称：lockdownd_send
// 地址：0x19094
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 lockdownd_send(undefined4 *param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0 || param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  iVar1 = property_list_service_send_xml_plist(*param_1);
  if (iVar1 + 5U < 6) {
    return *(undefined4 *)(&DAT_000250b0 + (iVar1 + 5U) * 4);
  }
  return 0xffffff00;
}
