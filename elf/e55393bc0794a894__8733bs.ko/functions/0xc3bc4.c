// 功能：读取 hw_value_8733b。
// 名称：get_hw_value_8733b
// 地址：0xc3bc4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 get_hw_value_8733b(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","get_hw_value_8733b");
  if (param_3 == (undefined4 *)0x0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]%s (NULL ==value)\n","get_hw_value_8733b");
    uVar2 = 0x2c;
  }
  else {
    iVar1 = get_hw_value_87xx(param_1,param_2,param_3);
    uVar2 = 0;
    if (iVar1 != 0) {
      if (param_2 == 0x21) {
        if (*(int *)(param_1 + 0x1bc) != 2) {
          return 0x5c;
        }
        uVar2 = get_sdio_int_lat_8733b(param_1);
        *param_3 = uVar2;
        uVar2 = 0;
      }
      else if (param_2 == 0x22) {
        if (*(int *)(param_1 + 0x1bc) != 2) {
          return 0x5c;
        }
        uVar2 = get_sdio_clk_cnt_8733b(param_1,param_3);
      }
      else {
        if (param_2 != 0x14) {
          return 0x12;
        }
        *param_3 = 0x40000;
        uVar2 = 0;
      }
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","get_hw_value_8733b");
    }
  }
  return uVar2;
}
