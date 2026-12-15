// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d5c0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d90c
// 地址：0x1d90c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001d90c(undefined4 param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  puVar3 = (undefined1 *)FUN_0001d5c0();
  if (puVar3 != (undefined1 *)0x0) {
    if (0 < param_3 + -1) {
      iVar5 = 0;
      do {
        pbVar1 = (byte *)(param_2 + iVar5);
        iVar4 = iVar5 >> 1;
        bVar2 = *(byte *)(param_2 + 1 + iVar5);
        iVar5 = iVar5 + 2;
        uVar6 = (bVar2 & 0x7f) >> 6;
        puVar3[iVar4] =
             bVar2 + (char)(uVar6 << 3) + (char)uVar6 & 0xf |
             (byte)(((uint)*pbVar1 + ((int)((uint)*pbVar1 << 0x19) >> 0x1f) * -9 & 0xf) << 4);
      } while (iVar5 < param_3 + -1);
      puVar3 = puVar3 + ((int)((param_3 - 2U & 0xfffffffe) + 2) >> 1);
    }
    *puVar3 = 0;
  }
  return;
}
