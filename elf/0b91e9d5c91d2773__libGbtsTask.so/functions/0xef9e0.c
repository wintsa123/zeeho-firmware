// 功能：实现 config_flush：复制、移动或整理数据；调用 FUN_000ef00c、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，操作全局量 DAT_0047a798、DAT_002fd634，根据条件分支处理。
// 名称：config_flush
// 地址：0xef9e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void config_flush(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (DAT_0047a798 != '\0') {
    FUN_000ef00c();
    return;
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(6,&DAT_002fd634,0x2fe1b0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
