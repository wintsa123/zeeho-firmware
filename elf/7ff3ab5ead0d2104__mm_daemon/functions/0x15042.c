// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015276、FUN_00015292，返回处理结果。
// 名称：FUN_00015042
// 地址：0x15042
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00015042(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_c [4];

  uVar1 = FUN_00015276(param_1);
  uVar1 = FUN_00015292(auStack_c,uVar1);
  return uVar1;
}
