// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_malloc、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00029ad0
// 地址：0x29ad0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00029ad0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)sqlite3_malloc(0xf8);
  if (puVar1 == (undefined4 *)0x0) {
    *param_2 = 0;
    return 7;
  }
  memset(puVar1 + 1,0,0xf4);
  *puVar1 = param_1;
  *param_2 = puVar1;
  return 0;
}
