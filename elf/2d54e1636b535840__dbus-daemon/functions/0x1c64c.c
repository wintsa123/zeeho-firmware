// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fb48、FUN_0002f9f0，操作全局量 LAB_0001c67a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c64c
// 地址：0x1c64c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c64c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r2_00;
  uint uVar4;
  int *piVar5;

  iVar1 = FUN_0002fb48();
  if (iVar1 != 0) {
    uVar3 = extraout_r2;
    do {
      while( true ) {
        piVar5 = *(int **)(iVar1 + 8);
        iVar1 = *(int *)(iVar1 + 4);
        uVar4 = piVar5[1];
        if (iVar1 != *param_1) break;
        if (2 < uVar4) {
          return 1;
        }
        iVar1 = 0;
LAB_0001c67a:
        iVar2 = FUN_0002f9f0(param_2 + 4,piVar5,uVar3,uVar4,param_4);
        if (iVar2 == 0) {
          return 0;
        }
        *piVar5 = *piVar5 + 1;
        uVar3 = extraout_r2_00;
        if (iVar1 == 0) {
          return 1;
        }
      }
      if (uVar4 < 3) goto LAB_0001c67a;
    } while (iVar1 != 0);
  }
  return 1;
}
