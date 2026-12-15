// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x000ca64c，返回处理结果。
// 名称：FUN_000ca644
// 地址：0xca644
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000ca644(int *param_1)

{
  undefined4 uVar1;

  if (*(code **)(*param_1 + 200) == (code *)0x0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x000ca64c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 200))();
  return uVar1;
}
