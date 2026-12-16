// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_log、FUN_0001e8cc，使用字符串 "cannot fstat db file %s"，并访问全局量 DAT_00099580，根据条件分支处理。
// 名称：FUN_0003451c
// 地址：0x3451c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003451c(int param_1)

{
  int iVar1;
  undefined1 auStack_70 [20];
  uint local_5c;

  if ((int)((uint)*(ushort *)(param_1 + 0x12) << 0x18) < 0) {
    return;
  }
  iVar1 = (*DAT_00099580)(*(undefined4 *)(param_1 + 0xc),auStack_70);
  if (iVar1 != 0) {
    sqlite3_log(0x1c,"cannot fstat db file %s",*(undefined4 *)(param_1 + 0x20));
    return;
  }
  if (local_5c == 0) {
    sqlite3_log(0x1c,"file unlinked while open: %s",*(undefined4 *)(param_1 + 0x20));
    return;
  }
  if (1 < local_5c) {
    sqlite3_log(0x1c,"multiple links to file: %s",*(undefined4 *)(param_1 + 0x20));
    return;
  }
  iVar1 = FUN_0001e8cc(param_1 + 8,param_1 + 0x20);
  if (iVar1 != 0) {
    sqlite3_log(0x1c,"file renamed while open: %s",*(undefined4 *)(param_1 + 0x20));
  }
  return;
}
