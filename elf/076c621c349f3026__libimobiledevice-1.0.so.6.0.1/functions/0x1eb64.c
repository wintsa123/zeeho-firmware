// 功能：实现 mobilebackup_send_error：输出日志或调试信息；调用 plist_new_dict、plist_new_string、plist_dict_set_item、FUN_0001e63c、plist_free，使用字符串 "BackupErrorReasonKey"，根据条件分支处理，读写参数对象字段。
// 名称：mobilebackup_send_error
// 地址：0x1eb64
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 mobilebackup_send_error(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if ((param_1 == (int *)0x0) || (param_2 == 0 || *param_1 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar1 = plist_new_dict();
    uVar2 = plist_new_string(param_2);
    plist_dict_set_item(uVar1,"BackupErrorReasonKey",uVar2);
    uVar2 = FUN_0001e63c(param_1,"BackupMessageError",uVar1);
    plist_free(uVar1);
  }
  return uVar2;
}
