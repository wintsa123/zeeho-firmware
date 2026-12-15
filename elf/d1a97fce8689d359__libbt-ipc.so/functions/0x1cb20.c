// 功能：实现 BTPhoneMgr_BTPhone_PressDtmf：处理相关业务逻辑；调用 is_log_enable、get_log_level、__android_log_print、cmd_write、__stack_chk_fail，使用字符串 "goc-ipc"，根据条件分支处理。
// 名称：BTPhoneMgr_BTPhone_PressDtmf
// 地址：0x1cb20
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTPhoneMgr_BTPhone_PressDtmf(BTAddr_ *param_1,char *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s number:%s","BTPhoneMgr_BTPhone_PressDtmf",param_2);
  }
  cmd_write(param_1,"CX",param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
