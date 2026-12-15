// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c2f6、FUN_000986b4、FUN_000977ac、FUN_0008a950、FUN_000913aa，使用字符串 "down"，并访问全局量 DAT_000d922c，根据条件分支处理。
// 名称：FUN_000597c0
// 地址：0x597c0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000597c0(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_88 [108];

  iVar3 = FUN_0009c2f6("down",auStack_88);
  if (iVar3 == -1) {
    piVar4 = (int *)FUN_000986b4();
    if (*piVar4 != 2) {
      FUN_000977ac("warning: can\'t stat %s/down",*DAT_000d922c);
      return 0;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  iVar3 = DAT_000d9254;
  uVar2 = DAT_000d924c;
  uVar7 = DAT_000d9248;
  if (DAT_000d9258._3_1_ == 2) {
    pcVar5 = "finish: ";
  }
  else {
    if (2 < DAT_000d9258._3_1_) goto LAB_0005980c;
    if (DAT_000d9258._3_1_ == 0) {
      pcVar5 = "down: ";
    }
    else {
      pcVar5 = "run: ";
    }
  }
  FUN_0008a950(pcVar5);
LAB_0005980c:
  FUN_0008a950(&LAB_000b9a84_1,param_1);
  if (DAT_000d9258._3_1_ != 0) {
    FUN_0008a950("(pid %d) ",iVar3);
  }
  iVar6 = FUN_000913aa(uVar7,uVar2);
  FUN_0008a950("%us",DAT_000d9240 - iVar6 & ~(DAT_000d9240 - iVar6 >> 0x1f));
  if (iVar3 == 0) {
    if (bVar1) {
      FUN_0008a950(", normally up");
    }
    if (DAT_000d9258._1_1_ == 'u') {
      FUN_0008a950(", want up");
    }
    uVar7 = 2;
  }
  else {
    if (!bVar1) {
      FUN_0008a950(", normally down");
    }
    if ((char)DAT_000d9258 != '\0') {
      FUN_0008a950(", paused");
    }
    if (DAT_000d9258._1_1_ == 'd') {
      FUN_0008a950(", want down");
    }
    if (DAT_000d9258._2_1_ != '\0') {
      FUN_0008a950(", got TERM");
    }
    uVar7 = 1;
  }
  return uVar7;
}
