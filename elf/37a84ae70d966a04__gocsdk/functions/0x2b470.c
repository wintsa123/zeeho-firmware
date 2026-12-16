// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、memset、strcpy、FUN_00023c6c、FUN_00023adc，使用字符串 "%d"，并访问全局量 DAT_0008bd68，根据条件分支处理。
// 名称：FUN_0002b470
// 地址：0x2b470
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002b470(undefined4 param_1,int param_2,int param_3)

{
  undefined4 __src;
  int iVar1;
  char *__dest;
  char local_858 [2092];
  int local_2c;

  local_2c = __stack_chk_guard;
  local_858[4] = '\0';
  local_858[5] = '\0';
  local_858[6] = '\0';
  local_858[7] = '\0';
  local_858[0x18] = '\0';
  local_858[0x19] = '\0';
  local_858[0x1a] = '\0';
  local_858[0x1b] = '\0';
  local_858[8] = '\0';
  local_858[9] = '\0';
  local_858[10] = '\0';
  local_858[0xb] = '\0';
  local_858[0x1c] = '\0';
  local_858[0x1d] = '\0';
  local_858[0x1e] = '\0';
  local_858[0x1f] = '\0';
  local_858[0xc] = '\0';
  local_858[0xd] = '\0';
  local_858[0xe] = '\0';
  local_858[0xf] = '\0';
  local_858[0x20] = '\0';
  local_858[0x21] = '\0';
  local_858[0x22] = '\0';
  local_858[0x23] = '\0';
  local_858[0x10] = '\0';
  local_858[0x11] = '\0';
  local_858[0x12] = '\0';
  local_858[0x13] = '\0';
  local_858[0x24] = '\0';
  local_858[0x25] = '\0';
  local_858[0x26] = '\0';
  local_858[0x27] = '\0';
  local_858[0] = '\0';
  local_858[1] = '\0';
  local_858[2] = '\0';
  local_858[3] = '\0';
  local_858[0x14] = '\0';
  local_858[0x15] = '\0';
  local_858[0x16] = '\0';
  local_858[0x17] = '\0';
  snprintf(local_858,0x14,"%d",param_2);
  snprintf(local_858 + 0x14,0x14,"%d",param_3);
  __src = indicates._200_4_;
  if ((indicates._200_4_ != 0) && (*(char *)indicates._200_4_ != '\0')) {
    __dest = local_858 + 0x28;
    memset(__dest,0,0x802);
    strcpy(__dest,(char *)__src);
    FUN_00023c6c(param_1);
    FUN_00023adc(__dest,&DAT_0008bd68,local_858);
    FUN_00023adc(__dest,"length",local_858 + 0x14);
    FUN_00021644(__dest);
    iVar1 = FUN_00020f88();
    if (iVar1 != 0) {
      iVar1 = is_a2dp_playing_by_addr(param_1);
      if ((iVar1 == 0) && (iVar1 = is_a2dp_connected(), iVar1 != 0)) {
        FUN_00024e48(param_1,DAT_000c05fc != param_2);
      }
      iVar1 = get_time_ms();
      if (500 < (uint)(iVar1 - DAT_000c0600)) {
        DAT_000c0600 = get_time_ms();
        DAT_000c05fc = param_2;
      }
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
