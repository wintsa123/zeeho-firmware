// 功能：解析 intf_phy_87xx。
// 名称：parse_intf_phy_87xx
// 地址：0xbcbae
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 parse_intf_phy_87xx(int param_1,short *param_2,ushort param_3,uint param_4)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x104);
  uVar1 = *(uint *)(param_1 + 0x118);
  if (uVar1 < 6) {
    switch(uVar1) {
    case 0:
      uVar2 = 2;
      break;
    case 1:
      uVar2 = 4;
      break;
    case 2:
      uVar2 = 8;
      break;
    case 3:
      uVar2 = 0x10;
      break;
    case 4:
      uVar2 = 0x20;
      break;
    case 5:
      uVar2 = 0x40;
      break;
    default:
      return 0x17;
    }
  }
  else {
    if (uVar1 != 0xff) {
      return 0x17;
    }
    uVar2 = 1;
  }
  do {
    if (((uVar2 & param_2[3]) != 0) && ((param_3 & param_2[4]) != 0)) {
      if (*param_2 == -1) {
        return 0;
      }
      if (param_2[2] == 1) {
        (**(code **)(iVar3 + 0xcc))(param_1,*param_2,(char)param_2[1]);
      }
      else if (3 < param_4) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]intf phy sel!!\n");
      }
    }
    param_2 = param_2 + 5;
  } while( true );
}
