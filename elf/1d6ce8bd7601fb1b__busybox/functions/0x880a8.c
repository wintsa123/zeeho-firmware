// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ccdc，返回处理结果。
// 名称：FUN_000880a8
// 地址：0x880a8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000880a8(int param_1,int param_2,undefined4 param_3)

{
  int local_10;
  int local_c;
  undefined4 uStack_8;

  local_10 = param_1;
  local_c = param_2;
  uStack_8 = param_3;
  FUN_0008ccdc(0,&local_10);
  return local_10 * 1000 + local_c / 1000000;
}
