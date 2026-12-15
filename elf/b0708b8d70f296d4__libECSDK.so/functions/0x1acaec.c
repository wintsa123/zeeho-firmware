// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_003710e4、DAT_003710e8，根据条件分支处理，使用常量 0x6362696c、0x2f6c7275、0x37362e37。
// 名称：FUN_001acaec
// 地址：0x1acaec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001acaec(void)

{
  if (DAT_003710e4 == '\0') {
    DAT_003710e4 = '\x01';
    DAT_003710e8 = 0x6362696c;
    DAT_003710ec = 0x2f6c7275;
    DAT_003710f0 = 0x37362e37;
    DAT_003710f4 = 0x302e;
    DAT_003710f6 = 0;
  }
  if (DAT_003711e2 == '\0') {
    DAT_003711e2 = '\x01';
  }
  return;
}
