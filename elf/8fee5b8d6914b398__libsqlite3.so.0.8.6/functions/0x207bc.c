// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000207bc
// 地址：0x207bc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000207bc(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;

  bVar1 = *(byte *)(param_1 + 0x13);
  if (7 < bVar1) {
    return;
  }
  iVar3 = param_1 + 0x98;
  if (*(byte *)(param_1 + 0x19) != 0) {
    uVar2 = 0;
    do {
      uVar2 = uVar2 + 1;
      if (*(int *)(iVar3 + 0xc) == param_2) {
        *(undefined1 *)(iVar3 + 6) = 1;
        return;
      }
      iVar3 = iVar3 + 0x14;
    } while (uVar2 != *(byte *)(param_1 + 0x19));
  }
  *(byte *)(param_1 + 0x13) = bVar1 + 1;
  *(int *)(param_1 + (bVar1 + 0x58) * 4) = param_2;
  return;
}
