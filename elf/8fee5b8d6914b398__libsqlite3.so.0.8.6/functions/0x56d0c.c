// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_blob_close、FUN_000569d8、sqlite3_free，读写参数对象字段，返回处理结果。
// 名称：FUN_00056d0c
// 地址：0x56d0c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00056d0c(int *param_1)

{
  int iVar1;

  iVar1 = *(int *)(*param_1 + 0xc);
  sqlite3_blob_close(*(undefined4 *)(iVar1 + 0xf4));
  *(undefined4 *)(iVar1 + 0xf4) = 0;
  FUN_000569d8(param_1 + 1);
  sqlite3_free(param_1[0xf]);
  sqlite3_free(param_1[0x13]);
  sqlite3_free(param_1[0x1c]);
  sqlite3_free(param_1);
  return 0;
}
