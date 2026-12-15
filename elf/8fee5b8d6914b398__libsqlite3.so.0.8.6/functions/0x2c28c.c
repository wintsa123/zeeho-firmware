// 功能：实现 sqlite3_result_error_toobig：输出日志或调试信息；调用 FUN_0002bce4，使用字符串 "string or blob too big"，读写参数对象字段。
// 名称：sqlite3_result_error_toobig
// 地址：0x2c28c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_result_error_toobig(undefined4 *param_1)

{
  *(undefined1 *)((int)param_1 + 0x19) = 1;
  param_1[5] = 0x12;
  FUN_0002bce4(*param_1,"string or blob too big",0xffffffff,1,0);
  return;
}
