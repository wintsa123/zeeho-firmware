// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c2e8、FUN_00030528。
// 名称：FUN_00030554
// 地址：0x30554
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00030554(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined8 uVar1;

  uVar1 = FUN_0002c2e8();
  FUN_00030528((int)uVar1 >> 8,(int)((ulonglong)uVar1 >> 0x20),extraout_r2,in_r3);
  return;
}
