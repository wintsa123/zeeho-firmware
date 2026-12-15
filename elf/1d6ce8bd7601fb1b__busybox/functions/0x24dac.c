// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024d4c、FUN_0001fef0、FUN_0009bf00、FUN_0009ef9e、FUN_0009ef76，使用字符串 "The system is going down NOW!"，并访问全局量 DAT_000a7667。
// 名称：FUN_00024dac
// 地址：0x24dac
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00024dac(void)

{
  FUN_00024d4c(0x40);
  FUN_0001fef0(3,"The system is going down NOW!");
  FUN_0009bf00(0xffffffff,0xf);
  FUN_0001fef0(2,"Sent SIG%s to all processes","TERM");
  FUN_0009ef9e();
  FUN_0009ef76(1);
  FUN_0009bf00(0xffffffff,9);
  FUN_0001fef0(2,"Sent SIG%s to all processes",&DAT_000a7667);
  FUN_0009ef9e();
  return;
}
