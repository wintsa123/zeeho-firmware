// 功能：实现 BTPhoneMgr_BTPhone_unregPhoneCallback：清理、释放相关资源或注销对象；调用 is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "goc-ipc"，并访问全局量 DAT_00048fb0，根据条件分支处理。
// 名称：BTPhoneMgr_BTPhone_unregPhoneCallback
// 地址：0x194b4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTPhoneMgr_BTPhone_unregPhoneCallback(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTPhoneMgr_BTPhone_unregPhoneCallback");
  }
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    DAT_00048fb0 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
