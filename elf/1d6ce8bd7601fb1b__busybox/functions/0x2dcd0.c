// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0009032c、FUN_00085074、FUN_000986b4、FUN_000977ac，使用字符串 "%s: open"，并访问全局量 DAT_000a9444，根据条件分支处理。
// 名称：FUN_0002dcd0
// 地址：0x2dcd0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0002dcd0(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 local_2c [2];

  uVar7 = 0x801;
  uVar1 = FUN_000911d4(param_2,&DAT_000a9444,local_2c);
  if ((uVar1 & 1) == 0) {
    uVar7 = 0x841;
  }
  uVar6 = 0;
  uVar8 = FUN_0009032c(local_2c[0],&DAT_000a2e74);
  piVar5 = (int *)(param_2 + DAT_000d91f4 * 4 + -4);
  while( true ) {
    piVar5 = piVar5 + 1;
    if (*piVar5 == 0) break;
    uVar9 = FUN_00085074(*piVar5,uVar7,0x1b6);
    iVar2 = (int)uVar9;
    if (iVar2 < 0) {
      piVar3 = (int *)FUN_000986b4();
      if ((*piVar3 != 2) || ((uVar1 & 1) == 0)) {
        uVar6 = 1;
        FUN_000977ac("%s: open",*piVar5);
      }
    }
    else {
      iVar4 = FUN_0009ebf8(iVar2,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,
                           (int)((ulonglong)uVar8 >> 0x20));
      if (iVar4 == -1) {
        uVar6 = 1;
        FUN_000977ac("%s: truncate",*piVar5);
      }
      FUN_00080dec(iVar2);
    }
  }
  return uVar6;
}
