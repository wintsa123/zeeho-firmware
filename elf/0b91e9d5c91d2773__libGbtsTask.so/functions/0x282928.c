// 功能：实现 RfcModemStatusReqSend：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail、CsrPmemAlloc，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：RfcModemStatusReqSend
// 地址：0x282928
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void RfcModemStatusReqSend(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar3 = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,0x31f748,param_1);
  }
  iVar1 = __stack_chk_guard;
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar2 = (undefined2 *)CsrPmemAlloc(6);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s",0x31f8b8);
  }
  iVar3 = __stack_chk_guard;
  *(undefined1 *)(puVar2 + 2) = param_2;
  puVar2[1] = (short)param_1;
  *(undefined1 *)((int)puVar2 + 5) = param_3;
  *puVar2 = 0x60c;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(RFCOMM_IFACEQUEUE,6,puVar2);
  return;
}
