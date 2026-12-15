// 功能：实现 sqlite3_errmsg：处理相关业务逻辑；调用 FUN_000346c4、sqlite3_mutex_enter、sqlite3_value_text、FUN_00021a14、sqlite3_mutex_leave，使用字符串 "out of memory"，根据条件分支处理，读写参数对象字段。
// 名称：sqlite3_errmsg
// 地址：0x347ac
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

char * sqlite3_errmsg(int param_1)

{
  int iVar1;
  char *pcVar2;

  if (param_1 == 0) {
    return "out of memory";
  }
  iVar1 = *(int *)(param_1 + 0x54);
  if ((iVar1 == -0xfc486fa || (iVar1 == 0x4b771290 || iVar1 == -0x5fd65969)) ||
     (iVar1 = FUN_000346c4(), iVar1 != 0)) {
    sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
    if (*(char *)(param_1 + 0x45) == '\0') {
      pcVar2 = (char *)sqlite3_value_text(*(undefined4 *)(param_1 + 0xf4));
      if (pcVar2 == (char *)0x0) {
        if (*(int *)(param_1 + 0x34) == 0x204) {
          pcVar2 = "abort due to ROLLBACK";
        }
        else {
          pcVar2 = (char *)FUN_00021a14();
        }
      }
    }
    else {
      pcVar2 = "out of memory";
    }
    sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  }
  else {
    iVar1 = FUN_00031f9c(0x22323);
    if (iVar1 != 0x204) {
      pcVar2 = (char *)FUN_00021a14();
      return pcVar2;
    }
    pcVar2 = "abort due to ROLLBACK";
  }
  return pcVar2;
}
