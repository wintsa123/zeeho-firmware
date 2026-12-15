// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、addr_to_str、pbap_is_connected，使用字符串 "goc_app"，并访问全局量 DAT_000c050c，根据条件分支处理。
// 名称：FUN_00029b40
// 地址：0x29b40
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00029b40(int param_1)

{
  undefined4 __src;
  int iVar1;
  undefined4 local_83c;
  undefined4 local_838;
  undefined4 local_834;
  undefined4 local_830;
  undefined4 local_82c;
  char acStack_828 [2052];
  int local_24;

  local_838 = 0;
  local_834 = 0;
  local_24 = __stack_chk_guard;
  local_830 = 0;
  local_82c = 0;
  local_83c = 0;
  if (param_1 == 0) {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc_app","send_hf_disconnected,addr null");
    }
  }
  else {
    iVar1 = addr_to_str(&local_83c,param_1);
    if (((iVar1 == 0) && (iVar1 = FUN_0001e62c(), iVar1 != 0)) &&
       (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc_app","addr err");
    }
  }
  iVar1 = pbap_is_connected(param_1);
  if (((iVar1 != 0) && (DAT_000c050c == 1)) && (iVar1 = pbap_disconnect(param_1), iVar1 != 0)) {
    DAT_000c050c = 2;
  }
  iVar1 = FUN_0001f20c();
  if (((iVar1 == 0x800e) || (iVar1 = FUN_0001f20c(), iVar1 == 0x8007)) && (DAT_000b08e4 == '\0')) {
    gap_set_link_policy(1);
  }
  read_pair_list(send_pair_list + 1);
  FUN_00023520();
  __src = indicates._84_4_;
  if ((indicates._84_4_ != 0) && (*(char *)indicates._84_4_ != '\0')) {
    memset(acStack_828,0,0x802);
    strcpy(acStack_828,(char *)__src);
    if (param_1 != 0) {
      FUN_00023c6c(param_1);
    }
    FUN_00023adc(acStack_828,&DAT_0008b2c4,&local_83c);
    FUN_000232d0(acStack_828,"reason",0);
    FUN_00021644(acStack_828);
    FUN_00029008(param_1);
    if (DAT_000c05f8 != 8) {
      avrcp_disconnect(param_1);
    }
    hidd_disconnect(param_1);
    if (DAT_000c0520 != 0) {
      CsrSchedTimerCancel(DAT_000c0520,0);
      DAT_000c0520 = 0;
    }
    if (DAT_000c051c != 0) {
      CsrSchedTimerCancel(DAT_000c051c,0);
      DAT_000c051c = 0;
    }
    FUN_00022368(param_1);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
