// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、strcpy、addr_to_str、CsrPmemAlloc、FUN_0001e62c，使用字符串 "goc_app"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026170
// 地址：0x26170
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00026170(int param_1,int param_2,undefined4 param_3,int param_4,byte *param_5,int param_6,
                 int param_7)

{
  undefined4 __src;
  void *__s;
  char *__s_00;
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  size_t sVar4;
  char acStack_1040 [16];
  char acStack_1030 [2048];
  char acStack_830 [2052];
  int local_2c;

  __src = indicates._340_4_;
  local_2c = __stack_chk_guard;
  if ((indicates._340_4_ != 0) && (*(char *)indicates._340_4_ != '\0')) {
    memset(acStack_830,0,0x802);
    strcpy(acStack_830,(char *)__src);
    sVar4 = param_6 * 2 + 1;
    acStack_1040[0] = '\0';
    acStack_1040[1] = '\0';
    acStack_1040[2] = '\0';
    acStack_1040[3] = '\0';
    acStack_1040[4] = '\0';
    acStack_1040[5] = '\0';
    acStack_1040[6] = '\0';
    acStack_1040[7] = '\0';
    acStack_1040[8] = '\0';
    acStack_1040[9] = '\0';
    acStack_1040[10] = '\0';
    acStack_1040[0xb] = '\0';
    acStack_1040[0xc] = 0;
    addr_to_str(acStack_1040,param_3);
    __s = (void *)CsrPmemAlloc(sVar4);
    __s_00 = memset(__s,0,sVar4);
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,"goc_app","conn_id:0x%x,handle:0x%x,len:%d",param_2,param_4,param_6);
    }
    print_hex("notify data:",param_5,param_6);
    if (0 < param_6) {
      pbVar2 = param_5;
      do {
        sVar4 = strlen(__s_00);
        pbVar3 = pbVar2 + 1;
        sprintf(__s_00 + sVar4,"%02X",(uint)*pbVar2);
        pbVar2 = pbVar3;
      } while (pbVar3 != param_5 + param_6);
    }
    FUN_000232d0(acStack_830,"connect_cmd",8);
    memset(acStack_1030,0,0x800);
    snprintf(acStack_1030,0x800,"%d,%d,%s,%d,%d,%s,%d",param_1,param_2,acStack_1040,param_4,param_6,
             __s_00,param_7);
    FUN_00023adc(acStack_830,"param",acStack_1030);
    FUN_00021644(acStack_830);
    CsrPmemFree(__s_00);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
