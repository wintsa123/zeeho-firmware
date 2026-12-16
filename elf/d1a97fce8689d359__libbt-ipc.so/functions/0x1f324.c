// 功能：实现 BleGattMgr_StartDiscovery：初始化、分配或创建对象并建立所需关联；调用 is_log_enable、get_log_level、__android_log_print、cmd_write、__stack_chk_fail，使用字符串 "goc-ipc"，根据条件分支处理。
// 名称：BleGattMgr_StartDiscovery
// 地址：0x1f324
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BleGattMgr_StartDiscovery(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BleGattMgr_StartDiscovery");
  }
  cmd_write((BTAddr_ *)0x0,"LS","1");
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
