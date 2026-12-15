// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000257a0、FUN_00083b80、FUN_000525dc、FUN_00088be4、FUN_00087f78，使用字符串 "CTRL-EVENT-DISCONNECTED bssid=%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00085f74
// 地址：0x85f74
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00085f74(int param_1)

{
  code *pcVar1;

  FUN_000257a0(0x86b21,param_1,0);
  if (*(int *)(param_1 + 0xa74) != 0) {
    *(undefined4 *)(param_1 + 0xf4) = 0;
    FUN_00083b80(*(undefined4 *)(param_1 + 0x1b8),0,0);
    *(undefined4 *)(param_1 + 0x104) = 0;
    FUN_000525dc(param_1);
    *(byte *)(*(int *)(param_1 + 0xa74) + 0x2c) =
         *(byte *)(*(int *)(param_1 + 0xa74) + 0x2c) & 0xfb |
         (byte)((*(uint *)(param_1 + 0x2e0) >> 0xc & 1) << 2);
    FUN_00088be4();
    FUN_00087f78(*(undefined4 *)(param_1 + 0xa74));
    *(undefined4 *)(param_1 + 0xa74) = 0;
    pcVar1 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x128);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(*(undefined4 *)(param_1 + 0x128));
    }
    FUN_00020a34(param_1,3,
                 "CTRL-EVENT-DISCONNECTED bssid=%02x:%02x:%02x:%02x:%02x:%02x reason=%d locally_generated=1"
                 ,*(undefined1 *)(param_1 + 0x44),*(undefined1 *)(param_1 + 0x45),
                 *(undefined1 *)(param_1 + 0x46),*(undefined1 *)(param_1 + 0x47),
                 *(undefined1 *)(param_1 + 0x48),*(undefined1 *)(param_1 + 0x49),3);
  }
  return;
}
