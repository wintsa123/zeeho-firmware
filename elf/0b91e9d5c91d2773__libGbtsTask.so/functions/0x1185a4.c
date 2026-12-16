// 功能：处理 AvAbortInd。
// 名称：handleAvAbortInd
// 地址：0x1185a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvAbortInd(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  uVar2 = getIndexFromShandle(param_1,*(undefined1 *)(param_2 + 2));
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    if (param_1 + (uVar2 + 0x22) * 8 == 0) {
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar3 + 100),"null",4);
      *(undefined1 *)(iVar3 + 0x68) = 0;
    }
    else {
      iVar5 = param_1 + (short)uVar2 * 8;
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar3 + 100),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar5 + 0x116),
               (uint)*(byte *)(iVar5 + 0x114),*(uint *)(iVar5 + 0x110));
    }
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s:%s","handleAvAbortInd",iVar3 + 100);
  }
  handleA2dpAbortInd(param_2);
  if ((uVar2 < 3) &&
     (iVar3 = uVar2 * 0x30 + param_1, *(char *)(param_2 + 2) == *(char *)(iVar3 + 0x2b))) {
    *(undefined1 *)(iVar3 + 0x26) = 0;
    *(undefined1 *)((uint)*(byte *)(iVar3 + 0x2a) + param_1 + 0xb8) = 0;
    *(undefined1 *)((uint)*(byte *)(iVar3 + 0x2a) + param_1 + 0xbc) = 0;
    puVar4 = (undefined2 *)CsrPmemAlloc(4);
    *puVar4 = 0x1d;
    *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(param_2 + 2);
    *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)(param_2 + 3);
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar4);
    *(undefined1 *)(iVar3 + 0x25) = 1;
    iVar3 = filtersRun(param_1,3);
    if ((iVar3 == 0) &&
       ((iVar3 = ap_is_log_enable(), iVar3 != 0 && (iVar3 = get_log_level(), 1 < iVar3)))) {
      __android_log_print(4,&DAT_002fd634,"Error aborting stream (filter close error)\n");
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(4,&DAT_002fd634,"Connection aborted\n");
        return;
      }
      goto LAB_00118728;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00118728:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
