// 功能：实现 defaultsetting_set_max_calllog：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "profile_set_max_calllog:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：defaultsetting_set_max_calllog
// 地址：0x2c07d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void defaultsetting_set_max_calllog(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"profile_set_max_calllog:%d",param_1);
  }
  if (param_1 != -1) {
    *(int *)(profile_config_logcal_setting + 0x13c) = param_1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
