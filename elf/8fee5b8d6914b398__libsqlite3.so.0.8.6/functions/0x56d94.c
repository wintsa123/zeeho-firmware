// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_finalize、sqlite3_free，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00056d94
// 地址：0x56d94
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00056d94(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(param_1 + 0x34);
  do {
    puVar1 = puVar1 + 1;
    sqlite3_finalize(*puVar1);
  } while (puVar1 != (undefined4 *)(param_1 + 0xd4));
  sqlite3_free(*(undefined4 *)(param_1 + 0xf0));
  sqlite3_free(*(undefined4 *)(param_1 + 0xd8));
  sqlite3_free(*(undefined4 *)(param_1 + 0xdc));
  sqlite3_free(*(undefined4 *)(param_1 + 0x28));
  sqlite3_free(*(undefined4 *)(param_1 + 0x2c));
  (**(code **)(**(int **)(param_1 + 0x24) + 8))();
  sqlite3_free(param_1);
  return 0;
}
