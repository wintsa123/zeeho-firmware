// 功能：实现 sqlite3_result_error_nomem：输出日志或调试信息；调用 FUN_00026e98、FUN_0001d574，根据条件分支处理，读写参数对象字段。
// 名称：sqlite3_result_error_nomem
// 地址：0x27aac
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_result_error_nomem(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if ((*(ushort *)(iVar1 + 8) & 0x2460) == 0) {
    *(undefined2 *)(iVar1 + 8) = 1;
  }
  else {
    FUN_00026e98();
    iVar1 = *param_1;
  }
  *(undefined1 *)((int)param_1 + 0x19) = 1;
  iVar1 = *(int *)(iVar1 + 0x20);
  param_1[5] = 7;
  if ((*(uint *)(iVar1 + 0x44) & 0xffff00) == 0) {
    FUN_0001d574();
    return;
  }
  return;
}
