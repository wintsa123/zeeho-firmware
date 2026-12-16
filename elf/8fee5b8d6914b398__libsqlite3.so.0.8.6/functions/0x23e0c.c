// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001cfe0、FUN_0001d7d8、sqlite3_free，读写参数对象字段。
// 名称：FUN_00023e0c
// 地址：0x23e0c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00023e0c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = *param_1;
  FUN_0001cfe0(uVar1,*param_2);
  uVar1 = FUN_0001d7d8(uVar1,*param_3);
  *param_2 = uVar1;
  sqlite3_free(*param_3);
  *param_3 = 0;
  return;
}
