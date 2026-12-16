// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_value_text、sqlite3_context_db_handle、sqlite3_result_error、sqlite3_load_extension、sqlite3_free，使用字符串 "not authorized"，根据条件分支处理。
// 名称：FUN_0003f084
// 地址：0x3f084
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003f084(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c;

  iVar1 = sqlite3_value_text(*param_3);
  iVar2 = sqlite3_context_db_handle(param_1);
  uVar3 = 0;
  local_1c = 0;
  if (-1 < *(int *)(iVar2 + 0x18) << 8) {
    sqlite3_result_error(param_1,"not authorized",0xffffffff);
    return;
  }
  if (param_2 == 2) {
    uVar3 = sqlite3_value_text(param_3[1]);
  }
  if ((iVar1 == 0) || (iVar1 = sqlite3_load_extension(iVar2,iVar1,uVar3,&local_1c), iVar1 == 0)) {
    return;
  }
  sqlite3_result_error(param_1,local_1c,0xffffffff);
  sqlite3_free(local_1c);
  return;
}
