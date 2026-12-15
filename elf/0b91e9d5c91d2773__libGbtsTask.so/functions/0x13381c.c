// 功能：实现 gap_set_ioCapability：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、ap_get_ioCapability、CsrPmemAlloc，使用字符串 "gocgap"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gap_set_ioCapability
// 地址：0x13381c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gap_set_ioCapability(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  if (gapAppInstData == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,"gocgap","gap not start");
    }
  }
  else {
    iVar2 = ap_get_ioCapability();
    if (iVar2 != param_1) {
      puVar3 = (undefined2 *)CsrPmemAlloc(4);
      *puVar3 = 0xe;
      *(char *)(puVar3 + 1) = (char)param_1;
      CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar3);
    }
  }
  iVar2 = __stack_chk_guard;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (g_app_setting_callback._36_4_ == 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fefd0);
    }
    sleep(1);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Could not recover jumptable at 0x000f551a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)g_app_setting_callback._36_4_)(param_1);
  return;
}
