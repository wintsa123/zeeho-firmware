// 功能：实现 BTSrv_setBondedDevice：设置、写入或发送数据；调用 is_log_enable、get_log_level、__android_log_print、memset、BTAddr_t_to_str，使用字符串 "goc-ipc"，并访问全局量 DAT_0002b4b0，根据条件分支处理。
// 名称：BTSrv_setBondedDevice
// 地址：0x1de24
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_setBondedDevice(BTAddr_ *param_1,int param_2,byte *param_3)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  byte *pbVar4;
  byte *pbVar5;
  char local_9c [16];
  char local_8c [32];
  char acStack_6c [64];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_setBondedDevice");
  }
  memset(acStack_6c,0,0x40);
  if ((uint)(param_2 * 2) < 0x3f) {
    local_9c[0] = '\0';
    local_9c[1] = '\0';
    local_9c[2] = '\0';
    local_9c[3] = '\0';
    local_9c[4] = '\0';
    local_9c[5] = '\0';
    local_9c[6] = '\0';
    local_9c[7] = '\0';
    local_9c[8] = '\0';
    local_9c[9] = '\0';
    local_9c[10] = '\0';
    local_9c[0xb] = '\0';
    local_9c[0xc] = 0;
    BTAddr_t_to_str(param_1,local_9c);
    strcpy(acStack_6c,local_9c);
    if (0 < param_2) {
      pbVar4 = param_3;
      do {
        sVar3 = strlen(acStack_6c);
        pbVar5 = pbVar4 + 1;
        sprintf(acStack_6c + sVar3,"%02X",(uint)*pbVar4);
        pbVar4 = pbVar5;
      } while (pbVar5 != param_3 + param_2);
    }
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,"goc-ipc","set linkkey:%s",acStack_6c);
    }
    cmd_write((BTAddr_ *)0x0,"LK",acStack_6c);
    local_8c[0] = '\0';
    local_8c[1] = '\0';
    local_8c[2] = '\0';
    local_8c[3] = '\0';
    local_8c[4] = '\0';
    local_8c[5] = '\0';
    local_8c[6] = '\0';
    local_8c[7] = '\0';
    local_8c[8] = '\0';
    local_8c[9] = '\0';
    local_8c[10] = '\0';
    local_8c[0xb] = '\0';
    local_8c[0xc] = '\0';
    local_8c[0xd] = '\0';
    local_8c[0xe] = '\0';
    local_8c[0xf] = '\0';
    local_8c[0x10] = '\0';
    local_8c[0x11] = '\0';
    local_8c[0x12] = '\0';
    local_8c[0x13] = '\0';
    local_8c[0x14] = '\0';
    local_8c[0x15] = '\0';
    local_8c[0x16] = '\0';
    local_8c[0x17] = '\0';
    local_8c[0x18] = '\0';
    local_8c[0x19] = '\0';
    local_8c[0x1a] = '\0';
    local_8c[0x1b] = '\0';
    local_8c[0x1c] = '\0';
    local_8c[0x1d] = '\0';
    snprintf(local_8c,0x1e,"%s%s",local_9c,&DAT_0002b4b0);
    cmd_write(param_1,"RI",local_8c);
    uVar2 = 0;
  }
  else {
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc-ipc","set linkkey too long");
    }
    uVar2 = 3;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
