// 功能：实现 BTSrv_getDiscoverableTimeout：执行同步、等待或加解锁操作；调用 is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "goc-ipc"，根据条件分支处理，读写参数对象字段。
// 名称：BTSrv_getDiscoverableTimeout
// 地址：0x1a924
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_getDiscoverableTimeout(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_getDiscoverableTimeout");
  }
  bVar3 = iVar1 != __stack_chk_guard;
  *param_1 = discoverable_time;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
