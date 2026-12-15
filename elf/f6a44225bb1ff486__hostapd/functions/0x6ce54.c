// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000338a0、FUN_00032538、FUN_00033dac、free，使用字符串 "GAS-QUERY-DONE addr=%02x:%02x:%02x:%02x:%02x:…"，并访问全局量 DAT_000b18e4，根据条件分支处理。
// 名称：FUN_0006ce54
// 地址：0x6ce54
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006ce54(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;

  FUN_000338a0(*(undefined4 *)(param_1 + 4),3,
               "GAS-QUERY-DONE addr=%02x:%02x:%02x:%02x:%02x:%02x dialog_token=%u freq=%d status_code=%u result=%s"
               ,(char)param_2[3],*(undefined1 *)((int)param_2 + 0xd),
               *(undefined1 *)((int)param_2 + 0xe),*(undefined1 *)((int)param_2 + 0xf),
               (char)param_2[4],*(undefined1 *)((int)param_2 + 0x11),
               *(undefined1 *)((int)param_2 + 0x12),param_2[6],(short)param_2[7],
               *(undefined4 *)(&DAT_000b18e4 + param_3 * 4));
  if (*(int **)(param_1 + 0x10) == param_2) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_00032538(0x6d159,param_1,param_2);
  FUN_00032538(0x6cf15,param_1,param_2);
  FUN_00032538(&LAB_0006d058_1,param_1,param_2);
  iVar2 = *param_2;
  piVar3 = (int *)param_2[1];
  iVar1 = param_2[0xe];
  pcVar4 = (code *)param_2[0xd];
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  *param_2 = 0;
  param_2[1] = 0;
  (*pcVar4)(iVar1,param_2 + 3,*(undefined1 *)((int)param_2 + 0x12),param_3,param_2[9],param_2[10],
            (short)param_2[7]);
  FUN_00033dac(param_2[8]);
  FUN_00033dac(param_2[9]);
  FUN_00033dac(param_2[10]);
  free(param_2);
  return;
}
