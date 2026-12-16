// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000256e0、close，操作全局量 DAT_0017196c，根据条件分支处理。
// 名称：FUN_000b3e20
// 地址：0xb3e20
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b3e20(void)

{
  if (-1 < DAT_0017196c) {
    FUN_000256e0();
    close(DAT_0017196c);
    DAT_0017196c = -1;
  }
  return;
}
