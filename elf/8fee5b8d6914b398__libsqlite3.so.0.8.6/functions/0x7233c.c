// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3_mprintf、sqlite3_prepare_v2、sqlite3_step、sqlite3_finalize、sqlite3_free，使用字符串 "SELECT 1 FROM %Q.sqlite_master WHERE tbl_name…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007233c
// 地址：0x7233c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0007233c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_1c [2];

  iVar3 = 7;
  iVar1 = sqlite3_mprintf("SELECT 1 FROM %Q.sqlite_master WHERE tbl_name=\'%q_stat\'",
                          *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  if (iVar1 != 0) {
    local_1c[0] = 0;
    iVar3 = sqlite3_prepare_v2(*(undefined4 *)(param_1 + 0xc),iVar1,0xffffffff,local_1c,0);
    if (iVar3 == 0) {
      iVar2 = sqlite3_step(local_1c[0]);
      iVar3 = sqlite3_finalize(local_1c[0]);
      if (iVar3 == 0) {
        *(bool *)(param_1 + 0xe5) = iVar2 == 100;
      }
    }
    sqlite3_free(iVar1);
  }
  return iVar3;
}
