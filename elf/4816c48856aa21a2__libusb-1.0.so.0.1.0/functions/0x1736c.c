// 功能：实现 libusb_strerror：处理相关业务逻辑；操作全局量 PTR_s_Success_0002fd90、DAT_0003023c，根据条件分支处理，返回处理结果。
// 名称：libusb_strerror
// 地址：0x1736c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined * libusb_strerror(int param_1)

{
  uint uVar1;

  uVar1 = -param_1;
  if (0xd < uVar1) {
    uVar1 = 0xd;
  }
  return (&PTR_s_Success_0002fd90)[DAT_0003023c * 0xe + uVar1];
}
