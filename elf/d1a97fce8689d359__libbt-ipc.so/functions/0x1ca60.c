// 功能：实现 BTPhoneMgr_BTPhone_dial：处理相关业务逻辑；调用 is_log_enable、get_log_level、__android_log_print、cmd_write、__stack_chk_fail，使用字符串 "goc-ipc"，根据条件分支处理，读写参数对象字段。
// 名称：BTPhoneMgr_BTPhone_dial
// 地址：0x1ca60
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTPhoneMgr_BTPhone_dial(BTAddr_ *param_1,char *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    iVar2 = is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","%s redial as the number is empty","BTPhoneMgr_BTPhone_dial");
    }
    cmd_write(param_1,"CH",(char *)0x0);
  }
  else {
    iVar2 = is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","%s number:%s","BTPhoneMgr_BTPhone_dial",param_2);
    }
    cmd_write(param_1,"CW",param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
