// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00015110、__errno_location、strerror、fprintf、FUN_0001302a，使用字符串 "Failed to connect to wpa_supplicant global in…"，并访问全局量 DAT_000321e8，根据条件分支处理。
// 名称：FUN_000144c0
// 地址：0x144c0
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_000144c0(void)

{
  FILE *param0;
  char *param2;
  int *piVar1;
  char *param3;
  int iVar2;
  undefined4 uVar3;

  DAT_000321e8 = FUN_00015110(DAT_00032208);
  param2 = DAT_00032208;
  param0 = stderr;
  if (DAT_000321e8 == 0) {
    piVar1 = __errno_location();
    param3 = strerror(*piVar1);
    fprintf(param0,"Failed to connect to wpa_supplicant global interface: %s  error: %s\n",param2,
            param3);
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
    if (DAT_000321e4 != 0) {
      FUN_0001302a();
      DAT_00032200 = FUN_00015110(DAT_00032208);
      if (DAT_00032200 != 0) {
        iVar2 = FUN_00015310();
        if (iVar2 == 0) {
          DAT_000321fc = 1;
          uVar3 = FUN_000153c2(DAT_00032200);
          FUN_000173e0(uVar3,&LAB_000147cc_1,0,0);
        }
        else {
          puts("Failed to open monitor connection through global control interface");
        }
      }
      FUN_0001445c(DAT_000321e8);
      uVar3 = 0;
    }
  }
  return uVar3;
}
