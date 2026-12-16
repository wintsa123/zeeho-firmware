// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41da320c、FUN_41e27bb0。
// 名称：FUN_41e27e74
// 地址：0x41e27e74
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e27e74(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined1 local_19;
  undefined1 auStack_18 [4];

  local_19 = 0;
  iVar1 = FUN_41da320c(param_1,&local_19,10,0);
  FUN_41e27bb0(iVar1,auStack_18 + -iVar1,1,param_2,param_3,param_4,param_5);
  return;
}
