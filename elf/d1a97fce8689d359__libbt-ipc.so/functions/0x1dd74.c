// 功能：实现 BTSrv_createBond：初始化、分配或创建对象并建立所需关联；调用 BTAddr_t_to_str、is_log_enable、get_log_level、__android_log_print、BTSrv_getRemoteDevice，使用字符串 "goc-ipc"，根据条件分支处理。
// 名称：BTSrv_createBond
// 地址：0x1dd74
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_createBond(BTAddr_ *param_1)

{
  int iVar1;
  undefined1 auStack_5c [36];
  int local_38;
  char local_2c [16];
  int local_1c;

  local_2c[0] = '\0';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = '\0';
  local_2c[5] = '\0';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_1c = __stack_chk_guard;
  local_2c[8] = '\0';
  local_2c[9] = '\0';
  local_2c[10] = '\0';
  local_2c[0xb] = '\0';
  local_2c[0xc] = '\0';
  local_2c[0xd] = '\0';
  BTAddr_t_to_str(param_1,local_2c);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s %s","BTSrv_createBond",local_2c);
  }
  iVar1 = BTSrv_getRemoteDevice(param_1,auStack_5c);
  if ((iVar1 == 0) && (local_38 == 0x54c)) {
    cmd_write((BTAddr_ *)0x0,"BH",local_2c);
  }
  else {
    cmd_write((BTAddr_ *)0x0,"DB",local_2c);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
