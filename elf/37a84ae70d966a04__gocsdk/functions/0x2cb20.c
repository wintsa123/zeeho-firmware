// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、sprintf、memset、strcpy、snprintf，使用字符串 "%02x"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002cb20
// 地址：0x2cb20
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002cb20(int param_1,uint param_2)

{
  undefined4 __src;
  size_t sVar1;
  byte *pbVar2;
  char local_860 [12];
  char local_854 [36];
  char acStack_830 [2052];
  int local_2c;

  pbVar2 = (byte *)(param_1 + -1);
  local_854[4] = '\0';
  local_854[5] = '\0';
  local_854[6] = '\0';
  local_854[7] = '\0';
  local_854[8] = '\0';
  local_854[9] = '\0';
  local_854[10] = '\0';
  local_854[0xb] = '\0';
  local_2c = __stack_chk_guard;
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
  do {
    sVar1 = strlen(local_854);
    pbVar2 = pbVar2 + 1;
    sprintf(local_854 + sVar1,"%02x",(uint)*pbVar2);
    __src = indicates._268_4_;
  } while (pbVar2 != (byte *)(param_1 + 0xf));
  local_860[4] = '\0';
  local_860[5] = '\0';
  local_860[6] = '\0';
  local_860[7] = '\0';
  local_860[8] = 0;
  local_860[0] = '\0';
  local_860[1] = '\0';
  local_860[2] = '\0';
  local_860[3] = '\0';
  if ((indicates._268_4_ != 0) && (*(char *)indicates._268_4_ != '\0')) {
    memset(acStack_830,0,0x802);
    strcpy(acStack_830,(char *)__src);
    snprintf(local_860,9,"%02X",param_2);
    FUN_00023adc(acStack_830,"uuid",local_854);
    FUN_00023adc(acStack_830,"channel",local_860);
    FUN_00021644(acStack_830);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
