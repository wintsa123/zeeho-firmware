// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e28348，根据条件分支处理，返回处理结果。
// 名称：FUN_41e288d4
// 地址：0x41e288d4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e288d4(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 2 && param_2 == 4) {
    uVar1 = FUN_41e28348(param_1,param_2,6);
    return uVar1;
  }
  if (param_3 == 10 && param_2 == 0x10) {
    uVar1 = FUN_41e28348(param_1,param_2,7);
    return uVar1;
  }
  return 0xffffffff;
}
