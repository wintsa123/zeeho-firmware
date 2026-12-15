// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、CsrSchedTimerCancel、hfp_get_connection_addr_by_index，使用字符串 "goc_app"，并访问全局量 DAT_0008b2c4，根据条件分支处理。
// 名称：FUN_000291d4
// 地址：0x291d4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000291d4(undefined4 param_1)

{
  undefined4 __src;
  int iVar1;
  char *pcVar2;
  undefined1 auStack_8f4 [8];
  undefined4 local_8ec;
  undefined4 local_8e8;
  undefined4 local_8e4;
  undefined4 local_8e0;
  undefined4 local_8dc;
  char acStack_8d8 [68];
  undefined1 auStack_894 [100];
  char acStack_830 [97];
  undefined1 local_7cf;
  undefined1 local_7ce;
  undefined1 local_7cd;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","arg:%d",param_1);
  }
  if (waiting_snd_hf_Connected != 0) {
    CsrSchedTimerCancel(waiting_snd_hf_Connected,0);
    waiting_snd_hf_Connected = 0;
  }
  if (waiting_snd_hf_Connected1 != 0) {
    CsrSchedTimerCancel(waiting_snd_hf_Connected1,0);
    waiting_snd_hf_Connected1 = 0;
  }
  iVar1 = hfp_get_connection_addr_by_index(param_1,auStack_8f4);
  if (iVar1 == 0) {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc_app","delay check hf not connected");
    }
  }
  else {
    memset(acStack_8d8,0,0x41);
    read_pair_list(send_pair_list + 1);
    FUN_00023520();
    iVar1 = hfp_get_hf_factory(auStack_8f4,acStack_8d8,0x40);
    if ((iVar1 != 0) && (pcVar2 = strstr(acStack_8d8,"IAP2"), pcVar2 != (char *)0x0)) {
      memcpy(acStack_830,
             "FECACADEAFDECADEDEFACADE00000000770A6A10A222F2865F41191D020303021A29EAAB0173BC881C454DE166248D2D"
             ,0x61);
      local_7cf = 0;
      local_7ce = 0;
      local_7cd = 0;
      FUN_00025924(auStack_8f4,acStack_830);
    }
    FUN_000244c8(auStack_8f4);
    local_8e8 = 0;
    local_8e4 = 0;
    local_8e0 = 0;
    local_8dc = 0;
    local_8ec = 0;
    memset(auStack_894,0,100);
    addr_to_str(&local_8ec,auStack_8f4);
    __src = indicates._92_4_;
    if ((indicates._92_4_ != 0) && (*(char *)indicates._92_4_ != '\0')) {
      memset(acStack_830,0,0x802);
      strcpy(acStack_830,(char *)__src);
      FUN_00023c6c(auStack_8f4);
      FUN_00023adc(acStack_830,&DAT_0008b2c4,&local_8ec);
      FUN_00021644(acStack_830);
      FUN_00029008(auStack_8f4);
      FUN_00027804(&local_8ec);
      read_name_by_addr(auStack_8f4,auStack_894,100);
      FUN_00027660(auStack_8f4,auStack_894);
      FUN_000270c0(0,auStack_894,&local_8ec);
      FUN_00027768(auStack_8f4);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
