// 功能：读取 mac_addr_87xx。
// 名称：get_mac_addr_87xx
// 地址：0xb9fec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 get_mac_addr_87xx(int param_1,uint param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","get_mac_addr_87xx");
  if (param_2 < 5) {
    switch(param_2) {
    case 0:
      uVar2 = (**(code **)(iVar3 + 0xd8))(param_1,0x610);
      uVar1 = (**(code **)(iVar3 + 0xd0))(param_1,0x614);
      break;
    case 1:
      uVar2 = (**(code **)(iVar3 + 0xd8))(param_1,0x700);
      uVar1 = (**(code **)(iVar3 + 0xd0))(param_1,0x704);
      break;
    case 2:
      uVar2 = (**(code **)(iVar3 + 0xd8))(param_1,0x1620);
      uVar1 = (**(code **)(iVar3 + 0xd0))(param_1,0x1624);
      break;
    case 3:
      uVar2 = (**(code **)(iVar3 + 0xd8))(param_1,0x1630);
      uVar1 = (**(code **)(iVar3 + 0xd0))(param_1,0x1634);
      break;
    case 4:
      uVar2 = (**(code **)(iVar3 + 0xd8))(param_1,0x1640);
      uVar1 = (**(code **)(iVar3 + 0xd0))(param_1,0x1644);
      break;
    default:
      return 8;
    }
    *param_3 = uVar2;
    *(undefined2 *)(param_3 + 1) = uVar1;
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","get_mac_addr_87xx");
    uVar2 = 0;
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]port index >= 5\n");
    uVar2 = 8;
  }
  return uVar2;
}
