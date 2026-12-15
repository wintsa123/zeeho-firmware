// 功能：实现 RfcDatawriteReqSend：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrMblkDataCreate、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：RfcDatawriteReqSend
// 地址：0x282a60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void RfcDatawriteReqSend(undefined4 param_1,undefined2 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;

  iVar4 = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,0x31f784,param_1);
  }
  uVar2 = 0;
  if (param_3 != 0) {
    uVar2 = CsrMblkDataCreate(param_4,param_3,1);
  }
  iVar1 = __stack_chk_guard;
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"%s",0x31f8dc);
  }
  iVar4 = __stack_chk_guard;
  puVar3[2] = (short)param_3;
  puVar3[1] = (short)param_1;
  *(undefined4 *)(puVar3 + 4) = uVar2;
  puVar3[6] = param_2;
  *puVar3 = 0x608;
  if (iVar1 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(RFCOMM_IFACEQUEUE,6,puVar3);
  return;
}
