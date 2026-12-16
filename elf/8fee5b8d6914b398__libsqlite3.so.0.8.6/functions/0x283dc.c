// 功能：实现 sqlite3_enable_load_extension：初始化、分配或创建对象并建立所需关联；调用 sqlite3_mutex_enter、sqlite3_mutex_leave，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sqlite3_enable_load_extension
// 地址：0x283dc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_enable_load_extension(int param_1,int param_2)

{
  uint uVar1;

  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  if (param_2 == 0) {
    uVar1 = *(uint *)(param_1 + 0x18) & 0xff3fffff;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x18) | 0xc00000;
  }
  *(uint *)(param_1 + 0x18) = uVar1;
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return 0;
}
