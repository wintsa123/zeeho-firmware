// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020baa、FUN_0002a054，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002043e
// 地址：0x2043e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002043e(void)

{
  int iVar1;
  int local_c;

  iVar1 = FUN_00020baa();
  for (local_c = 0; local_c < 0x10; local_c = local_c + 1) {
    *(undefined4 *)(iVar1 + (local_c + 2) * 4) = 0;
    *(undefined4 *)(iVar1 + (local_c + 0x12) * 4) = 0;
    if ((*(int *)(iVar1 + (local_c + 0x22) * 4) != 0) &&
       ((*(uint *)(iVar1 + (local_c + 0x32) * 4) & 1) != 0)) {
      FUN_0002a054(*(undefined4 *)(iVar1 + (local_c + 0x22) * 4));
      *(undefined4 *)(iVar1 + (local_c + 0x22) * 4) = 0;
    }
    *(undefined4 *)(iVar1 + (local_c + 0x32) * 4) = 0;
    *(undefined4 *)(iVar1 + (local_c + 0x42) * 4) = 0;
    *(undefined4 *)(iVar1 + (local_c + 0x52) * 4) = 0xffffffff;
  }
  *(undefined4 *)(iVar1 + 0x18c) = 0;
  *(undefined4 *)(iVar1 + 0x188) = *(undefined4 *)(iVar1 + 0x18c);
  return;
}
