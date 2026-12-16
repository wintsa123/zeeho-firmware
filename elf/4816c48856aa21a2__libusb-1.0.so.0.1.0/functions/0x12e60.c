// 功能：实现 libusb_set_option：设置、写入或发送数据；调用 block，操作全局量 DAT_000301f8，根据条件分支处理，读写参数对象字段。
// 名称：libusb_set_option
// 地址：0x12e60
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00012e82) */

undefined4 libusb_set_option(uint *param_1,int param_2,uint param_3)

{
  if (param_1 == (uint *)0x0) {
    param_1 = DAT_000301f8;
  }
  if (param_2 == 0) {
    if (param_3 < 5) {
      if (param_1[1] == 0) {
        *param_1 = param_3;
        return 0;
      }
      return 0;
    }
  }
  else if (param_2 == 1) {
    return 0xfffffff4;
  }
  return 0xfffffffe;
}
