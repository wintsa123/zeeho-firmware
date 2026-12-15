// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、strcpy、FUN_00023c6c、snprintf、FUN_00023adc，使用字符串 "%d"，并访问全局量 DAT_0008b9b4，根据条件分支处理。
// 名称：FUN_000281bc
// 地址：0x281bc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000281bc(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 __src;
  char local_834 [12];
  char acStack_828 [2052];
  int local_24;

  __src = indicates._232_4_;
  local_24 = __stack_chk_guard;
  if ((indicates._232_4_ != 0) && (*(char *)indicates._232_4_ != '\0')) {
    memset(acStack_828,0,0x802);
    strcpy(acStack_828,(char *)__src);
    FUN_00023c6c(param_1);
    local_834[4] = '\0';
    local_834[5] = '\0';
    local_834[6] = '\0';
    local_834[7] = '\0';
    local_834[8] = '\0';
    local_834[9] = '\0';
    local_834[0] = '\0';
    local_834[1] = '\0';
    local_834[2] = '\0';
    local_834[3] = '\0';
    snprintf(local_834,10,"%d",param_3);
    FUN_00023adc(acStack_828,&DAT_0008b9b4,local_834);
    FUN_00021644(acStack_828);
    DAT_000c0590 = 0;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
