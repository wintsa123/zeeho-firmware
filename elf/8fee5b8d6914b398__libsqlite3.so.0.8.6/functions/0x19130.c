// 功能：实现 sqlite3_strlike：处理相关业务逻辑；调用 FUN_00018e38，操作全局量 DAT_000843f4，返回处理结果。
// 名称：sqlite3_strlike
// 地址：0x19130
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool sqlite3_strlike(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_00018e38(param_1,param_2,&DAT_000843f4,param_3);
  return iVar1 == 0;
}
