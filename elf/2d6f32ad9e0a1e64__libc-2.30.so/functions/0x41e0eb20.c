// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e10c7c，读写参数对象字段，反编译提示：通过 param_3 + 0x14 处的函数指针间接调用。
// 名称：FUN_41e0eb20
// 地址：0x41e0eb20
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e0eb20(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_41e10c7c(param_3,param_4);
                    /* WARNING: Could not recover jumptable at 0x41e0eb3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_3 + 0x14))(param_2,param_1,uVar1);
  return;
}
