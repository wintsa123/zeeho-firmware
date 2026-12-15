// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 addr_to_str、read_pair_list、FUN_00023520、sprintf、spp_get_channel_by_connect，使用字符串 "%02X"，并访问全局量 DAT_0008b2c4，根据条件分支处理。
// 名称：FUN_00028e4c
// 地址：0x28e4c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00028e4c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 __src;
  uint param3;
  int iVar1;
  char *param0;
  byte *pbVar2;
  undefined1 auStack_88c [20];
  char local_878 [36];
  char local_854 [36];
  char acStack_830 [2052];
  int local_2c;

  local_2c = __stack_chk_guard;
  cmd_spp_status[param_2] = 1;
  addr_to_str(auStack_88c,param_1);
  read_pair_list(send_pair_list + 1);
  FUN_00023520();
  local_878[4] = '\0';
  local_878[5] = '\0';
  local_878[6] = '\0';
  local_878[7] = '\0';
  local_878[8] = '\0';
  local_878[9] = '\0';
  local_878[10] = '\0';
  local_878[0xb] = '\0';
  local_878[0xc] = '\0';
  local_878[0xd] = '\0';
  local_878[0xe] = '\0';
  local_878[0xf] = '\0';
  local_878[0x10] = '\0';
  local_878[0x11] = '\0';
  local_878[0x12] = '\0';
  local_878[0x13] = '\0';
  local_878[0x14] = '\0';
  local_878[0x15] = '\0';
  local_878[0x16] = '\0';
  local_878[0x17] = '\0';
  local_878[0x18] = '\0';
  local_878[0x19] = '\0';
  local_878[0x1a] = '\0';
  local_878[0x1b] = '\0';
  local_878[0x1c] = '\0';
  local_878[0x1d] = '\0';
  local_878[0x1e] = '\0';
  local_878[0x1f] = '\0';
  local_878[0x20] = 0;
  local_878[0] = '\0';
  local_878[1] = '\0';
  local_878[2] = '\0';
  local_878[3] = '\0';
  if (param_3 != 0) {
    pbVar2 = (byte *)(param_3 + -1);
    param0 = local_878;
    do {
      pbVar2 = pbVar2 + 1;
      sprintf(param0,"%02X",(uint)*pbVar2);
      param0 = param0 + 2;
    } while (pbVar2 != (byte *)(param_3 + 0xf));
  }
  param3 = spp_get_channel_by_connect(param_2);
  __src = indicates._256_4_;
  if ((indicates._256_4_ != 0) && (*(char *)indicates._256_4_ != '\0')) {
    memset(acStack_830,0,0x802);
    strcpy(acStack_830,(char *)__src);
    local_854[4] = '\0';
    local_854[5] = '\0';
    local_854[6] = '\0';
    local_854[7] = '\0';
    local_854[8] = '\0';
    local_854[9] = '\0';
    local_854[10] = '\0';
    local_854[0xb] = '\0';
    local_854[0xc] = '\0';
    local_854[0xd] = '\0';
    local_854[0xe] = '\0';
    local_854[0xf] = '\0';
    local_854[0x10] = '\0';
    local_854[0x11] = '\0';
    local_854[0x12] = '\0';
    local_854[0x13] = '\0';
    local_854[0x14] = '\0';
    local_854[0x15] = '\0';
    local_854[0x16] = '\0';
    local_854[0x17] = '\0';
    local_854[0x18] = '\0';
    local_854[0x19] = '\0';
    local_854[0x1a] = '\0';
    local_854[0x1b] = '\0';
    local_854[0x1c] = '\0';
    local_854[0x1d] = '\0';
    local_854[0x1e] = '\0';
    local_854[0x1f] = '\0';
    local_854[0x20] = 0;
    local_854[0] = '\0';
    local_854[1] = '\0';
    local_854[2] = '\0';
    local_854[3] = '\0';
    snprintf(local_854,0x21,"%02X",param3);
    FUN_00023c6c(param_1);
    FUN_00023adc(acStack_830,&DAT_0008b2c4,auStack_88c);
    FUN_00023adc(acStack_830,"channel",local_854);
    FUN_00023adc(acStack_830,"uuid",local_878);
    FUN_00021644(acStack_830);
    iVar1 = spp_is_server(param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"goc_app","SPP IS NOT SSEVER\n");
      }
    }
    else {
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"goc_app","SPP IS SSEVER");
      }
      CsrBtSppAppReActive(param_2);
    }
    FUN_00022368(param_1);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
