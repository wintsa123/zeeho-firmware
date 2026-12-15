// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、strcpy、FUN_000232d0、addr_to_str、snprintf，使用字符串 "connect_cmd"，根据条件分支处理。
// 名称：FUN_00026b7c
// 地址：0x26b7c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00026b7c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 __src;
  char local_8a4 [16];
  char acStack_894 [100];
  char acStack_830 [2052];
  int local_2c;

  __src = indicates._340_4_;
  local_2c = __stack_chk_guard;
  if ((indicates._340_4_ != 0) && (*(char *)indicates._340_4_ != '\0')) {
    memset(acStack_830,0,0x802);
    strcpy(acStack_830,(char *)__src);
    FUN_000232d0(acStack_830,"connect_cmd",1);
    memset(acStack_894,0,100);
    local_8a4[4] = '\0';
    local_8a4[5] = '\0';
    local_8a4[6] = '\0';
    local_8a4[7] = '\0';
    local_8a4[8] = '\0';
    local_8a4[9] = '\0';
    local_8a4[10] = '\0';
    local_8a4[0xb] = '\0';
    local_8a4[0xc] = 0;
    local_8a4[0] = '\0';
    local_8a4[1] = '\0';
    local_8a4[2] = '\0';
    local_8a4[3] = '\0';
    addr_to_str(local_8a4,param_4);
    testcon_id = param_2;
    snprintf(acStack_894,100,"%d,%d,%d,%s",param_1,param_2,param_3,local_8a4);
    FUN_00023adc(acStack_830,"param",acStack_894);
    FUN_00021644(acStack_830);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
