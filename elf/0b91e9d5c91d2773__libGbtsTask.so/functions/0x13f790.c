// 功能：实现 scAppSetMinimumPasskeylength：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "Note: The passkey can be no longer than %d, d…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：scAppSetMinimumPasskeylength
// 地址：0x13f790
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void scAppSetMinimumPasskeylength(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_2 < 0x11) {
    *(char *)(param_1 + 7) = (char)param_2;
    iVar1 = __stack_chk_guard;
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,
                          "Note: The passkey can be no longer than %d, defaulting back to %d\n",0x10
                          ,*(undefined1 *)(param_1 + 7));
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
