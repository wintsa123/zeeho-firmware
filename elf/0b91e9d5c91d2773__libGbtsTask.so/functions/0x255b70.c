// 功能：实现 SDC_Datawrite_Confirm：处理相关业务逻辑；调用 fsm_16bit_run、__stack_chk_fail，操作全局量 DAT_0047f333，根据条件分支处理，读写参数对象字段。
// 名称：SDC_Datawrite_Confirm
// 地址：0x255b70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDC_Datawrite_Confirm(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x10) == 0) {
    fsm_16bit_run(&sdc_fsm,&DAT_0047f333,0xb,0,0);
  }
  else {
    fsm_16bit_run(&sdc_fsm,&DAT_0047f333,0xc,0,0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
