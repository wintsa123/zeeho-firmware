// 功能：实现 qmi8658_set_layout：设置、写入或发送数据；操作全局量 DAT_00013688、DAT_00013684，根据条件分支处理，使用常量 0x200、0x10101ff、0x201。
// 名称：qmi8658_set_layout
// 地址：0x10510
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

void qmi8658_set_layout(int param_1)

{
  if (param_1 != 0) {
    if (param_1 == 1) {
      DAT_00013688 = 0x200;
      DAT_00013684 = 0x10101ff;
      return;
    }
    if (param_1 == 2) {
      DAT_00013688 = 0x201;
      DAT_00013684 = 0x1ffff;
      return;
    }
    if (param_1 == 3) {
      DAT_00013688 = 0x200;
      DAT_00013684 = 0x101ff01;
      return;
    }
    if (param_1 == 4) {
      DAT_00013688 = 0x201;
      DAT_00013684 = 0xff01ff;
      return;
    }
    if (param_1 == 5) {
      DAT_00013688 = 0x200;
      DAT_00013684 = 0x1ff0101;
      return;
    }
    if (param_1 == 6) {
      DAT_00013688 = 0x201;
      DAT_00013684 = 0xffff01;
      return;
    }
    if (param_1 == 7) {
      DAT_00013684 = 0x1ffffff;
      DAT_00013688 = 0x200;
      return;
    }
  }
  DAT_00013688 = 0x201;
  DAT_00013684 = 0x10101;
  return;
}
