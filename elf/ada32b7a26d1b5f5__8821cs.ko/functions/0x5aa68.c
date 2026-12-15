// 功能：查找 phase_timer_process。
// 名称：find_phase_timer_process
// 地址：0x5aa68
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void find_phase_timer_process(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*(int *)(param_1 + 0x43e4) != 0) {
    iVar1 = *(byte *)(param_1 + 0x443c) + 1;
    *(char *)(param_1 + 0x443c) = (char)iVar1;
    p2p_protocol_wk_cmd(param_1,0,0x443c,iVar1,param_4);
  }
  return;
}
