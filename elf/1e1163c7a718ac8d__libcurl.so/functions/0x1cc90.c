// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x0001cc9e，返回处理结果。
// 名称：FUN_0001cc90
// 地址：0x1cc90
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cc90(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    return 2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001cc9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0x10))();
  return uVar1;
}
