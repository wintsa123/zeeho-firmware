// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、addr_to_str、memset，使用字符串 "goc_app"，并访问全局量 DAT_000c05a8，根据条件分支处理。
// 名称：FUN_000278f0
// 地址：0x278f0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000278f0(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined4 __src;
  int iVar1;
  size_t __n;
  undefined4 local_840;
  undefined4 local_83c;
  undefined4 local_838;
  undefined1 local_834;
  char acStack_830 [2052];
  int local_2c;

  local_83c = 0;
  local_838 = 0;
  local_2c = __stack_chk_guard;
  local_834 = 0;
  local_840 = 0;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","pairkey deviceName %s",&DAT_000c05a8);
  }
  addr_to_str(&local_840,param_1);
  __src = indicates._392_4_;
  if ((indicates._392_4_ != 0) && (*(char *)indicates._392_4_ != '\0')) {
    memset(acStack_830,0,0x802);
    strcpy(acStack_830,(char *)__src);
    FUN_00023c6c(param_1);
    FUN_00023adc(acStack_830,&DAT_0008b2c4,&local_840);
    FUN_000232d0(acStack_830,&DAT_0008b324,param_2);
    FUN_00023adc(acStack_830,&DAT_0008b8d0,param_3);
    FUN_00023adc(acStack_830,"pairdeviceName",&DAT_000c05a8);
    __n = strlen(param_3);
    memcpy(&DAT_000c05c8,param_3,__n);
    DAT_000b0960 = param_2;
    FUN_00021644(acStack_830);
    if ((char)DAT_000c05a8 != '\0') {
      DAT_000c05a8 = 0;
      DAT_000c05ac = 0;
      DAT_000c05b0 = 0;
      DAT_000c05b4 = 0;
      DAT_000c05b8 = 0;
      DAT_000c05bc = 0;
      DAT_000c05c0 = 0;
      DAT_000c05c4 = 0;
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
