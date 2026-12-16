// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a30c。
// 名称：FUN_00098868
// 地址：0x98868
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00098868(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;

  local_18 = *param_2;
  local_14 = param_2[1] * 1000;
  local_10 = param_2[2];
  local_c = param_2[3] * 1000;
  FUN_0008a30c(0xffffff9c,param_1,&local_18,0x100);
  return;
}
