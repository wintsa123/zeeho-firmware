// 功能：实现 mpt_to_mgnt_rate：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: <===mpt_to_mgnt_rate(), Invalid Rate…"，按多分支选择处理路径。
// 名称：mpt_to_mgnt_rate
// 地址：0x1169c8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
mpt_to_mgnt_rate(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  switch(param_1) {
  case 1:
    uVar1 = 2;
    break;
  case 2:
    uVar1 = 4;
    break;
  case 3:
    uVar1 = 0xb;
    break;
  case 4:
    uVar1 = 0x16;
    break;
  case 5:
    uVar1 = 0xc;
    break;
  case 6:
    uVar1 = 0x12;
    break;
  case 7:
    uVar1 = 0x18;
    break;
  case 8:
    uVar1 = 0x24;
    break;
  case 9:
    uVar1 = 0x30;
    break;
  case 10:
    uVar1 = 0x48;
    break;
  case 0xb:
    uVar1 = 0x60;
    break;
  case 0xc:
    uVar1 = 0x6c;
    break;
  case 0xd:
    uVar1 = 0x80;
    break;
  case 0xe:
    uVar1 = 0x81;
    break;
  case 0xf:
    uVar1 = 0x82;
    break;
  case 0x10:
    uVar1 = 0x83;
    break;
  case 0x11:
    uVar1 = 0x84;
    break;
  case 0x12:
    uVar1 = 0x85;
    break;
  case 0x13:
    uVar1 = 0x86;
    break;
  case 0x14:
    uVar1 = 0x87;
    break;
  case 0x15:
    uVar1 = 0x88;
    break;
  case 0x16:
    uVar1 = 0x89;
    break;
  case 0x17:
    uVar1 = 0x8a;
    break;
  case 0x18:
    uVar1 = 0x8b;
    break;
  case 0x19:
    uVar1 = 0x8c;
    break;
  case 0x1a:
    uVar1 = 0x8d;
    break;
  case 0x1b:
    uVar1 = 0x8e;
    break;
  case 0x1c:
    uVar1 = 0x8f;
    break;
  case 0x1d:
    uVar1 = 0x90;
    break;
  case 0x1e:
    uVar1 = 0x91;
    break;
  case 0x1f:
    uVar1 = 0x92;
    break;
  case 0x20:
    uVar1 = 0x93;
    break;
  case 0x21:
    uVar1 = 0x94;
    break;
  case 0x22:
    uVar1 = 0x95;
    break;
  case 0x23:
    uVar1 = 0x96;
    break;
  case 0x24:
    uVar1 = 0x97;
    break;
  case 0x25:
    uVar1 = 0x98;
    break;
  case 0x26:
    uVar1 = 0x99;
    break;
  case 0x27:
    uVar1 = 0x9a;
    break;
  case 0x28:
    uVar1 = 0x9b;
    break;
  case 0x29:
    uVar1 = 0x9c;
    break;
  case 0x2a:
    uVar1 = 0x9d;
    break;
  case 0x2b:
    uVar1 = 0x9e;
    break;
  case 0x2c:
    uVar1 = 0x9f;
    break;
  default:
    if (rtw_drv_log_level < 4) {
      uVar1 = 0;
    }
    else {
      printk("%s%sRTW: <===mpt_to_mgnt_rate(), Invalid Rate: %d!!\n",&_LC85,&_LC85,param_1,param_4);
      uVar1 = 0;
    }
    break;
  case 100:
    uVar1 = 0xa0;
    break;
  case 0x65:
    uVar1 = 0xa1;
    break;
  case 0x66:
    uVar1 = 0xa2;
    break;
  case 0x67:
    uVar1 = 0xa3;
    break;
  case 0x68:
    uVar1 = 0xa4;
    break;
  case 0x69:
    uVar1 = 0xa5;
    break;
  case 0x6a:
    uVar1 = 0xa6;
    break;
  case 0x6b:
    uVar1 = 0xa7;
    break;
  case 0x6c:
    uVar1 = 0xa8;
    break;
  case 0x6d:
    uVar1 = 0xa9;
    break;
  case 0x6e:
    uVar1 = 0xaa;
    break;
  case 0x6f:
    uVar1 = 0xab;
    break;
  case 0x70:
    uVar1 = 0xac;
    break;
  case 0x71:
    uVar1 = 0xad;
    break;
  case 0x72:
    uVar1 = 0xae;
    break;
  case 0x73:
    uVar1 = 0xaf;
    break;
  case 0x74:
    uVar1 = 0xb0;
    break;
  case 0x75:
    uVar1 = 0xb1;
    break;
  case 0x76:
    uVar1 = 0xb2;
    break;
  case 0x77:
    uVar1 = 0xb3;
    break;
  case 0x78:
    uVar1 = 0xb4;
    break;
  case 0x79:
    uVar1 = 0xb5;
    break;
  case 0x7a:
    uVar1 = 0xb6;
    break;
  case 0x7b:
    uVar1 = 0xb7;
    break;
  case 0x7c:
    uVar1 = 0xb8;
    break;
  case 0x7d:
    uVar1 = 0xb9;
    break;
  case 0x7e:
    uVar1 = 0xba;
    break;
  case 0x7f:
    uVar1 = 0xbb;
    break;
  case 0x80:
    uVar1 = 0xbc;
    break;
  case 0x81:
    uVar1 = 0xbd;
    break;
  case 0x82:
    uVar1 = 0xbe;
    break;
  case 0x83:
    uVar1 = 0xbf;
    break;
  case 0x84:
    uVar1 = 0xc0;
    break;
  case 0x85:
    uVar1 = 0xc1;
    break;
  case 0x86:
    uVar1 = 0xc2;
    break;
  case 0x87:
    uVar1 = 0xc3;
    break;
  case 0x88:
    uVar1 = 0xc4;
    break;
  case 0x89:
    uVar1 = 0xc5;
    break;
  case 0x8a:
    uVar1 = 0xc6;
    break;
  case 0x8b:
    uVar1 = 199;
  }
  return uVar1;
}
