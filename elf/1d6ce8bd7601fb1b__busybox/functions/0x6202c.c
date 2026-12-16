// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00061848、FUN_00061728、FUN_000974ac、FUN_00061f04，使用字符串 "sending %s"。
// 名称：FUN_0006202c
// 地址：0x6202c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006202c(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_284 [632];

  FUN_00061848(auStack_284);
  FUN_00061728(auStack_284,0x32,param_2);
  FUN_00061728(auStack_284,0x36,param_1);
  FUN_000974ac("sending %s","decline");
  FUN_00061f04(auStack_284,0);
  return;
}
