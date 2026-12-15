// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f598，操作全局量 DAT_000d9094、DAT_000d9098，根据条件分支处理，返回处理结果。
// 名称：FUN_0008a7b8
// 地址：0x8a7b8
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0008a7b8(void)

{
  byte *pbVar1;
  uint uVar2;

  pbVar1 = DAT_000d9094;
  if (DAT_000d9094 == DAT_000d9098) {
    uVar2 = FUN_0009f598();
    return uVar2;
  }
  DAT_000d9094 = DAT_000d9094 + 1;
  return (uint)*pbVar1;
}
