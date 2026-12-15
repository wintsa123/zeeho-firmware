// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000ab7f0
// 地址：0xab7f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000ab7f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = *(int *)(param_1 + 0x30);
  if (param_2 < iVar1) {
    iVar3 = param_2 * 0x18;
    iVar4 = param_2;
    do {
      iVar4 = iVar4 + 1;
      iVar2 = *(int *)(param_1 + 0x38) + iVar3;
      iVar3 = iVar3 + 0x18;
      if (*(int *)(iVar2 + 4) << 0x1f < 0) {
        if (*(int *)(iVar2 + 0x10) != 0) {
          (*xmlFree)();
        }
        *(undefined4 *)(iVar2 + 0x10) = 0;
        if (*(int *)(iVar2 + 0x14) != 0) {
          (*xmlFree)();
        }
        iVar1 = *(int *)(param_1 + 0x30);
        *(undefined4 *)(iVar2 + 0x14) = 0;
        *(undefined4 *)(iVar2 + 4) = 0;
      }
    } while (iVar4 < iVar1);
  }
  *(int *)(param_1 + 0x30) = param_2;
  if (param_2 < 1) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return;
}
