// 功能：实现 RfcPortnegResSend：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail、CsrPmemAlloc，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：RfcPortnegResSend
// 地址：0x2828c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void RfcPortnegResSend(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,0x31f72c,param_1);
  }
  iVar1 = __stack_chk_guard;
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar2 = (undefined2 *)CsrPmemAlloc(0xe);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s",0x31f8a8);
  }
  puVar2[1] = (short)param_1;
  *puVar2 = 0x60b;
  uVar4 = param_2[1];
  *(undefined4 *)(puVar2 + 2) = *param_2;
  iVar3 = __stack_chk_guard;
  *(undefined4 *)(puVar2 + 4) = uVar4;
  puVar2[6] = *(undefined2 *)(param_2 + 2);
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(RFCOMM_IFACEQUEUE,6,puVar2);
  return;
}
