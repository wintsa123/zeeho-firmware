// 功能：将调用转交给 FUN_0001e63c。
// 名称：mobilebackup_send_backup_file_received
// 地址：0x1e92c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void mobilebackup_send_backup_file_received(undefined4 param_1)

{
  FUN_0001e63c(param_1,"kBackupMessageBackupFileReceived",0);
  return;
}
