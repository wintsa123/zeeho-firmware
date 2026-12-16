// 功能：发送 h2c_pkt_87xx。
// 名称：send_h2c_pkt_87xx
// 地址：0xba778
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 send_h2c_pkt_87xx(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 100;
  do {
    if (0x20 < *(uint *)(param_1 + 0xf0)) {
      iVar2 = 100;
      while( true ) {
        iVar1 = (**(code **)(*(int *)(param_1 + 0x108) + 0x44))
                          (*(undefined4 *)(param_1 + 0xfc),param_2,0x20);
        if (iVar1 == 1) {
          *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + -0x20;
          return 0;
        }
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) break;
        (**(code **)(*(int *)(param_1 + 0x108) + 0x58))(*(undefined4 *)(param_1 + 0xfc),5);
      }
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]pltfm - sned h2c pkt!!\n");
      return 0x11;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]h2c free space!!\n");
  return 0x31;
}
