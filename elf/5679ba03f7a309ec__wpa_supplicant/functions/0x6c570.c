// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、fgets、strchr，操作全局量 LAB_0006c5a4、LAB_0006c5c2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006c570
// 地址：0x6c570
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0006c570(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  size_t __n;

  param_1[3] = param_1[3] + 1;
  if ((FILE *)*param_1 == (FILE *)0x0) {
    pcVar2 = (char *)param_1[1];
    pcVar3 = (char *)param_1[2];
    if (pcVar2 < pcVar3) {
      pcVar4 = pcVar2;
      do {
        pcVar5 = pcVar4 + 1;
        if (*pcVar4 == '\n') goto LAB_0006c5a4;
        pcVar4 = pcVar5;
      } while (pcVar3 != pcVar5);
      pcVar4 = pcVar3;
LAB_0006c5a4:
      __n = (int)pcVar4 - (int)pcVar2;
      if ((uint)param_1[5] <= __n) {
        __n = param_1[5] - 1;
      }
      memcpy((void *)param_1[4],pcVar2,__n);
      *(undefined1 *)(param_1[4] + __n) = 0;
      param_1[1] = pcVar4 + 1;
      goto LAB_0006c5c2;
    }
  }
  else {
    pcVar2 = fgets((char *)param_1[4],param_1[5],(FILE *)*param_1);
    if (pcVar2 != (char *)0x0) {
LAB_0006c5c2:
      *(undefined1 *)(param_1[4] + param_1[5] + -1) = 0;
      pcVar2 = (char *)param_1[4];
      do {
        pcVar3 = pcVar2;
        cVar1 = *pcVar3;
        if (cVar1 == '\0') goto LAB_0006c5e4;
      } while ((cVar1 != '\n') && (pcVar2 = pcVar3 + 1, cVar1 != '\r'));
      *pcVar3 = '\0';
LAB_0006c5e4:
      pcVar3 = strchr((char *)param_1[4],0x3d);
      pcVar2 = pcVar3;
      if (pcVar3 != (char *)0x0) {
        pcVar2 = pcVar3 + 1;
        *pcVar3 = '\0';
      }
      *param_2 = pcVar2;
      return 0;
    }
  }
  return 0xffffffff;
}
