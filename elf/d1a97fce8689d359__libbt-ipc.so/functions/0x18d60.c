// 功能：实现 BTPhoneMgr_isCallProgressing：检查条件或比较数据并返回判断结果；调用 is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "goc-ipc"，并访问全局量 DAT_00048fc0，根据条件分支处理。
// 名称：BTPhoneMgr_isCallProgressing
// 地址：0x18d60
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTPhoneMgr_isCallProgressing(undefined1 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  *param_1 = 3 < DAT_00048fc0;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s isTrue=%d","BTPhoneMgr_isCallProgressing",*param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
