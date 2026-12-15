// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3_mprintf、sqlite3_free、sqlite3_prepare_v2、sqlite3_column_name、sqlite3_finalize，使用字符串 "SELECT * FROM %Q.%Q"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006ee3c
// 地址：0x6ee3c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0006ee3c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_1c [2];

  local_1c[0] = 0;
  iVar1 = sqlite3_mprintf("SELECT * FROM %Q.%Q",*(undefined4 *)(param_1 + 0x1c),
                          *(undefined4 *)(param_1 + 0x20));
  if (iVar1 == 0) {
    sqlite3_free();
    iVar2 = 7;
  }
  else {
    iVar2 = sqlite3_prepare_v2(*(undefined4 *)(param_1 + 0xc),iVar1,0xffffffff,local_1c,0);
    sqlite3_free(iVar1);
    if (iVar2 == 0) {
      if (param_2 == 0) {
        uVar3 = sqlite3_column_name(local_1c[0],0);
        uVar3 = sqlite3_mprintf("UNIQUE constraint failed: %s.%s",*(undefined4 *)(param_1 + 0x20),
                                uVar3);
        *(undefined4 *)(param_1 + 8) = uVar3;
      }
      else {
        uVar3 = sqlite3_column_name(local_1c[0],param_2);
        uVar4 = sqlite3_column_name(local_1c[0],param_2 + 1);
        uVar3 = sqlite3_mprintf("rtree constraint failed: %s.(%s<=%s)",
                                *(undefined4 *)(param_1 + 0x20),uVar3,uVar4);
        *(undefined4 *)(param_1 + 8) = uVar3;
      }
      sqlite3_finalize(local_1c[0]);
      return 0x13;
    }
  }
  sqlite3_finalize(local_1c[0]);
  return iVar2;
}
