// 功能：实现 config_key_write_int：设置、写入或发送数据；调用 sprintf、config_key_write，使用字符串 "%d"，根据条件分支处理。
// 名称：config_key_write_int
// 地址：0x229c4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void config_key_write_int(undefined4 param_1,int param_2)

{
  char acStack_50 [68];

  if (param_2 < 0) {
    param_2 = 0;
  }
  sprintf(acStack_50,"%d",param_2);
  config_key_write(param_1,acStack_50);
  return;
}
