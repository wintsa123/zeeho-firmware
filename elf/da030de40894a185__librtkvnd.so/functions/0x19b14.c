// 功能：实现 userial_to_tcio_baud：处理相关业务逻辑；调用 bw_debug，使用字符串 "userial vendor open: unsupported baud idx %i"，根据条件分支处理，读写参数对象字段。
// 名称：userial_to_tcio_baud
// 地址：0x19b14
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4
userial_to_tcio_baud(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 7) {
    *param_2 = 0x1002;
  }
  else if (param_1 == 0xf) {
    *param_2 = 0x100f;
  }
  else if (param_1 == 0xe) {
    *param_2 = 0x100d;
  }
  else if (param_1 == 0xd) {
    *param_2 = 0x100b;
  }
  else if (param_1 == 0xb) {
    *param_2 = 0x1008;
  }
  else if (param_1 == 0xc) {
    *param_2 = 0x100a;
  }
  else if (param_1 == 10) {
    *param_2 = 0x1007;
  }
  else if (param_1 == 9) {
    *param_2 = 0x1004;
  }
  else if (param_1 == 8) {
    *param_2 = 0x1003;
  }
  else if (param_1 == 6) {
    *param_2 = 0x1001;
  }
  else if (param_1 == 5) {
    *param_2 = 0xe;
  }
  else if (param_1 == 4) {
    *param_2 = 0xd;
  }
  else if (param_1 == 2) {
    *param_2 = 9;
  }
  else {
    if (param_1 != 1) {
      bw_debug(stdout,"userial vendor open: unsupported baud idx %i",param_1,&stdout,param_4);
      *param_2 = 0x1002;
      return 0;
    }
    *param_2 = 8;
  }
  return 1;
}
