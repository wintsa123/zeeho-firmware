// 功能：把十六进制 ASCII 字符转换为半字节数值，非法返回0xff。
// 名称：nibble_for_char
// 地址：0x546b0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint nibble_for_char(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 0x30U & 0xff;
  if (9 < uVar1) {
    if (param_1 - 0x61U < 6) {
      return param_1 - 0x57U & 0xff;
    }
    if (param_1 - 0x41U < 6) {
      return param_1 - 0x37U & 0xff;
    }
    uVar1 = 0xff;
  }
  return uVar1;
}
