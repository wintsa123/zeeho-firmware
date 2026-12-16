// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dcgettext、FUN_41e0db2c，根据条件分支处理。
// 名称：FUN_41e0e5e4
// 地址：0x41e0e5e4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e0e5e4(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return;
  }
  if (*param_2 << 0x1f < 0) {
    uVar1 = dcgettext(param_5,param_1,5);
    FUN_41e0db2c(param_6,param_4,uVar1,param_4);
    return;
  }
  uVar1 = dcgettext(param_5,param_1,5);
  FUN_41e0db2c(param_6,param_3,uVar1,param_4);
  return;
}
