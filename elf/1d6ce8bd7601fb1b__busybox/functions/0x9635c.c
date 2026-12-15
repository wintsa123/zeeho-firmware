// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006bed0、FUN_000971dc。
// 名称：FUN_0009635c
// 地址：0x9635c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009635c(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_r3;
  undefined4 uVar1;
  undefined4 local_c;

  uVar1 = param_1;
  local_c = param_2;
  local_c = FUN_0006bed0();
  FUN_000971dc(param_1,&local_c,4,extraout_r3,uVar1);
  return;
}
