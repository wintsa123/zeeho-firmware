// 功能：读取 hw_value_87xx。
// 名称：get_hw_value_87xx
// 地址：0xba3a0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 get_hw_value_87xx(uint *param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;

  (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,3,"[TRACE]%s ===>\n","get_hw_value_87xx");
  switch(param_2) {
  case 0:
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    break;
  case 1:
    *param_3 = param_1[0x26];
    break;
  case 2:
    *param_3 = param_1[0x27];
    break;
  case 3:
    *param_3 = param_1[0x28];
    break;
  case 4:
  case 5:
    *param_3 = 0;
    break;
  case 6:
    *param_3 = param_1[0x29];
    break;
  case 7:
    *param_3 = param_1[0x2a];
    break;
  case 8:
    *(short *)param_3 = (short)param_1[0x76];
    break;
  case 9:
    *(char *)param_3 = (char)param_1[0x2e];
    break;
  case 10:
    *(char *)param_3 = (char)param_1[0x46];
    break;
  case 0xb:
    *param_3 = param_1[0x2c];
    break;
  case 0xc:
    *(short *)param_3 = (short)param_1[0x2d];
    break;
  case 0xd:
    *(undefined1 *)param_3 = 8;
    break;
  case 0xe:
    *(char *)param_3 = (char)param_1[0x7d];
    break;
  case 0xf:
    (**(code **)(param_1[0x42] + 0x50))(param_1[0x3f],param_3,param_1 + 0x71,0x2c);
    break;
  case 0x10:
    uVar1 = get_rsvd_efuse_size_87xx(param_1);
    *param_3 = uVar1;
    break;
  case 0x11:
    *param_3 = 0x40;
    break;
  case 0x12:
    *param_3 = (uint)*(byte *)((int)param_1 + 0xb6);
    break;
  case 0x13:
    *param_3 = (uint)*(byte *)((int)param_1 + 0xb7);
    break;
  default:
    return 0x12;
  case 0x15:
    *param_3 = 8;
    break;
  case 0x16:
    *(short *)param_3 = (short)param_1[0x72];
    break;
  case 0x17:
    *(undefined2 *)param_3 = 0x80;
    break;
  case 0x18:
    *(char *)param_3 = (char)param_1[0x30];
    break;
  case 0x19:
    get_efuse_available_size_87xx(param_1,param_3);
    break;
  case 0x1c:
    *(char *)param_3 = (char)param_1[0x2f];
    break;
  case 0x1d:
    *(undefined1 *)param_3 = *(undefined1 *)((int)param_1 + 0xbd);
    break;
  case 0x1e:
    *(undefined1 *)param_3 = *(undefined1 *)((int)param_1 + 0xbe);
    break;
  case 0x20:
    uVar1 = (**(code **)(param_1[0x41] + 200))(param_1,3);
    *param_3 = (uint)((uVar1 & 8) != 0);
  }
  (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,3,"[TRACE]%s <===\n","get_hw_value_87xx");
  return 0;
}
