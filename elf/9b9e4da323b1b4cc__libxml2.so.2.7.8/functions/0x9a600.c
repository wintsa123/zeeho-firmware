// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 xmlNewRMutex，操作全局量 DAT_000d7bdc、DAT_000d7be0，根据条件分支处理，返回处理结果。
// 名称：FUN_0009a600
// 地址：0x9a600
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0009a600(void)

{
  undefined4 uVar1;

  if (DAT_000d7bdc == 0) {
    DAT_000d7be0 = xmlNewRMutex();
    uVar1 = 0;
    if (DAT_000d7be0 != 0) {
      uVar1 = 1;
      DAT_000d7bdc = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
