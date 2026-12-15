// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e25938，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e1f170
// 地址：0x41e1f170
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e1f170(undefined4 param_1,code *UNRECOVERED_JUMPTABLE,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41e25938();
  iVar1 = *(int *)(iVar1 + 0x9c);
  if (iVar1 == 0) {
    return 0x10;
  }
  *(undefined4 *)(iVar1 + 0xc) = 2;
                    /* WARNING: Could not recover jumptable at 0x41e1f190. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(iVar1 + 0xc,param_3);
  return uVar2;
}
