// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_00085074、FUN_0008d7fc、FUN_0009777e、FUN_0008b934，使用字符串 "/dev/rtc"，并访问全局量 LAB_0001c300，根据条件分支处理。
// 名称：FUN_0001c2a4
// 地址：0x1c2a4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001c2a4(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  if (*param_1 == 0) {
    pcVar3 = "/dev/rtc";
    goto LAB_0001c300;
  }
  pcVar3 = "";
  do {
    iVar5 = *param_1;
    piVar1 = (int *)FUN_000986b4();
    iVar4 = 0x32;
    do {
      *piVar1 = 0;
      iVar2 = FUN_00085074(iVar5,param_2);
      if (*piVar1 != 0x10) goto LAB_0001c2ea;
      FUN_0008d7fc(20000);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar2 = FUN_0009777e(iVar5,param_2);
LAB_0001c2ea:
    if (-1 < iVar2) {
      return;
    }
    if (*pcVar3 == '\0') {
      FUN_0009777e(*param_1,param_2);
      return;
    }
LAB_0001c300:
    *param_1 = (int)pcVar3;
    iVar4 = FUN_0008b934(pcVar3);
    pcVar3 = pcVar3 + iVar4 + 1;
  } while( true );
}
