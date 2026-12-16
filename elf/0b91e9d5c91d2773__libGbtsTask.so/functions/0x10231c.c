// 功能：实现 hidh_disconnect：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__tls_get_addr、builtin_strncpy、snprintf，使用字符串 "null"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：hidh_disconnect
// 地址：0x10231c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hidh_disconnect(uint *param_1)

{
  byte bVar1;
  ushort uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 uVar7;

  iVar4 = __stack_chk_guard;
  pcVar3 = hidhAppInstData;
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    if (param_1 == (uint *)0x0) {
      iVar5 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar5 + 0x28),"null",4);
      *(undefined1 *)(iVar5 + 0x2c) = 0;
    }
    else {
      uVar2 = *(ushort *)((int)param_1 + 6);
      iVar5 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar5 + 0x28),0x14,"%04X%02X%06X",(uint)uVar2,(uint)(byte)param_1[1],
               *param_1);
    }
    iVar5 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s addr:%s","hidh_disconnect",iVar5 + 0x28);
  }
  if (pcVar3 == (char *)0x0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"%s instData==NULL","hidh_disconnect");
      uVar7 = 0;
      goto LAB_00102386;
    }
  }
  else if (*pcVar3 == '\0') {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"%s error, idle state,not connected","hidh_disconnect");
      uVar7 = 0;
      goto LAB_00102386;
    }
  }
  else {
    if ((byte)pcVar3[8] != 0xff) {
      if ((param_1 != (uint *)0x0) &&
         (iVar5 = CsrBtBdAddrEq(param_1,pcVar3 + ((byte)pcVar3[8] + 2) * 8), iVar5 == 0)) {
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
          uVar2 = *(ushort *)((int)param_1 + 6);
          iVar5 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar5 + 0x28),0x14,"%04X%02X%06X",(uint)uVar2,(uint)(byte)param_1[1],
                   *param_1);
          __android_log_print(6,&DAT_002fd634,"%s error, addr:%s != connected_addr:",
                              "hidh_disconnect",(char *)(iVar5 + 0x28));
        }
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
          bVar1 = pcVar3[8];
          __android_log_print(4,&DAT_002fd634,"%04X%02X%06X",
                              *(undefined2 *)(pcVar3 + (uint)bVar1 * 8 + 0x16),
                              pcVar3[(uint)bVar1 * 8 + 0x14],
                              *(undefined4 *)(pcVar3 + (uint)bVar1 * 8 + 0x10));
        }
      }
      puVar6 = (undefined2 *)CsrPmemAlloc(4);
      *puVar6 = 3;
      *(char *)(puVar6 + 1) = pcVar3[8];
      CsrSchedMessagePut(CSR_BT_HIDH_IFACEQUEUE,0x11f,puVar6);
      uVar7 = 1;
      goto LAB_00102386;
    }
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"%s error selectedDevice==0xFF","hidh_disconnect");
    }
  }
  uVar7 = 0;
LAB_00102386:
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}
