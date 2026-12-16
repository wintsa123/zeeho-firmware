// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001f624、pbap_get_download_count、FUN_0001e62c、get_log_level、__android_log_print，使用字符串 "goc_app"，并访问全局量 DAT_000c058c，根据条件分支处理。
// 名称：FUN_0002425c
// 地址：0x2425c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002425c(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 __src;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  char *__s;
  char acStack_830 [2052];
  int local_2c;

  uVar2 = reason_downover;
  iVar6 = DAT_000c058c;
  local_2c = __stack_chk_guard;
  iVar3 = FUN_0001f624();
  iVar4 = pbap_get_download_count();
  if (iVar4 < 0x32) {
    iVar3 = pbap_get_download_count();
    DAT_000c0510 = iVar3 + DAT_000c0510;
    iVar3 = FUN_0001e62c();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,"goc_app","downNum total:%d download finish\n",DAT_000c0510);
    }
  }
  else {
    iVar4 = pbap_get_download_count();
    DAT_000c0510 = iVar4 + DAT_000c0510;
    if (DAT_000c0510 < iVar3) {
      iVar4 = FUN_0001e62c();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,"goc_app","downNum:%d maxListCount:%d countinue download\n",
                            DAT_000c0510,iVar3);
      }
      puVar5 = (undefined4 *)pbap_get_current_addr();
      iVar3 = CsrBtBdAddrEqZero();
      if (iVar3 == 0) {
        DAT_000c0514 = *puVar5;
        DAT_000c0518 = puVar5[1];
        iVar6 = FUN_0001e62c();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
          uVar1 = DAT_000c0518 >> 0x10;
          __s = (char *)__tls_get_addr(&PTR_000b0340);
          snprintf(__s,0x14,"%04X%02X%06X",uVar1,DAT_000c0518 & 0xff,DAT_000c0514);
          __android_log_print(4,"goc_app","pbap_get_current_paddr:%s\n",__s);
        }
        download_delay_tid = CsrSchedTimerSetex(10000,&LAB_00021f68_1,0);
        goto LAB_0002432a;
      }
      iVar3 = FUN_0001e62c();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,"goc_app","pbap_get_current_addr is empty");
      }
    }
    else {
      iVar3 = FUN_0001e62c();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,"goc_app","download count Max! downNum total:%d\n",DAT_000c0510);
      }
    }
  }
  DAT_000c0510 = 0;
  iVar3 = FUN_0001e62c();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,"goc_app","send_calllog_done\n");
  }
  __src = indicates._240_4_;
  DAT_000c058c = 0;
  if ((indicates._240_4_ != 0) && (*(char *)indicates._240_4_ != '\0')) {
    memset(acStack_830,0,0x802);
    strcpy(acStack_830,(char *)__src);
    FUN_00023c6c(param_1);
    FUN_000232d0(acStack_830,&DAT_0008b324,iVar6 + 1);
    FUN_000232d0(acStack_830,"reason",uVar2);
    FUN_00021644(acStack_830);
  }
LAB_0002432a:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
