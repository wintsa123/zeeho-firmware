// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00032538、FUN_0003247e，使用字符串 "WPA: Start PTK rekeying timer for %02x:%02x:%…"，并访问全局量 LAB_0002c8d8_1，根据条件分支处理。
// 名称：FUN_0002a9c0
// 地址：0x2a9c0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002a9c0(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*(int *)(*param_1 + 0x5c) != 0)) {
    FUN_000337a0(2,"WPA: Start PTK rekeying timer for %02x:%02x:%02x:%02x:%02x:%02x (%d seconds)",
                 (char)param_1[2],*(undefined1 *)((int)param_1 + 9),
                 *(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 0xb),
                 (char)param_1[3],*(undefined1 *)((int)param_1 + 0xd),*(int *)(*param_1 + 0x5c));
    FUN_00032538(&LAB_0002c8d8_1,*param_1,param_1);
    FUN_0003247e(*(undefined4 *)(*param_1 + 0x5c),0,&LAB_0002c8d8_1,*param_1,param_1);
  }
  return;
}
