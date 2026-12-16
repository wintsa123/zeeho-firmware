// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011d10、FUN_00011d18、FUN_000135f4、FUN_00013b20、FUN_000120ac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012fec
// 地址：0x12fec
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_00012fec(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  FUN_00011d10();
  FUN_00011d18(param_1);
  FUN_000135f4(param_1,*(undefined4 *)(param_1 + 0xc));
  FUN_00013b20(param_1);
  if (*(int *)(param_1 + 0x68) == 0) {
    iVar3 = *(int *)(param_1 + 4);
    *(ushort *)(iVar3 + 0x6a) = *(ushort *)(iVar3 + 0x6a) & 0xfffd;
    if (*(char *)(iVar3 + 0x70) != -1) {
      iVar3 = FUN_000120ac(param_1);
      iVar4 = *(int *)(param_1 + 4);
      uVar2 = *(uint *)(iVar4 + 0x5c);
      uVar1 = FUN_00014b70((uVar2 - iVar3) * 100 + (uVar2 >> 1));
      *(undefined1 *)(iVar4 + 0x70) = uVar1;
    }
    FUN_00012ac4(param_1);
  }
  FUN_00012afc(param_1);
  return;
}
