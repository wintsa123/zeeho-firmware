// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDBusUnixFileDescriptor::fileDescriptor、FUN_0002421c、FUN_00024232、FUN_00038186、FUN_00022f08，使用字符串 "Invalid file descriptor passed in arguments"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00039e58
// 地址：0x39e58
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00039e58(int param_1,QDBusUnixFileDescriptor *param_2)

{
  int local_20;
  undefined1 auStack_1c [4];
  undefined4 local_18;
  undefined4 uStack_14;

  local_20 = QDBusUnixFileDescriptor::fileDescriptor(param_2);
  if ((*(int *)(param_1 + 0x4c) == 0) && (local_20 == -1)) {
    FUN_0002421c(&local_18,"Invalid file descriptor passed in arguments");
    FUN_00024232(auStack_1c,local_18,uStack_14);
    FUN_00038186(param_1,auStack_1c);
    FUN_00022f08(auStack_1c);
  }
  else {
    FUN_00038048(param_1 + 0x10,*(int *)(param_1 + 0x4c),0x68,&local_20);
  }
  return;
}
