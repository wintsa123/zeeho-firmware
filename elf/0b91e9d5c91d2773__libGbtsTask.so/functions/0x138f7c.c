// 功能：实现 pbap_abort：处理异常、断言或终止执行流程；调用 ap_is_log_enable、get_log_level、__tls_get_addr、builtin_strncpy、snprintf，使用字符串 "null"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：pbap_abort
// 地址：0x138f7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void pbap_abort(uint *param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  uint uVar9;

  iVar3 = __stack_chk_guard;
  iVar6 = pbapAppInstData;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    if (param_1 == (uint *)0x0) {
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar4 + 0x104),"null",4);
      *(undefined1 *)(iVar4 + 0x108) = 0;
    }
    else {
      uVar2 = *(ushort *)((int)param_1 + 6);
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 0x104),0x14,"%04X%02X%06X",(uint)uVar2,(uint)(byte)param_1[1],
               *param_1);
    }
    uVar9 = (uint)*(byte *)(iVar6 + 0x18);
    iVar4 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s %s state:%d","pbap_abort",iVar4 + 0x104,uVar9);
  }
  if (param_1 == (uint *)0x0) {
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
      __android_log_print(6,&DAT_002fd634,"%s error, addr==NULL","pbap_abort");
      uVar5 = 0;
      goto LAB_00138fbc;
    }
  }
  else {
    cVar1 = *(char *)(iVar6 + 0x18);
    if (cVar1 == '\0') {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"%s when idle","pbap_abort");
        uVar5 = 1;
        goto LAB_00138fbc;
      }
LAB_00138fba:
      uVar5 = 1;
      goto LAB_00138fbc;
    }
    if (cVar1 == '\x01') {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"%s when connecting","pbap_abort");
      }
      iVar6 = CsrBtBdAddrEq(iVar6 + 8,param_1);
      if (iVar6 != 0) {
        puVar7 = (undefined2 *)CsrPmemAlloc(2);
        uVar8 = 0xd;
LAB_001390aa:
        *puVar7 = uVar8;
        CsrSchedMessagePut(CSR_BT_PAC_IFACEQUEUE,0x122);
        goto LAB_00138fba;
      }
    }
    else if (cVar1 == '\x02') {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"%s when connected","pbap_abort");
      }
      iVar6 = CsrBtBdAddrEq(iVar6 + 8,param_1);
      if (iVar6 != 0) {
        puVar7 = (undefined2 *)CsrPmemAlloc(4);
        *puVar7 = 0xc;
        *(undefined1 *)(puVar7 + 1) = 1;
        CsrSchedMessagePut(CSR_BT_PAC_IFACEQUEUE,0x122,puVar7);
        uVar5 = 1;
        goto LAB_00138fbc;
      }
    }
    else if (cVar1 == '\x03') {
      iVar6 = CsrBtBdAddrEq(iVar6 + 8,param_1);
      if (iVar6 != 0) {
        puVar7 = (undefined2 *)CsrPmemAlloc(2);
        uVar8 = 0xb;
        goto LAB_001390aa;
      }
    }
    else {
      if (cVar1 != '\x04') goto LAB_00138fba;
      iVar4 = CsrBtBdAddrEq(iVar6 + 8,param_1);
      if (iVar4 != 0) {
        uVar5 = 1;
        *(undefined1 *)(iVar6 + 0x18) = 5;
        goto LAB_00138fbc;
      }
    }
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
      __android_log_print(6,&DAT_002fd634,"%s addr missmatch","pbap_abort");
    }
  }
  uVar5 = 0;
LAB_00138fbc:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
