// 功能：实现 gap_bond_req：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__tls_get_addr、builtin_strncpy、snprintf，使用字符串 "null"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：gap_bond_req
// 地址：0x133f28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gap_bond_req(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;

  iVar2 = __stack_chk_guard;
  iVar5 = gapAppInstData;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    if (param_1 == (uint *)0x0) {
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar3 + 0xdc),"null",4);
      *(undefined1 *)(iVar3 + 0xe0) = 0;
    }
    else {
      uVar1 = *(ushort *)((int)param_1 + 6);
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar3 + 0xdc),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
               *param_1);
    }
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,"gocgap",0x2ffb38,"gap_bond_req",iVar3 + 0xdc);
  }
  if (param_1 == (uint *)0x0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 1)) {
      uVar7 = 0;
    }
    else {
      __android_log_print(6,"gocgap","%s addr==NULL","gap_bond_req");
      uVar7 = 0;
    }
  }
  else if (*(char *)(iVar5 + 0x11a) == '\x01') {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,"gocgap","%s pending now","gap_bond_req");
    }
    ap_send_pair_state(param_1,0,"",0,0);
    uVar7 = 0;
  }
  else {
    *(undefined1 *)(iVar5 + 0x11a) = 1;
    DAT_0047db10 = CsrSchedTimerSet(30000000,0x13348d,0);
    uVar6 = param_1[1];
    *(uint *)(iVar5 + 0xe0) = *param_1;
    *(uint *)(iVar5 + 0xe4) = uVar6;
    puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
    *puVar4 = 1;
    puVar4[1] = CSR_BT_GAP_APP_IFACEQUEUE;
    uVar7 = *(undefined4 *)(iVar5 + 0xe4);
    *(uint *)(puVar4 + 2) = *(uint *)(iVar5 + 0xe0);
    *(undefined4 *)(puVar4 + 4) = uVar7;
    CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar4);
    uVar7 = 1;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}
