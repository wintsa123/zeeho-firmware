// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a713a、FUN_00025888、FUN_000256e6、FUN_000257a0、FUN_000a697c，使用字符串 "strict rekeying - force GTK rekey since STA i…"，并访问全局量 LAB_000a9544_1，根据条件分支处理。
// 名称：FUN_000a78f2
// 地址：0xa78f2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a78f2(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    if ((*(int *)(iVar2 + 0x54) != 0) && (*(char *)((int)param_1 + 0x267) != '\0')) {
      FUN_000a713a(iVar2,param_1 + 2,0,"strict rekeying - force GTK rekey since STA is leaving",
                   param_1,param_2,param_3,param_4);
      iVar1 = FUN_00025888(0,500000,0xa7157,iVar2,0);
      if (iVar1 == -1) {
        FUN_000256e6(0,500000,0xa7157,iVar2,0);
      }
    }
    FUN_000257a0(&LAB_000a9544_1,iVar2,param_1);
    param_1[0xab] = 0;
    FUN_000257a0(&LAB_000a9648_1,param_1);
    FUN_000257a0(&LAB_000a9524_1,iVar2,param_1);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x9d) << 0x1e)) {
      FUN_000a697c(param_1);
      return;
    }
    FUN_000204c8(2,
                 "WPA: Registering pending STA state machine deinit for %02x:%02x:%02x:%02x:%02x:%02x"
                 ,(char)param_1[2],*(undefined1 *)((int)param_1 + 9),
                 *(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 0xb),
                 (char)param_1[3],*(undefined1 *)((int)param_1 + 0xd));
    *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 4;
  }
  return;
}
