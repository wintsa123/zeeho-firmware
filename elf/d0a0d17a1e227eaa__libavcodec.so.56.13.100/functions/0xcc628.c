// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、memcpy、av_log，使用字符串 "Junk in packet "，并访问全局量 LAB_000cc756，根据条件分支处理。
// 名称：FUN_000cc628
// 地址：0xcc628
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

size_t FUN_000cc628(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,int *param_4,
                   char *param_5,size_t param_6)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;

  iVar7 = param_1[10];
  iVar9 = param_1[0xb];
  iVar4 = param_1[0xe];
  iVar5 = param_1[0xf];
  piVar6 = (int *)*param_1;
  *param_3 = 0;
  *param_4 = 0;
  param_1[0x12] = 1;
  if (iVar9 == -0x80000000 && iVar7 == 0 || iVar5 == iVar9 && iVar4 == iVar7) {
    iVar4 = piVar6[1];
    if (iVar4 == 0) {
      iVar4 = piVar6[2];
      sVar3 = param_6 + iVar4;
    }
    else if (iVar4 == piVar6[2]) {
      piVar6[1] = 0;
      piVar6[2] = 0;
      iVar4 = 0;
      sVar3 = param_6;
    }
    else {
      memmove((void *)*piVar6,(void *)(iVar4 + *piVar6),piVar6[2] - iVar4);
      iVar4 = piVar6[2] - piVar6[1];
      piVar6[1] = 0;
      sVar3 = iVar4 + param_6;
      piVar6[2] = iVar4;
    }
    if (0x10000 < (int)sVar3) {
      return 0xffffffff;
    }
    if (piVar6[3] == 0) {
      return param_6;
    }
    sVar3 = param_6;
  }
  else {
    piVar6[1] = 0;
    piVar6[2] = 0;
    if ((((int)param_6 < 2) || (*param_5 != ' ')) || (param_5[1] != '\0')) {
      return 0xffffffff;
    }
    sVar3 = param_6 - 2;
    piVar6[3] = 1;
    if (0x10000 < (int)sVar3) {
      return 0xffffffff;
    }
    param_5 = param_5 + 2;
    iVar4 = 0;
  }
  memcpy((void *)(iVar4 + *piVar6),param_5,sVar3);
  iVar4 = piVar6[2];
  pcVar1 = (char *)*piVar6;
  piVar6[2] = iVar4 + sVar3;
  pcVar2 = pcVar1 + iVar4 + sVar3;
  pcVar8 = pcVar1;
  if (pcVar1 < pcVar2) {
    do {
      if (*pcVar8 != '\x0f') {
        if (*pcVar8 != -1) {
          av_log(param_2,0x10,"Junk in packet\n");
          pcVar1 = (char *)*piVar6;
          piVar6[3] = 0;
          piVar6[2] = (int)pcVar8 - (int)pcVar1;
          goto LAB_000cc756;
        }
        piVar6[2] = (int)pcVar8 - (int)pcVar1;
        piVar6[3] = 0;
        iVar4 = *param_4;
        break;
      }
      if (pcVar2 < pcVar8 + 6) goto LAB_000cc756;
      iVar4 = ((*(ushort *)(pcVar8 + 4) & 0xff) << 8 | (uint)(*(ushort *)(pcVar8 + 4) >> 8)) + 6;
      pcVar8 = pcVar8 + iVar4;
      if (pcVar2 < pcVar8) goto LAB_000cc756;
      iVar4 = iVar4 + *param_4;
      *param_4 = iVar4;
    } while (pcVar8 < pcVar2);
  }
  else {
LAB_000cc756:
    iVar4 = *param_4;
  }
  iVar5 = param_1[10];
  iVar7 = param_1[0xb];
  if (0 < iVar4) {
    *param_3 = pcVar1;
    piVar6[1] = iVar4;
  }
  if (iVar7 == -0x80000000 && iVar5 == 0) {
    param_1[10] = param_1[0xe];
    param_1[0xb] = param_1[0xf];
    return param_6;
  }
  return param_6;
}
