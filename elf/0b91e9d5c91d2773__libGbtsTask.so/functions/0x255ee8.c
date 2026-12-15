// 功能：实现 SDC_Terminate_Primative_Request：处理异常、断言或终止执行流程；调用 fsm_16bit_run、__stack_chk_fail，操作全局量 DAT_0047f2ec、DAT_0047f33a，根据条件分支处理，读写参数对象字段。
// 名称：SDC_Terminate_Primative_Request
// 地址：0x255ee8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDC_Terminate_Primative_Request(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if ((DAT_0047f2ec != '\0') && (DAT_0047f33a == *(short *)(param_1 + 2))) {
    fsm_16bit_run(&sdc_fsm,&DAT_0047f333,8,0,0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
