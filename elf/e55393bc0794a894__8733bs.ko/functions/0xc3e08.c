// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00124b88、DAT_00124b90，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000c3e08
// 地址：0xc3e08
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
FUN_000c3e08(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  switch(param_2) {
  case 0:
  case 1:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
    return 0x77;
  case 2:
    *param_3 = &_LANCHOR0;
    *param_4 = 1;
    *param_5 = 0;
    return 0;
  case 3:
    *param_3 = &DAT_00124b88;
    *param_4 = 1;
    *param_5 = 1;
    return 0;
  case 4:
    *param_3 = &DAT_00124b90;
    *param_4 = 1;
    *param_5 = 2;
    return 0;
  case 5:
    *param_3 = &DAT_00124b98;
    *param_4 = 1;
    *param_5 = 3;
    return 0;
  case 6:
    *param_3 = &DAT_00124ba0;
    *param_4 = 1;
    *param_5 = 4;
    return 0;
  case 7:
    *param_3 = &DAT_00124ba8;
    *param_4 = 1;
    *param_5 = 5;
    return 0;
  case 8:
    *param_3 = &DAT_00124bb0;
    *param_4 = 1;
    *param_5 = 6;
    return 0;
  case 9:
    *param_3 = &DAT_00124bb8;
    *param_4 = 1;
    *param_5 = 7;
    return 0;
  case 10:
    *param_3 = &DAT_00124bc0;
    *param_4 = 1;
    *param_5 = 8;
    return 0;
  case 0xb:
    *param_3 = &DAT_00124bc8;
    *param_4 = 1;
    *param_5 = 9;
    return 0;
  case 0xc:
    *param_3 = &DAT_00124bd0;
    *param_4 = 1;
    *param_5 = 10;
    return 0;
  case 0xd:
    *param_3 = &DAT_00124bd8;
    *param_4 = 1;
    *param_5 = 0xb;
    return 0;
  case 0xe:
    *param_3 = &DAT_00124be0;
    *param_4 = 1;
    *param_5 = 0xc;
    return 0;
  case 0xf:
    *param_3 = &DAT_00124be8;
    *param_4 = 1;
    *param_5 = 0xd;
    return 0;
  case 0x10:
    *param_3 = &DAT_00124bf0;
    *param_4 = 1;
    *param_5 = 0xe;
    return 0;
  case 0x11:
    *param_3 = &DAT_00124bf8;
    *param_4 = 1;
    *param_5 = 0xf;
    return 0;
  default:
    return 0x50;
  }
}
