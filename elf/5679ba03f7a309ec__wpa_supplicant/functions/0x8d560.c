// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8964、FUN_0008f174，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008d560
// 地址：0x8d560
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008d560(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = (*(uint *)(param_2 + 0x20) & 0x1ff) >> 8;
  if (*(int *)(param_2 + 0x9c) != 0) {
    iVar1 = FUN_000a8964();
    if (iVar1 == 0) {
      uVar2 = uVar2 | 4;
    }
    else {
      uVar2 = uVar2 | 0xc;
    }
  }
  FUN_0008f174(*(undefined4 *)(param_1 + 0x550),param_2 + 8,uVar2,*(undefined4 *)(param_2 + 0xf4),
               *(undefined4 *)(param_2 + 0xf8),param_2,*(undefined4 *)(param_2 + 0xb4),
               *(undefined4 *)(param_2 + 0xb8));
  return;
}
