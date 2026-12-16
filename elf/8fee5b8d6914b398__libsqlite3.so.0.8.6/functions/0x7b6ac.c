// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003f390、sqlite3_exec、FUN_0007b5c0、sqlite3_blob_close、sqlite3_result_text，使用字符串 "optimize"，并访问全局量 LAB_0007b73a，根据条件分支处理。
// 名称：FUN_0007b6ac
// 地址：0x7b6ac
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0007b6ac(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_1c;

  iVar1 = FUN_0003f390(param_1,"optimize",*param_3,&local_1c);
  if (iVar1 != 0) {
    return;
  }
  iVar3 = *local_1c;
  iVar1 = sqlite3_exec(*(undefined4 *)(iVar3 + 0xc),"SAVEPOINT fts3",0,0,0);
  if (iVar1 == 0) {
    iVar2 = FUN_0007b5c0(iVar3,1);
    if (iVar2 != 0 && iVar2 != 0x65) {
      sqlite3_exec(*(undefined4 *)(iVar3 + 0xc),"ROLLBACK TO fts3",0,0,0);
      sqlite3_exec(*(undefined4 *)(iVar3 + 0xc),"RELEASE fts3",0,0,0);
      sqlite3_blob_close(*(undefined4 *)(iVar3 + 0xf4));
      *(undefined4 *)(iVar3 + 0xf4) = 0;
      goto LAB_0007b73a;
    }
    iVar1 = sqlite3_exec(*(undefined4 *)(iVar3 + 0xc),"RELEASE fts3",0,0,0);
    if (iVar1 != 0) goto LAB_0007b6e6;
    sqlite3_blob_close(*(undefined4 *)(iVar3 + 0xf4));
    *(undefined4 *)(iVar3 + 0xf4) = 0;
    if (iVar2 == 0) {
      sqlite3_result_text(param_1,"Index optimized",0xffffffff,0);
      return;
    }
  }
  else {
LAB_0007b6e6:
    sqlite3_blob_close(*(undefined4 *)(iVar3 + 0xf4));
    *(undefined4 *)(iVar3 + 0xf4) = 0;
    iVar2 = iVar1;
  }
  if (iVar2 == 0x65) {
    sqlite3_result_text(param_1,"Index already optimal",0xffffffff,0);
    return;
  }
LAB_0007b73a:
  sqlite3_result_error_code(param_1,iVar2);
  return;
}
