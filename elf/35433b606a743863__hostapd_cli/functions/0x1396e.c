// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001394c、FUN_0001391c，根据条件分支处理。
// 名称：FUN_0001396e
// 地址：0x1396e
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_0001396e(void)

{
  int iVar1;

  iVar1 = FUN_0001394c();
  if (iVar1 == 0) {
    return;
  }
  FUN_0001391c();
  return;
}
