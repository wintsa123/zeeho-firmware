// 功能：启动 Deactivate。
// 名称：startDeactivate
// 地址：0x115acc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void startDeactivate(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = isAnyLinkActive();
  if (iVar2 == 0) {
    if (*(char *)(param_1 + 0x21) == '\x01') {
      iVar2 = ap_is_log_enable();
      if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
        uVar4 = 0;
      }
      else {
        __android_log_print(4,&DAT_002fd634,"Deactivating AV source role...\n");
        uVar4 = 0;
      }
    }
    else {
      iVar2 = ap_is_log_enable();
      uVar4 = 1;
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"Deactivating AV sink role...\n");
      }
    }
    puVar3 = (undefined2 *)CsrPmemAlloc(4);
    iVar2 = __stack_chk_guard;
    puVar3[1] = uVar4;
    *puVar3 = 1;
    if (iVar1 == iVar2) {
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar3);
      return;
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
      if (iVar1 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar1 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,
                          "Profile connection(s) in use. Release the connection(s) to allow deactivate"
                         );
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
