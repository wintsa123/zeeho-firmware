// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026f38、FUN_000270ac、FUN_0001cfe0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000270ec
// 地址：0x270ec
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000270ec(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;

  if (*(int *)(param_2 + 100) != 0 && *(ushort *)(param_2 + 0x8c) != 0) {
    FUN_00026f38(*(int *)(param_2 + 100),(uint)*(ushort *)(param_2 + 0x8c) << 1);
  }
  puVar1 = *(undefined4 **)(param_2 + 200);
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)puVar1[5];
    FUN_000270ac(param_1,*puVar1,puVar1[1]);
    FUN_0001cfe0(param_1,puVar1);
    puVar1 = puVar2;
  }
  if (*(int *)(param_2 + 0x14) != 0x16bceaa5) {
    if (*(int *)(param_2 + 0x74) != 0 && *(short *)(param_2 + 0x10) != 0) {
      FUN_00026f38();
    }
    iVar3 = *(short *)(param_2 + 0x12) + -1;
    if (-1 < iVar3) {
      iVar3 = iVar3 * 4;
      do {
        FUN_0001cfe0(param_1,*(undefined4 *)(*(int *)(param_2 + 0x78) + iVar3));
        bVar4 = iVar3 != 0;
        iVar3 = iVar3 + -4;
      } while (bVar4);
    }
    FUN_0001cfe0(param_1,*(undefined4 *)(param_2 + 0x78));
    FUN_0001cfe0(param_1,*(undefined4 *)(param_2 + 0xb4));
  }
  FUN_000270ac(param_1,*(undefined4 *)(param_2 + 0x58),*(undefined4 *)(param_2 + 0x88));
  FUN_0001cfe0(param_1,*(undefined4 *)(param_2 + 100));
  FUN_0001cfe0(param_1,*(undefined4 *)(param_2 + 0xb0));
  return;
}
