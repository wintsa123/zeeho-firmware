// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x0001ce46。
// 名称：FUN_0001ce28
// 地址：0x1ce28
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ce28(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = *(int **)(*(int *)(param_1 + 0xc) + (param_2 + 0x48) * 4);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if ((int)((uint)*(byte *)(piVar1 + 5) << 0x1f) < 0) break;
    piVar1 = (int *)piVar1[1];
  }
                    /* WARNING: Could not recover jumptable at 0x0001ce46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_1);
  return uVar2;
}
