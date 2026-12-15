// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_000804c4、FUN_0007e96c、FUN_0007e86c、FUN_0007ef1c，使用字符串 "/etc/group"，并访问全局量 LAB_0007f08a，根据条件分支处理。
// 名称：FUN_0007eff8
// 地址：0x7eff8
// 组件：busybox
// 反编译器：Ghidra 12.2

int * FUN_0007eff8(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_38 [8];
  int local_30;
  int local_2c;

  piVar1 = (int *)FUN_000976be(0x20);
  *piVar1 = param_3;
  iVar2 = FUN_000804c4("/etc/group");
  if (iVar2 == 0) {
    iVar7 = 1;
  }
  else {
    iVar7 = 1;
    iVar3 = FUN_0007e96c();
    while (iVar4 = FUN_0007e86c(iVar2,iVar3 + 0x20,0,0xffffffff), iVar4 != 0) {
      iVar5 = FUN_0007ef1c(iVar3 + 0x20,iVar4,auStack_38);
      if ((iVar5 != 0) && (local_30 != param_3)) {
        piVar6 = (int *)(local_2c + -4);
        do {
          piVar6 = piVar6 + 1;
          if (*piVar6 == 0) goto LAB_0007f08a;
          iVar5 = FUN_0008b8ec(*piVar6,param_2);
        } while (iVar5 != 0);
        piVar1 = (int *)FUN_0009012e(piVar1,0x403,iVar7);
        piVar1[iVar7] = local_30;
        iVar7 = iVar7 + 1;
      }
LAB_0007f08a:
      FUN_0008603c(iVar4);
    }
    FUN_0009c61e(iVar2);
  }
  *param_1 = iVar7;
  return piVar1;
}
