// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bffc、FUN_0009c074。
// 名称：FUN_0009709a
// 地址：0x9709a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009709a(undefined4 param_1)

{
  undefined1 auStack_88 [128];

  FUN_0009bffc(auStack_88);
  FUN_0009c074(param_1,auStack_88,0);
  return;
}
