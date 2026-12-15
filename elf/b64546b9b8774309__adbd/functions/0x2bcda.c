// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000405c0、FUN_0004033a，操作全局量 DAT_000e4c7c、DAT_000e4c80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002bcda
// 地址：0x2bcda
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002bcda(void)

{
  if (DAT_000e4c7c == 0) {
    if (DAT_000e4c80 != 0) {
      *(undefined4 *)(DAT_000e4c80 + 0x20) = 0;
      FUN_000405c0(DAT_000e4c80,0x2bc57);
      FUN_000405c0(DAT_000e4c80,0x2bc71);
      FUN_000405c0(DAT_000e4c80,0x2bc8b);
      FUN_0004033a(DAT_000e4c80);
      DAT_000e4c80 = 0;
    }
  }
  else {
    DAT_000e4c7c = 2;
  }
  return;
}
