// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c602、FUN_0008603c，操作全局量 DAT_000d9a80、DAT_000b27cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002736c
// 地址：0x2736c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002736c(int param_1)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;

  uVar3 = *(uint *)(DAT_000d9a80 + 0x24);
  if ((1 < (int)uVar3) && (pbVar2 = *(byte **)(param_1 + 8), uVar3 != *pbVar2)) {
    if (uVar3 == 2) {
      uVar1 = 2;
    }
    else {
      uVar1 = *(undefined4 *)(DAT_000d9a80 + 0x30);
    }
    if (3 < (int)uVar3) {
      pbVar2 = pbVar2 + 1;
    }
    FUN_0009c602(uVar1,&DAT_000b27cc,pbVar2);
  }
  FUN_0008603c(*(undefined4 *)(param_1 + 8));
  FUN_0008603c(param_1);
  return;
}
