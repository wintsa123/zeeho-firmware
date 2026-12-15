// 功能：实现 bt_wake_up_host_mode_set：设置、写入或发送数据；调用 builtin_strncpy、open、write、close，使用字符串 "/proc/bluetooth/sleep/lpm"，根据条件分支处理，返回处理结果。
// 名称：bt_wake_up_host_mode_set
// 地址：0x18b14
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

int bt_wake_up_host_mode_set(int param_1)

{
  int __fd;
  ssize_t sVar1;
  int iVar2;
  undefined1 local_59;
  char local_58 [68];

  local_59 = 0x30;
  builtin_strncpy(local_58,"/proc/bluetooth/sleep/lpm",0x1a);
  __fd = open(local_58,1);
  if (__fd < 0) {
    iVar2 = -1;
  }
  else {
    if (param_1 == 1) {
      local_59 = 0x31;
    }
    else {
      local_59 = 0x30;
    }
    sVar1 = write(__fd,&local_59,1);
    iVar2 = sVar1 >> 0x1f;
    close(__fd);
  }
  return iVar2;
}
