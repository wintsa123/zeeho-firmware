// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_00121c38
// 地址：0x121c38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00121c38(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  bool bVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","startup_mic_gain");
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  *puVar3 = 0x17;
  param_2 = param_2 + param_1 * 0x3b0;
  bVar4 = iVar1 != __stack_chk_guard;
  *(undefined1 *)(puVar3 + 4) = *(undefined1 *)(param_2 + 0x15);
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_2 + 0x2c);
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar3);
  return;
}
