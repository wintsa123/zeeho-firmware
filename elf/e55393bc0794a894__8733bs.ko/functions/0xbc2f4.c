// 功能：清除 ch_info_87xx。
// 名称：clear_ch_info_87xx
// 地址：0xbc2f4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 clear_ch_info_87xx(int param_1)

{
  undefined4 uVar1;

  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","clear_ch_info_87xx");
  if (*(int *)(param_1 + 0x140) == 2) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]state(clear)\n");
    uVar1 = 0x44;
  }
  else {
    *(undefined4 *)(param_1 + 0x140) = 4;
    (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
              (*(undefined4 *)(param_1 + 0xfc),*(undefined4 *)(param_1 + 0x54),
               *(undefined4 *)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined1 *)(param_1 + 0x5d) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","clear_ch_info_87xx");
    uVar1 = 0;
  }
  return uVar1;
}
