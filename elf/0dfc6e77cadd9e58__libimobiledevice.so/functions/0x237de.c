// 功能：实现 restored_send：设置、写入或发送数据；调用 property_list_service_send_xml_plist，根据条件分支处理，返回处理结果。
// 名称：restored_send
// 地址：0x237de
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 restored_send(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == (undefined4 *)0x0) || (param_2 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = property_list_service_send_xml_plist(*param_1);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0xffffff00;
    }
  }
  return uVar2;
}
