// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 get_remote_device_cod_fromfile、snprintf、memset、strcpy、FUN_00023c6c，使用字符串 "%X"，并访问全局量 DAT_0008b6f4，根据条件分支处理。
// 名称：FUN_00027768
// 地址：0x27768
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00027768(undefined4 *param_1)

{
  undefined4 uVar1;
  char acStack_834 [12];
  char acStack_828 [2052];
  int local_24;

  local_24 = __stack_chk_guard;
  uVar1 = get_remote_device_cod_fromfile(*param_1,param_1[1]);
  snprintf(acStack_834,0xc,"%X",uVar1);
  uVar1 = indicates._32_4_;
  if ((indicates._32_4_ != 0) && (*(char *)indicates._32_4_ != '\0')) {
    memset(acStack_828,0,0x802);
    strcpy(acStack_828,(char *)uVar1);
    FUN_00023c6c(param_1);
    FUN_00023adc(acStack_828,&DAT_0008b6f4,acStack_834);
    FUN_00021644(acStack_828);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
