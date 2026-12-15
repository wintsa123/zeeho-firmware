// 功能：实现 sqlite3_commit_hook：处理相关业务逻辑；调用 sqlite3_mutex_enter、sqlite3_mutex_leave，读写参数对象字段，返回处理结果。
// 名称：sqlite3_commit_hook
// 地址：0x19868
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_commit_hook(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xcc) = param_2;
  uVar1 = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(param_1 + 200) = param_3;
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return uVar1;
}
