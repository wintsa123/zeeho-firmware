// 功能：内部函数：作为内部辅助例程执行数据处理；调用 puts，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00016174
// 地址：0x16174
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00016174(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 4) == 0) {
    return 0xffffffff;
  }
  puts(param_2);
                    /* WARNING: Could not recover jumptable at 0x000161a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xc))
                    (*(int **)(param_1 + 4),param_2,param_3,param_4);
  return uVar1;
}
