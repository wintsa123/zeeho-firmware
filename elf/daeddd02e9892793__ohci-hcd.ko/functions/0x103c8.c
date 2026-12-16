// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001037c、kfree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000103c8
// 地址：0x103c8
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_000103c8(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  uVar1 = *(ushort *)(param_2 + 4);
  if (uVar1 != 0) {
    piVar4 = (int *)(param_2 + 0xc);
    uVar3 = 0;
    do {
      piVar4 = piVar4 + 1;
      uVar3 = uVar3 + 1;
      if (*piVar4 != 0) {
        FUN_0001037c(param_1);
      }
    } while (uVar1 != uVar3);
  }
  piVar4 = *(int **)(param_2 + 0xc);
  iVar2 = *(int *)(param_2 + 8);
  *(int **)(iVar2 + 4) = piVar4;
  *piVar4 = iVar2;
  *(undefined4 *)(param_2 + 8) = 0x100;
  *(undefined4 *)(param_2 + 0xc) = 0x200;
  kfree(param_2);
  return;
}
