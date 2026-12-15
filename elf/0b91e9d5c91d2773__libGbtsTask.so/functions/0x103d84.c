// 功能：实现 hidd_register_delay：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memcpy、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hidd_register_delay
// 地址：0x103d84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hidd_register_delay(void *param_1,size_t param_2)

{
  int iVar1;
  void *__dest;
  int iVar2;

  iVar1 = __stack_chk_guard;
  __dest = (void *)CsrPmemAlloc(param_2);
  memcpy(__dest,param_1,param_2);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","hidd_register_delay");
  }
  if (g_delay_register_tid != 0) {
    CsrSchedTimerCancel(g_delay_register_tid,0);
    g_delay_register_tid = 0;
  }
  g_delay_register_tid = CsrSchedTimerSet(&DAT_000f4240,hidd_register_delay_handle,param_2,__dest);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
