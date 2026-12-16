// 功能：查找 phase_handler。
// 名称：find_phase_handler
// 地址：0x5c652
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void find_phase_handler(int param_1)

{
  undefined1 auStack_300 [4];
  undefined1 local_2fc;
  undefined4 local_2f8;
  undefined1 auStack_2f4 [744];

  rtw_init_sitesurvey_parm(param_1,auStack_300);
  _rtw_memcpy(auStack_2f4,param_1 + 0x4403,7);
  local_2f8 = 7;
  local_2fc = 1;
  if (*(int *)(param_1 + 0x43e4) != 5) {
    *(undefined4 *)(param_1 + 0x43e4) = 5;
  }
  *(int *)(((uint)auStack_300 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_300 & 0xffffe000) + 4) + 0x200;
  rtw_sitesurvey_cmd(param_1,auStack_300);
  __local_bh_enable_ip(0x5c6a4,0x200);
  return;
}
