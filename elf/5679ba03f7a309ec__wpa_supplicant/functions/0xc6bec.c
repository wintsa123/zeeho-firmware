// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、FUN_000c7c1c、FUN_000257a0、FUN_000c68fc，使用字符串 "GAS-QUERY-DONE addr=%02x:%02x:%02x:%02x:%02x:…"，并访问全局量 DAT_0014b8e0，根据条件分支处理。
// 名称：FUN_000c6bec
// 地址：0xc6bec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c6bec(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;

  FUN_00020a34(*param_1,3,
               "GAS-QUERY-DONE addr=%02x:%02x:%02x:%02x:%02x:%02x dialog_token=%u freq=%d status_code=%u result=%s"
               ,(char)param_2[3],*(undefined1 *)((int)param_2 + 0xd),
               *(undefined1 *)((int)param_2 + 0xe),*(undefined1 *)((int)param_2 + 0xf),
               (char)param_2[4],*(undefined1 *)((int)param_2 + 0x11),
               *(undefined1 *)((int)param_2 + 0x12),param_2[6],(short)param_2[7],
               *(undefined4 *)(&DAT_0014b8e0 + param_3 * 4));
  if ((int *)param_1[3] == param_2) {
    param_1[3] = 0;
  }
  if ((int)((uint)*(byte *)(param_2 + 5) << 0x1e) < 0) {
    FUN_000c7c1c(*param_1);
  }
  FUN_000257a0(0xc6e51,param_1,param_2);
  FUN_000257a0(0xc6da1,param_1,param_2);
  FUN_000257a0(&LAB_000c6d14_1,param_1,param_2);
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
  FUN_000c68fc(param_2,0);
  return;
}
