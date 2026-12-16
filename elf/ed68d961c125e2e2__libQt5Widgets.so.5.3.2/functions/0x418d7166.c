// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc26c、FUN_418dc276，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d7166
// 地址：0x418d7166
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418d7166(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1[2] == 0) {
    if (param_1[5] << 0x1f < 0) {
      return 0;
    }
    if ((int *)*param_1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x418d7184. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*(int *)*param_1 + 0x20))();
      return uVar1;
    }
    if (param_1[1] != 0) {
      iVar3 = 0;
      while( true ) {
        iVar4 = param_1[1];
        iVar2 = FUN_418dc26c(iVar4 + 0x24);
        if (iVar2 <= iVar3) break;
        FUN_418dc276(iVar4 + 0x24,iVar3);
        iVar2 = FUN_418d7166();
        if (iVar2 == 0) {
          return 0;
        }
        iVar3 = iVar3 + 1;
      }
    }
  }
  return 1;
}
