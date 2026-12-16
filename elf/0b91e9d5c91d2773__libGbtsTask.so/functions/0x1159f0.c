// 功能：启动 Activate。
// 名称：startActivate
// 地址：0x1159f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void startActivate(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  char *pcVar5;

  iVar2 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x21) == '\x01') {
    puVar3 = (undefined2 *)CsrPmemAlloc(6);
    uVar1 = *(undefined2 *)(param_1 + 0x14);
    *puVar3 = 0;
    puVar3[1] = uVar1;
    puVar3[2] = 0;
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar3);
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      if (iVar2 == __stack_chk_guard) {
        pcVar5 = "Activating AV profile for source streaming...\n";
LAB_000dff8c:
        __android_log_print(4,&DAT_002fd634,pcVar5);
        return;
      }
      goto LAB_00115aac;
    }
  }
  else if (*(char *)(param_1 + 0x21) == '\0') {
    puVar3 = (undefined2 *)CsrPmemAlloc(6);
    uVar1 = *(undefined2 *)(param_1 + 0x14);
    *puVar3 = 0;
    puVar3[1] = uVar1;
    puVar3[2] = 1;
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar3);
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      if (iVar2 == __stack_chk_guard) {
        pcVar5 = "Activating AV profile for sink streaming...\n";
        goto LAB_000dff8c;
      }
      goto LAB_00115aac;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_00115aac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
