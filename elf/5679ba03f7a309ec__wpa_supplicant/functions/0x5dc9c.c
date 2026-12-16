// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005dc24，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005dc9c
// 地址：0x5dc9c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005dc9c(void)

{
  int iVar1;

  iVar1 = FUN_0005dc24();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x10) = 1;
  }
  return;
}
