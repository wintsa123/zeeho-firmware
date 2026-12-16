// 功能：实现 BTSrv_setDropAutoConnectionSwitch：设置、写入或发送数据；调用 cmd_write、__stack_chk_fail，使用字符串 "MH"，根据条件分支处理。
// 名称：BTSrv_setDropAutoConnectionSwitch
// 地址：0x1dc10
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_setDropAutoConnectionSwitch(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    cmd_write((BTAddr_ *)0x0,"MH",(char *)0x0);
  }
  else {
    cmd_write((BTAddr_ *)0x0,"MG",(char *)0x0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
