// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007b1a8、FUN_0006ecf4、sqlite3_step、sqlite3_column_int、sqlite3_reset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007b528
// 地址：0x7b528
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0007b528(int param_1)

{
  int iVar1;
  int iVar2;
  int local_14;

  iVar1 = FUN_0007b1a8();
  if ((((iVar1 == 0) && (4 < *(uint *)(param_1 + 0x34))) &&
      (*(int *)(param_1 + 0x30) != 0 && *(int *)(param_1 + 0x30) != 0xff)) &&
     (local_14 = iVar1, iVar1 = FUN_0006ecf4(param_1,0x24,&local_14,0), iVar1 == 0)) {
    iVar1 = sqlite3_step(local_14);
    if (iVar1 == 100) {
      iVar2 = sqlite3_column_int(local_14,0);
      iVar1 = sqlite3_reset(local_14);
      iVar2 = *(int *)(param_1 + 0x34) * iVar2;
      iVar2 = iVar2 + iVar2 / 2;
      if (0x40 < iVar2) {
        iVar1 = FUN_000792c4(param_1,iVar2,*(undefined4 *)(param_1 + 0x30));
      }
    }
    else {
      iVar1 = sqlite3_reset(local_14);
    }
  }
  sqlite3_blob_close(*(undefined4 *)(param_1 + 0xf4));
  *(undefined4 *)(param_1 + 0xf4) = 0;
  return iVar1;
}
