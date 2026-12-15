// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_000971dc。
// 名称：FUN_00097344
// 地址：0x97344
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00097344(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0008b934();
  FUN_000971dc(1,param_1,uVar1);
  return;
}
