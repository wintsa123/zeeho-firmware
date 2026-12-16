// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035d80、FUN_00080db4、FUN_0001c64c、FUN_000977ac、FUN_0009ea74，使用字符串 "read error from \'%s\'"，并访问全局量 LAB_00035f94，根据条件分支处理。
// 名称：FUN_00035f68
// 地址：0x35f68
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00035f68(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;

  uVar3 = FUN_00035d80(param_1,0,param_3,param_4,param_1,param_2,param_3);
  piVar1 = (int *)uVar3;
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if ((code *)piVar1[1] == (code *)0x0) {
    FUN_00080db4(piVar1[2],(int)((ulonglong)uVar3 >> 0x20),-*piVar1,-*piVar1 >> 0x1f,1);
    *piVar1 = 0;
    iVar2 = FUN_0001c64c(piVar1[2],param_2);
    if (iVar2 != 0) goto LAB_00035f94;
  }
  else {
    if (param_2 == (int *)0x0) {
      iVar2 = 0x7ffff000;
    }
    else {
      iVar2 = *param_2;
    }
    piVar1[4] = iVar2;
    (*(code *)piVar1[1])(piVar1);
    iVar2 = piVar1[6];
    if (iVar2 != 0) {
      if (param_2 != (int *)0x0) {
        *param_2 = piVar1[5];
      }
      goto LAB_00035f94;
    }
  }
  iVar2 = 0;
  FUN_000977ac("read error from \'%s\'",param_1);
LAB_00035f94:
  FUN_0009ea74(piVar1[2]);
  FUN_0008603c(piVar1);
  return iVar2;
}
