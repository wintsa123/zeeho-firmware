// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrStateEventExceptionWithInfo、__stack_chk_fail，使用字符串 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG45…"，并访问全局量 DAT_003157dc，根据条件分支处理。
// 名称：FUN_001a20e8
// 地址：0x1a20e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001a20e8(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  byte bVar3;

  iVar2 = __stack_chk_guard;
  if (param_2 == 0) {
    CsrStateEventExceptionWithInfo
              (&DAT_003157dc,0x104,*(undefined1 *)(param_1 + 0x13),*(undefined2 *)(param_1 + 8),
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sco_handler.c"
               ,0xd8);
    bVar3 = 0;
  }
  else {
    bVar1 = *(byte *)(param_1 + (param_3 >> 3) + 0x10c) >> (param_3 & 7);
    bVar3 = bVar1 & 1;
    if ((bVar1 & 1) != 0) {
      bVar3 = *(byte *)(param_2 + (param_3 >> 3) + 10) >> (param_3 & 7) & 1;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}
