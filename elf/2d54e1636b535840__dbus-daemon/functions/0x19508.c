// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fbbc、FUN_0002fc48、FUN_0002fb1c、FUN_000305a8、FUN_0002353c，操作全局量 LAB_0001951a、DAT_000592e4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019508
// 地址：0x19508
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00019508(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 unaff_r4;
  int *piVar5;
  undefined4 unaff_r5;
  undefined4 unaff_lr;

LAB_0001951a:
  do {
    iVar1 = FUN_0002fbbc(param_1);
    if (iVar1 == 0) {
      FUN_0002fc48(param_1 + 8,0x1870d,0,param_4,param_4,unaff_r4,unaff_r5,unaff_lr);
      FUN_0002fb1c(param_1 + 8);
      FUN_000305a8(param_1);
      return;
    }
    iVar2 = FUN_0002353c(iVar1,DAT_000592e4);
    puVar3 = (undefined4 *)FUN_0002fb4c(iVar2 + 0x20);
  } while (puVar3 == (undefined4 *)0x0);
  piVar5 = (int *)puVar3[2];
  iVar4 = *piVar5;
  if (*(undefined4 **)(iVar2 + 0x20) == puVar3) goto LAB_00019562;
  do {
    puVar3 = (undefined4 *)*puVar3;
    if (param_1 == iVar4) goto LAB_0001956a;
    while( true ) {
      if (puVar3 == (undefined4 *)0x0) goto LAB_0001951a;
      piVar5 = (int *)puVar3[2];
      iVar4 = *piVar5;
      if (*(undefined4 **)(iVar2 + 0x20) != puVar3) break;
LAB_00019562:
      if (param_1 != iVar4) goto LAB_0001951a;
      puVar3 = (undefined4 *)0x0;
LAB_0001956a:
      FUN_0002fae8(iVar2 + 0x20);
      FUN_000211d8(iVar1,piVar5[2],piVar5[1],0);
      piVar5[2] = 0;
      FUN_000186e4(iVar1,piVar5);
    }
  } while( true );
}
