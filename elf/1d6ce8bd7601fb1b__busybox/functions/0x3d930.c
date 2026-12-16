// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094568、FUN_0009463c，操作全局量 LAB_0003d962，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003d930
// 地址：0x3d930
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d930(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;

  iVar2 = 0x200;
  iVar3 = 3;
  uVar5 = param_2;
  while( true ) {
    uVar4 = FUN_00094568(param_1,param_2,iVar2,0,0x200,uVar5,param_3);
    param_2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar1 = (int)uVar4;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    if ((*(int *)(iVar1 + 0x1f8) == -0x2e781e0) || (*(int *)(iVar1 + 0x1f8) == 0x207e18fd)) break;
    iVar2 = iVar2 << 1;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      iVar2 = 0x200;
      iVar3 = 3;
      while( true ) {
        uVar4 = FUN_00094568(param_1,param_2,iVar2 + 0x18,0,0x200,uVar5,param_3);
        param_2 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar1 = (int)uVar4;
        if (iVar1 == 0) {
          return 0xffffffff;
        }
        if ((*(int *)(iVar1 + 0x3f8) == 0x2b5544) || (*(int *)(iVar1 + 0x3f8) == 0x44552b00)) break;
        iVar2 = iVar2 << 1;
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          return 0xffffffff;
        }
      }
      iVar1 = iVar1 + 0x278;
LAB_0003d962:
      FUN_0009463c(param_1,iVar1,6);
      return 0;
    }
  }
  iVar1 = iVar1 + 0x1b8;
  goto LAB_0003d962;
}
