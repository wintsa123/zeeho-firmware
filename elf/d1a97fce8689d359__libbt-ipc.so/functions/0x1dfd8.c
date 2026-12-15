// 功能：实现 BTSrv_enable：初始化、分配或创建对象并建立所需关联；调用 is_log_enable、get_log_level、__android_log_print、cmd_write、__stack_chk_fail，使用字符串 "goc-ipc"，并访问全局量 DAT_00048fe4，根据条件分支处理。
// 名称：BTSrv_enable
// 地址：0x1dfd8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_enable(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_enable");
  }
  cmd_write((BTAddr_ *)0x0,"P1",(char *)0x0);
  if (param_2 == 0) {
    iVar2 = is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","enable server_callback is null");
    }
  }
  else {
    DAT_00048fe4 = param_2;
  }
  if (param_3 == 0) {
    iVar2 = is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","enable connection_callback is null");
    }
  }
  else {
    DAT_00048fe8 = param_3;
  }
  DAT_0003e458 = 1;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
