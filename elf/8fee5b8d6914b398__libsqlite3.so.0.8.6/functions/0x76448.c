// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_bind_null、sqlite3_bind_int64、sqlite3_bind_blob、sqlite3_step、sqlite3_reset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00076448
// 地址：0x76448
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00076448(int param_1,int param_2)

{
  int iVar1;
  int extraout_r2;
  undefined4 uVar2;
  undefined8 uVar3;

  uVar2 = *(undefined4 *)(param_1 + 0x3c);
  if (*(int *)(param_2 + 8) == 0 && *(int *)(param_2 + 0xc) == 0) {
    sqlite3_bind_null(uVar2,1);
  }
  else {
    sqlite3_bind_int64();
  }
  sqlite3_bind_blob(uVar2,2,*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_1 + 0x10),0);
  sqlite3_step(uVar2);
  *(undefined4 *)(param_2 + 0x14) = 0;
  iVar1 = sqlite3_reset(uVar2);
  if (iVar1 == 0 && (*(int *)(param_2 + 0xc) == 0 && *(int *)(param_2 + 8) == 0)) {
    uVar3 = sqlite3_last_insert_rowid(*(undefined4 *)(param_1 + 0xc));
    *(undefined8 *)(param_2 + 8) = uVar3;
    FUN_0007dbd8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x61,0);
    param_1 = param_1 + extraout_r2 * 4;
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x5c);
    *(int *)(param_1 + 0x5c) = param_2;
    return iVar1;
  }
  return iVar1;
}
