// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d060、FUN_0009587e，使用字符串 "%s/%s"。
// 名称：FUN_0005ca7c
// 地址：0x5ca7c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005ca7c(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_2c [40];

  FUN_0009d060(auStack_2c,"%s/%s",param_1,param_2);
  FUN_0009587e(auStack_2c);
  return;
}
