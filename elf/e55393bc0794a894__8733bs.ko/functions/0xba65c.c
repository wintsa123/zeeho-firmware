// 功能：读取 watcher_87xx。
// 名称：get_watcher_87xx
// 地址：0xba65c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 get_watcher_87xx(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","get_watcher_87xx");
  if (param_3 == (undefined4 *)0x0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]null ptr-set hw value\n");
    uVar1 = 0x2c;
  }
  else {
    uVar1 = 0x12;
    if (param_2 == 0) {
      *param_3 = *(undefined4 *)(param_1 + 0x228);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","get_watcher_87xx");
      uVar1 = 0;
    }
  }
  return uVar1;
}
