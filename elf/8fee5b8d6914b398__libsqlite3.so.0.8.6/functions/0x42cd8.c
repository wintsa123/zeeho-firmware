// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042c4c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00042cd8
// 地址：0x42cd8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00042cd8(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;

  do {
    iVar3 = *(int *)(param_1 + (*(char *)(param_1 + 0x44) + 0x1e) * 4);
    if (*(char *)(iVar3 + 4) != '\0') {
      return 0;
    }
    uVar1 = *(ushort *)
             (*(int *)(iVar3 + 0x40) +
             (uint)*(ushort *)(param_1 + (*(char *)(param_1 + 0x44) + 0x28) * 2) * 2);
    uVar2 = *(uint *)(*(int *)(iVar3 + 0x38) +
                     (((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) & (uint)*(ushort *)(iVar3 + 0x14)))
    ;
    iVar3 = FUN_00042c4c(param_1,uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 |
                                 (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18);
  } while (iVar3 == 0);
  return iVar3;
}
