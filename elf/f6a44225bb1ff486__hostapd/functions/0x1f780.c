// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000342d6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f780
// 地址：0x1f780
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0001f780(void)

{
  int iVar1;

  iVar1 = FUN_000342d6(0x558);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x4ec) = iVar1 + 0x4ec;
    *(int *)(iVar1 + 0x4f0) = iVar1 + 0x4ec;
  }
  return;
}
