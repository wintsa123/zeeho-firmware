// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d18c0、DAT_000d2b00，根据条件分支处理。
// 名称：FUN_00018ba4
// 地址：0x18ba4
// 组件：unzip
// 反编译器：Ghidra 12.2

void FUN_00018ba4(void)

{
  if (DAT_000d18c0 < 1) {
    if (DAT_000d2b00 < 1) {
      if (DAT_000d18c0 == 0) {
        return;
      }
      DAT_000d18c0 = 0;
      return;
    }
  }
  else {
    DAT_0004188c = DAT_000d18c0 + DAT_0004188c;
    if (DAT_000d2b00 < 1) {
      return;
    }
  }
  DAT_000d18c0 = DAT_000d2b00 + DAT_0004188c;
  DAT_000d2b00 = 0;
  DAT_000d18bc = DAT_000d2b04 - DAT_0004188c;
  return;
}
