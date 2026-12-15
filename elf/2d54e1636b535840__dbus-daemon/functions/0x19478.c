// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fbbc、FUN_0002fc48、FUN_0002fb1c、FUN_000305a8、FUN_0002353c，操作全局量 LAB_00019486、LAB_000186a8_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019478
// 地址：0x19478
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00019478(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;

LAB_00019486:
  do {
    iVar1 = FUN_0002fbbc(param_1,param_2);
    while( true ) {
      if (iVar1 == 0) {
        FUN_0002fc48(param_1 + 8,&LAB_000186a8_1,0);
        FUN_0002fc48(param_1 + 8,0x1870d,0);
        FUN_0002fb1c(param_1 + 8);
        FUN_000305a8(param_1);
        return;
      }
      iVar2 = FUN_0002353c(iVar1,DAT_000592e4);
      iVar6 = iVar2 + 0x20;
      uVar7 = FUN_0002fb48(iVar6);
      while( true ) {
        iVar3 = (int)uVar7;
        param_2 = (int)((ulonglong)uVar7 >> 0x20);
        if (iVar3 == 0) goto LAB_00019486;
        piVar5 = *(int **)(iVar3 + 8);
        iVar4 = *(int *)(iVar3 + 4);
        uVar7 = CONCAT44(iVar3,iVar4);
        if (iVar4 == *(int *)(iVar2 + 0x20)) break;
        if (param_1 == *piVar5) {
          FUN_0002fae8(iVar6);
          FUN_000186e4(iVar1,piVar5);
          uVar7 = CONCAT44(extraout_r1,iVar4);
        }
      }
      param_2 = iVar3;
      if (param_1 != *piVar5) break;
      FUN_0002fae8(iVar6);
      FUN_000186e4(iVar1,piVar5);
      iVar1 = FUN_0002fbbc(param_1);
    }
  } while( true );
}
