// 功能：处理 char 事件。
// 名称：on_char
// 地址：0x27074
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* on_char(char) */

void on_char(char param_1)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;

  iVar3 = __stack_chk_guard;
  if (DAT_00049838 == 0x7fe) {
    DAT_00049838 = 0;
  }
  else if (param_1 == '\r' || param_1 == '\n') {
    if (DAT_00049838 != 0) {
      puVar2 = &DAT_00049024 + DAT_00049838;
      DAT_00049838 = DAT_00049838 + 1;
      *puVar2 = 0;
      FUN_000211c4();
      DAT_00049838 = 0;
    }
  }
  else {
    pcVar1 = &DAT_00049024 + DAT_00049838;
    DAT_00049838 = DAT_00049838 + 1;
    *pcVar1 = param_1;
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
