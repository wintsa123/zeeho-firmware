// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009555e、FUN_0009d462、FUN_00055e24，使用字符串 "No current job"，并访问全局量 DAT_000d9b88，根据条件分支处理。
// 名称：FUN_00056268
// 地址：0x56268
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00056268(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  code *pcVar8;

  iVar6 = DAT_000d9b88;
  if (param_1 == (char *)0x0) {
LAB_000562ac:
    pcVar5 = "No current job";
    iVar2 = DAT_000d9b88;
    goto LAB_00056298;
  }
  if (*param_1 != '%') {
LAB_000562e0:
    pcVar5 = "%s: no such job";
    goto LAB_000562e2;
  }
  cVar1 = param_1[1];
  if (cVar1 == '\0') goto LAB_000562ac;
  if (param_1[2] == '\0') {
    if ((cVar1 == '+') || (cVar1 == '%')) goto LAB_000562ac;
    if (cVar1 != '-') goto LAB_000562b0;
    if (DAT_000d9b88 == 0) {
      pcVar5 = "No previous job";
      goto LAB_000562e2;
    }
    pcVar5 = "No previous job";
    iVar2 = *(int *)(DAT_000d9b88 + 0x1c);
LAB_00056298:
    if (iVar2 == 0) goto LAB_000562e2;
  }
  else {
LAB_000562b0:
    pcVar7 = param_1 + 1;
    iVar2 = FUN_0009555e(pcVar7);
    if (((iVar2 == 0) || (uVar3 = FUN_0009d462(pcVar7), uVar3 == 0)) || (DAT_000d9bc4 < uVar3)) {
      pcVar5 = "%s: no such job";
      iVar2 = 0;
      if (param_1[1] == '?') {
        pcVar7 = param_1 + 2;
        pcVar8 = FUN_0008be0c + 1;
      }
      else {
        pcVar8 = FUN_00095398 + 1;
      }
      for (; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x1c)) {
        iVar4 = (*pcVar8)(*(undefined4 *)(*(int *)(iVar6 + 0xc) + 8),pcVar7);
        if (iVar4 != 0) {
          if (iVar2 != 0) goto LAB_000562e2;
          pcVar5 = "%s: ambiguous";
          iVar2 = iVar6;
        }
      }
      goto LAB_00056298;
    }
    iVar2 = DAT_000d9bbc + (uVar3 + 0x7ffffff) * 0x20;
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0x19) << 0x1c)) goto LAB_000562e0;
  }
  if ((param_2 == 0) || ((int)((uint)*(byte *)(iVar2 + 0x19) << 0x1e) < 0)) {
    return iVar2;
  }
  pcVar5 = "job %s not created under job control";
LAB_000562e2:
                    /* WARNING: Subroutine does not return */
  FUN_00055e24(pcVar5,param_1);
}
