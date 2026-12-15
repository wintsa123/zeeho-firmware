// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_value_free、sqlite3_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00027580
// 地址：0x27580
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00027580(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar2;

  if (0 < *(int *)(param_1 + 0x14)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      sqlite3_value_free(*(undefined4 *)(*(int *)(param_1 + 0x18) + iVar1));
      param_2 = extraout_r1;
      param_3 = extraout_r2;
    } while (iVar2 < *(int *)(param_1 + 0x14));
  }
  sqlite3_free(param_1,param_2,param_3,param_4);
  return;
}
