// 功能：实现 BleGattMgr_SetAdvertiseData：设置、写入或发送数据；调用 is_log_enable、get_log_level、__android_log_print、memset、sprintf，使用字符串 "goc-ipc"，根据条件分支处理，包含循环遍历。
// 名称：BleGattMgr_SetAdvertiseData
// 地址：0x1ff00
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BleGattMgr_SetAdvertiseData(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char *param5;
  byte *pbVar3;
  char acStack_32e [258];
  char acStack_22c [512];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s gattId = %d","BleGattMgr_SetAdvertiseData",param_1);
  }
  param5 = acStack_32e + 2;
  memset(acStack_22c,0,0x200);
  memset(param5,0,0x100);
  iVar1 = 0;
  if (param_4 != 0) {
    iVar1 = (int)(short)param_4;
    pbVar3 = (byte *)(param_3 + -1);
    iVar2 = 2;
    do {
      pbVar3 = pbVar3 + 1;
      sprintf(param5 + iVar2 + -2,"%02X",(uint)*pbVar3);
      if (iVar2 == iVar1 * 2) break;
      iVar2 = iVar2 + 2;
    } while (iVar2 != 0x102);
  }
  snprintf(acStack_22c,0x200,"%d%02d%s",3,iVar1 << 1,param5);
  cmd_write((BTAddr_ *)0x0,"LE",acStack_22c);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
