// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000977ac、FUN_0009ef76，使用字符串 "pausing: can\'t %s"。
// 名称：FUN_0001ac18
// 地址：0x1ac18
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001ac18(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  FUN_000977ac("pausing: can\'t %s","change to initial working directory");
  FUN_0009ef76(3,extraout_r1,extraout_r2,in_r3);
  return;
}
