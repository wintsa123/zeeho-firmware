// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、CsrSchedTimerCancel、FUN_000372e0，使用字符串 "goc_app"，并访问全局量 DAT_000c0528，根据条件分支处理。
// 名称：FUN_000293b8
// 地址：0x293b8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000293b8(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 local_888;
  undefined4 local_884;
  undefined4 local_880;
  undefined4 local_87c;
  undefined4 local_878;
  char acStack_874 [68];
  char acStack_830 [97];
  undefined1 local_7cf;
  undefined1 local_7ce;
  undefined1 local_7cd;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc_app","send_hf_connected");
  }
  DAT_000c0528 = 0;
  if (DAT_000c057c != 0) {
    CsrSchedTimerCancel(DAT_000c057c,0,0);
    DAT_000c057c = 0;
  }
  FUN_000372e0();
  memset(acStack_874,0,0x41);
  read_pair_list(send_pair_list + 1);
  FUN_00023520();
  DAT_000c05f4 = 0;
  iVar2 = read_device_info_by_addr(param_1,acStack_874,0x40);
  if ((iVar2 != 0) && (pcVar3 = strstr(acStack_874,"IAP2"), pcVar3 != (char *)0x0)) {
    memcpy(acStack_830,
           "FECACADEAFDECADEDEFACADE00000000770A6A10A222F2865F41191D020303021A29EAAB0173BC881C454DE166248D2D"
           ,0x61);
    local_7cf = 0;
    local_7ce = 0;
    local_7cd = 0;
    FUN_00025924(param_1,acStack_830);
  }
  FUN_000244c8(param_1);
  local_884 = 0;
  local_880 = 0;
  local_87c = 0;
  local_878 = 0;
  local_888 = 0;
  addr_to_str(&local_888,param_1);
  uVar5 = indicates._92_4_;
  if ((indicates._92_4_ != 0) && (*(char *)indicates._92_4_ != '\0')) {
    memset(acStack_830,0,0x802);
    strcpy(acStack_830,(char *)uVar5);
    FUN_00023c6c(param_1);
    FUN_00023adc(acStack_830,&DAT_0008b2c4,&local_888);
    FUN_00021644(acStack_830);
    FUN_00029008(param_1);
    FUN_00027804(&local_888);
    FUN_00027660(param_1,param_2);
    FUN_000270c0(0,param_2,&local_888);
    FUN_00027768(param_1);
    FUN_000226d8(param_1);
    iVar2 = FUN_0001f20c();
    if ((iVar2 == 0x800e) || (iVar2 = FUN_0001f20c(), iVar2 == 0x8007)) {
      if (DAT_000b08e4 == '\0') {
        gap_set_link_policy(0);
      }
    }
    uVar1 = hfp_get_connection(param_1);
    if (DAT_000c051c != 0) {
      CsrSchedTimerCancel(DAT_000c051c,0);
      DAT_000c051c = 0;
    }
    DAT_000c051c = CsrSchedTimerSetex(2000000,&LAB_00021fb4_1,uVar1,0);
    iVar2 = FUN_00020ef8();
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)CsrPmemAlloc(8);
      uVar5 = param_1[1];
      *puVar4 = *param_1;
      puVar4[1] = uVar5;
      DAT_000c0520 = CsrSchedTimerSetex(3000000,delay_connect_avrcp + 1,0);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
