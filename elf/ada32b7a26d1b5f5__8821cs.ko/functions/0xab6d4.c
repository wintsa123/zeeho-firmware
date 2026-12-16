// 功能：实现 EXhalbtcoutsrc_specific_packet_notify：处理相关业务逻辑；调用 FUN_000a8fe0、ex_halbtc8821c2ant_specific_packet_notify、ex_halbtc8821c1ant_specific_packet_notify，根据条件分支处理，读写参数对象字段。
// 名称：EXhalbtcoutsrc_specific_packet_notify
// 地址：0xab6d4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_specific_packet_notify
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_000a8fe0();
  if (((iVar1 != 0) && (*(char *)(param_1 + 0x30a) == '\0')) &&
     ((*(int *)(param_1 + 0x338) = *(int *)(param_1 + 0x338) + 1, param_2 == 1 ||
      ((param_2 == 3 || (param_2 == 2)))))) {
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x4558) + 0x44);
    if (iVar1 == 1) {
      param_2 = param_2 | 0x80;
    }
    if ((byte)(*(char *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + 1) - 0x23U) < 3) {
      if (*(char *)(param_1 + 10) == '\x02') {
        ex_halbtc8821c2ant_specific_packet_notify(param_1,param_2,iVar1,2,param_4);
      }
      else if (*(char *)(param_1 + 10) == '\x01') {
        ex_halbtc8821c1ant_specific_packet_notify(param_1,param_2);
      }
    }
  }
  return;
}
