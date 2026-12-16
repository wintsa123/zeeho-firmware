// 功能：实现 BleGattMgr_addPrimaryService：设置、写入或发送数据；调用 is_log_enable、get_log_level、__android_log_print、memset、sprintf，使用字符串 "goc-ipc"，根据条件分支处理，包含循环遍历。
// 名称：BleGattMgr_addPrimaryService
// 地址：0x1f5ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BleGattMgr_addPrimaryService(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar4;
  byte *pbVar3;
  char local_150 [36];
  char acStack_12c [256];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s uuid len = %d","BleGattMgr_addPrimaryService",param_3);
  }
  iVar1 = 0;
  local_150[4] = '\0';
  local_150[5] = '\0';
  local_150[6] = '\0';
  local_150[7] = '\0';
  local_150[8] = '\0';
  local_150[9] = '\0';
  local_150[10] = '\0';
  local_150[0xb] = '\0';
  local_150[0xc] = '\0';
  local_150[0xd] = '\0';
  local_150[0xe] = '\0';
  local_150[0xf] = '\0';
  local_150[0x10] = '\0';
  local_150[0x11] = '\0';
  local_150[0x12] = '\0';
  local_150[0x13] = '\0';
  local_150[0x14] = '\0';
  local_150[0x15] = '\0';
  local_150[0x16] = '\0';
  local_150[0x17] = '\0';
  local_150[0x18] = '\0';
  local_150[0x19] = '\0';
  local_150[0x1a] = '\0';
  local_150[0x1b] = '\0';
  local_150[0x1c] = '\0';
  local_150[0x1d] = '\0';
  local_150[0x1e] = '\0';
  local_150[0x1f] = '\0';
  local_150[0x20] = 0;
  local_150[0] = '\0';
  local_150[1] = '\0';
  local_150[2] = '\0';
  local_150[3] = '\0';
  memset(acStack_12c,0,0x100);
  if (0 < param_3) {
    pbVar4 = param_2;
    do {
      pbVar3 = pbVar4 + 1;
      iVar2 = sprintf(local_150 + iVar1,"%02X",(uint)*pbVar4);
      iVar1 = iVar1 + iVar2;
      pbVar4 = pbVar3;
    } while (pbVar3 != param_2 + param_3);
  }
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","uuid:%s",local_150);
  }
  if (param_3 == 2) {
    iVar1 = 1;
  }
  else if (param_3 == 4) {
    iVar1 = 2;
  }
  else if (param_3 == 0x10) {
    iVar1 = 3;
  }
  else {
    iVar1 = 0;
  }
  sprintf(acStack_12c,"%d,%d,%d,%s",0xc,param_1,iVar1,local_150);
  cmd_write((BTAddr_ *)0x0,"LC",acStack_12c);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
