// 功能：实现 BTHidMgr_regSpDesc：处理相关业务逻辑；调用 is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "goc-ipc"，根据条件分支处理，返回处理结果。
// 名称：BTHidMgr_regSpDesc
// 地址：0x18d00
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* BTHidMgr_regSpDesc(unsigned int*) */

void BTHidMgr_regSpDesc(uint *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable(param_1);
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTHidMgr_regSpDesc");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
