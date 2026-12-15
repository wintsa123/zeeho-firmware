// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、FUN_00075e04、FUN_00033dac、FUN_000447b4、FUN_00033632，使用字符串 "PASN: Free PASN context: %02x:%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027dd0
// 地址：0x27dd0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00027dd0(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0x184) != 0) {
    FUN_000337a0(2,"PASN: Free PASN context: %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
    if (*(int *)(*(int *)(param_2 + 0x184) + 0x15c) != 0) {
      FUN_00075e04();
    }
    FUN_00033dac(*(undefined4 *)(*(int *)(param_2 + 0x184) + 0x160));
    *(undefined4 *)(*(int *)(param_2 + 0x184) + 0x160) = 0;
    FUN_000447b4();
    FUN_00033632(*(undefined4 *)(param_2 + 0x184),0x1b4);
    *(undefined4 *)(param_2 + 0x184) = 0;
  }
  return;
}
