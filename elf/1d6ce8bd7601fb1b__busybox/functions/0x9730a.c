// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097294、FUN_0009dd94。
// 名称：FUN_0009730a
// 地址：0x9730a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009730a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_44 [60];

  FUN_00097294(param_1,auStack_44,param_2,param_3);
  FUN_0009dd94(param_1,0,auStack_44);
  return;
}
