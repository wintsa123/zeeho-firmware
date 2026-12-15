// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00087fcc
// 地址：0x87fcc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00087fcc(void)

{
  int iVar1;

  iVar1 = FUN_000252ba(0x558);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x4ec) = iVar1 + 0x4ec;
    *(int *)(iVar1 + 0x4f0) = iVar1 + 0x4ec;
  }
  return;
}
