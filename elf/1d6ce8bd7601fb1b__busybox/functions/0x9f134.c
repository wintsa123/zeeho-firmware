// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f17c，返回处理结果。
// 名称：FUN_0009f134
// 地址：0x9f134
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0009f134(int param_1)

{
  int iVar1;

  iVar1 = FUN_0009f17c();
  return iVar1 != param_1;
}
