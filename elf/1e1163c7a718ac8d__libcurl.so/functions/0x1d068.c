// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x0001d078，返回处理结果。
// 名称：FUN_0001d068
// 地址：0x1d068
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d068(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_2 + (param_3 + 0x48) * 4);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001d078. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*piVar2 + 0x34))(piVar2,param_1);
  return uVar1;
}
