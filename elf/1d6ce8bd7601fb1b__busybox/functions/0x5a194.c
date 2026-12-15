// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009856e、FUN_000986b4、FUN_000985a2、FUN_0009c2f6、FUN_0005a100，使用字符串 "open directory"，并访问全局量 LAB_000ac7e8_1，根据条件分支处理。
// 名称：FUN_0005a194
// 地址：0x5a194
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0005a194(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auStack_90 [16];
  uint local_80;
  int local_30;
  int iStack_2c;

  iVar2 = FUN_0009856e(&LAB_000ac7e8_1);
  iVar4 = DAT_000d9230;
  piVar3 = DAT_000d9228;
  if (iVar2 == 0) {
    pcVar6 = "open directory ";
  }
  else {
    for (iVar7 = 0; iVar7 < iVar4; iVar7 = iVar7 + 1) {
      piVar3[iVar7 * 4 + 3] = 1;
    }
    uVar8 = 0;
    piVar3 = (int *)FUN_000986b4();
LAB_0005a1bc:
    *piVar3 = 0;
    iVar4 = FUN_000985a2(iVar2);
    if (iVar4 != 0) {
      if (*(char *)(iVar4 + 0x13) != '.') {
        iVar4 = iVar4 + 0x13;
        iVar7 = FUN_0009c2f6(iVar4,auStack_90);
        if (iVar7 == -1) {
          FUN_0005a100("stat ",iVar4);
        }
        else if ((local_80 & 0xf000) == 0x4000) {
          piVar5 = DAT_000d9228;
          for (iVar7 = 0; iVar7 < DAT_000d9230; iVar7 = iVar7 + 1) {
            if (piVar5[1] == iStack_2c && *piVar5 == local_30) {
              if (piVar5[2] == 0) goto LAB_0005a27a;
              piVar5[3] = 0;
              goto LAB_0005a1bc;
            }
            piVar5 = piVar5 + 4;
          }
          iVar9 = iVar7 + 1;
          piVar5 = (int *)FUN_00085ea8(DAT_000d9228,iVar9 * 0x10);
          if (piVar5 == (int *)0x0) {
            uVar8 = 1;
            FUN_0005a100("start runsv ",iVar4);
          }
          else {
            DAT_000d9230 = DAT_000d9230 + 1;
            DAT_000d9228 = piVar5;
            piVar5[iVar9 * 4 + -4] = local_30;
            piVar5[iVar9 * 4 + -3] = iStack_2c;
LAB_0005a27a:
            piVar5 = DAT_000d9228;
            iVar4 = FUN_0005a124(iVar4);
            piVar1 = DAT_000d9228;
            piVar5[iVar7 * 4 + 2] = iVar4;
            piVar1[iVar7 * 4 + 3] = 0;
          }
        }
      }
      goto LAB_0005a1bc;
    }
    iVar7 = *piVar3;
    FUN_00098558(iVar2);
    iVar4 = 0;
    if (iVar7 == 0) {
      while (iVar4 < DAT_000d9230) {
        iVar2 = iVar4;
        if (DAT_000d9228[iVar4 * 4 + 3] != 0) {
          if (DAT_000d9228[iVar4 * 4 + 2] != 0) {
            FUN_0009bf00(DAT_000d9228[iVar4 * 4 + 2],0xf);
          }
          iVar2 = iVar4 + -1;
          DAT_000d9230 = DAT_000d9230 + -1;
          piVar3 = DAT_000d9228 + DAT_000d9230 * 4;
          piVar5 = DAT_000d9228 + iVar4 * 4;
          iVar4 = piVar3[1];
          iVar7 = piVar3[2];
          iVar9 = piVar3[3];
          *piVar5 = *piVar3;
          piVar5[1] = iVar4;
          piVar5[2] = iVar7;
          piVar5[3] = iVar9;
        }
        iVar4 = iVar2 + 1;
      }
      return uVar8;
    }
    pcVar6 = "read directory ";
  }
  FUN_0005a100(pcVar6,DAT_000d922c);
  return 1;
}
