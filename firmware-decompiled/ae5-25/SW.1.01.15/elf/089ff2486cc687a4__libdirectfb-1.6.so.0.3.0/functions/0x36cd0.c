// 功能：实现 DirectFBSetOption：设置、写入或发送数据；调用 direct_messages_error、dfb_config_set，使用字符串 "DirectFBSetOption: DirectFBInit has to be cal…"，根据条件分支处理，返回处理结果。
// 名称：DirectFBSetOption
// 地址：0x36cd0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 DirectFBSetOption(int param_1)

{
  undefined4 uVar1;

  if (dfb_config == 0) {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_error
                ("DirectFBSetOption: DirectFBInit has to be called before DirectFBSetOption!\n");
      return 0x192fa3aa;
    }
    uVar1 = 0x192fa3aa;
  }
  else {
    if (param_1 != 0) {
      uVar1 = dfb_config_set();
      return uVar1;
    }
    uVar1 = 0x192fa3b1;
  }
  return uVar1;
}
