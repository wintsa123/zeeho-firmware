// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、completed、FUN_00032538、FUN_00069e9e、FUN_000338a0，使用字符串 "DPP: Configuration exchange completed (ok=%d)"，并访问全局量 LAB_00069f30_1，根据条件分支处理。
// 名称：FUN_0006b440
// 地址：0x6b440
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006b440(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x910);
  if (iVar2 != 0) {
    FUN_000337a0(2,"DPP: Configuration exchange completed (ok=%d)",param_2,param_4,param_1,param_2,
                 param_3);
    FUN_00032538(0x6b205,param_1,0);
    FUN_00032538(&LAB_00069f30_1,param_1,0);
    FUN_00032538(0x69eb5,param_1,0);
    FUN_00032538(0x6b1db,param_1,0);
    if (((param_2 == 0) || (*(byte *)(iVar2 + 8) < 2)) || (*(int *)(iVar2 + 0x50) != 0)) {
      FUN_00069e9e(param_1);
      if (param_2 == 0) {
        pcVar1 = "DPP-CONF-FAILED ";
      }
      else {
        pcVar1 = "DPP-CONF-SENT ";
      }
      FUN_000338a0(*(undefined4 *)(param_1 + 0x528),3,pcVar1);
      FUN_0005cec4(*(undefined4 *)(param_1 + 0x910));
      *(undefined4 *)(param_1 + 0x910) = 0;
    }
    else {
      FUN_000337a0(2,"DPP: Wait for Configuration Result");
      *(undefined4 *)(iVar2 + 0x38c) = 1;
      FUN_00032538(&LAB_00069fac_1,param_1,0);
      FUN_0003247e(2,0,&LAB_00069fac_1,param_1,0);
    }
  }
  return;
}
