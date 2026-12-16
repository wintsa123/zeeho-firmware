// 功能：实现 sqlite3_set_authorizer：设置、写入或发送数据；调用 sqlite3_mutex_enter、sqlite3_mutex_leave，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：sqlite3_set_authorizer
// 地址：0x188ec
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_set_authorizer(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x128) = param_2;
  *(undefined4 *)(param_1 + 300) = param_3;
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    *(byte *)(iVar1 + 0x90) = *(byte *)(iVar1 + 0x90) | 1;
  }
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return 0;
}
