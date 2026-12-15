// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ecdc、FUN_0001b60c、FUN_000911d4、FUN_0008b908、FUN_0009d07a，使用字符串 "^mks64"，并访问全局量 DAT_000d922c，根据条件分支处理。
// 名称：FUN_0005f460
// 地址：0x5f460
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0005f460(undefined4 param_1,int *param_2)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_94;
  undefined1 auStack_90 [10];
  undefined1 auStack_86 [6];
  undefined1 auStack_80 [104];

  DAT_000d922c = FUN_0009ecdc();
  DAT_000d9238 = 9;
  piVar4 = param_2;
LAB_0005f476:
  do {
    do {
      piVar4 = piVar4 + 1;
      pcVar2 = (char *)*piVar4;
      if (pcVar2 == (char *)0x0) goto LAB_0005f48c;
    } while (*pcVar2 != '-');
    if (pcVar2[1] == 0x2d) {
      if (pcVar2[2] == '\0') goto LAB_0005f48c;
    }
    else if (((pcVar2[1] & 0xfdU) == 0x34) && (pcVar2[2] == '\0')) goto LAB_0005f476;
    iVar5 = FUN_0001b60c(pcVar2 + 1);
    if (-1 < iVar5) {
      DAT_000d9238 = iVar5;
      do {
        piVar1 = piVar4 + 1;
        *piVar4 = *piVar1;
        piVar4 = piVar4 + 1;
      } while (*piVar1 != 0);
LAB_0005f48c:
      FUN_000911d4(param_2,"^mks64");
      param_2 = param_2 + DAT_000d91f4 + -1;
      while( true ) {
        param_2 = param_2 + 1;
        iVar5 = *param_2;
        if (iVar5 == 0) break;
        FUN_0008b908(auStack_90,"/proc/net/");
        iVar5 = FUN_0009d07a(iVar5,"%u/%4s",&local_94,auStack_86);
        if ((iVar5 == 2) && (iVar5 = FUN_0009ea0c(auStack_90,4), iVar5 == 0)) {
          FUN_0005f1d8(auStack_90,local_94);
        }
        else {
          FUN_00080ca4(*param_2,auStack_80);
          FUN_0005f148(auStack_80);
        }
      }
      iVar5 = FUN_0005f338("/proc");
      if (iVar5 == 0) {
        uVar3 = 1;
      }
      else {
        if (-1 < DAT_000d9a98 << 0x1d) {
          thunk_FUN_0008f50c(10);
        }
        uVar3 = DAT_000d9234;
      }
      return uVar3;
    }
  } while( true );
}
