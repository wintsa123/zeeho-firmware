// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a50e、FUN_0002c192，使用字符串 "GUpdateStationKeys was already set when marki…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002c91c
// 地址：0x2c91c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c91c(undefined4 *param_1,int param_2)

{
  if ((param_2 == 0) || (param_1[1] == param_2)) {
    if (param_1[6] == 0xb) {
      if (*(char *)((int)param_1 + 0x35) != '\0') {
        FUN_0002a50e(*param_1,param_1 + 2,0,
                     "GUpdateStationKeys was already set when marking station for GTK rekeying");
      }
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x275) << 0x1f)) {
        *(int *)(param_1[1] + 0xc) = *(int *)(param_1[1] + 0xc) + 1;
        *(undefined1 *)((int)param_1 + 0x35) = 1;
        FUN_0002c192(param_1);
      }
    }
    else {
      FUN_0002a50e(*param_1,param_1 + 2,0,"Not in PTKINITDONE; skip Group Key update");
      *(undefined1 *)((int)param_1 + 0x35) = 0;
    }
  }
  return 0;
}
