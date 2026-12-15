// 功能：实现 house_arrest_send_command：设置、写入或发送数据；调用 plist_new_dict、plist_new_string、plist_dict_set_item、house_arrest_send_request、plist_free，使用字符串 "Command"，根据条件分支处理，读写参数对象字段。
// 名称：house_arrest_send_command
// 地址：0x1eb50
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 house_arrest_send_command(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_3 == 0 || param_2 == 0)) {
    uVar2 = 0xffffffff;
  }
  else if (param_1[1] == 0) {
    uVar1 = plist_new_dict();
    uVar2 = plist_new_string(param_2);
    plist_dict_set_item(uVar1,"Command",uVar2);
    uVar2 = plist_new_string(param_3);
    plist_dict_set_item(uVar1,"Identifier",uVar2);
    uVar2 = house_arrest_send_request(param_1,uVar1);
    plist_free(uVar1);
  }
  else {
    uVar2 = 0xfffffffc;
  }
  return uVar2;
}
