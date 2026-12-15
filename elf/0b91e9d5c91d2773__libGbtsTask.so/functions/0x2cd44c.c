// 功能：实现 CsrBtRsccAppStartConnecting：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtGattCentralReq_struct、CsrBtGattBredrConnectReq_struct，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtRsccAppStartConnecting
// 地址：0x2cd44c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtRsccAppStartConnecting(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  ulonglong uVar5;
  ulonglong uVar6;

  iVar3 = __stack_chk_guard;
  uVar5 = ap_is_log_enable();
  uVar6 = uVar5 & 0xffffffff00000000;
  if (((int)uVar5 != 0) && (uVar6 = get_log_level(), 1 < (int)uVar6)) {
    uVar6 = __android_log_print(4,&DAT_002fd634,"%s","CsrBtRsccAppStartConnecting");
  }
  iVar2 = (int)(uVar6 >> 0x20);
  iVar1 = (int)uVar6;
  if (*(char *)(param_1 + 0x28) == '\0') {
    if (iVar3 == __stack_chk_guard) {
      return;
    }
  }
  else {
    if (((*(uint *)(param_1 + 0x3c) & 0x10) == 0) && (*(char *)(param_1 + 0x40) != '\x01')) {
      *(undefined1 *)(param_1 + 0x40) = 0;
      iVar1 = CsrBtGattCentralReq_struct
                        (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x20),
                         *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),0,0);
    }
    else {
      *(undefined1 *)(param_1 + 0x40) = 1;
      iVar1 = CsrBtGattBredrConnectReq_struct
                        (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x20),
                         *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),0);
    }
    bVar4 = iVar3 == __stack_chk_guard;
    iVar2 = iVar3;
    iVar3 = iVar1;
    if (bVar4) {
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1,iVar2,iVar3);
}
