// 功能：实现 avrcp_disconnect：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、avrcp_get_connection、CsrBtBdAddrEq，使用字符串 "avrcp stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：avrcp_disconnect
// 地址：0x10c3e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void avrcp_disconnect(uint *param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  char cVar8;
  char cVar9;

  iVar3 = __stack_chk_guard;
  iVar6 = avrcpInstData;
  if (avrcpInstData == 0) {
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
      __android_log_print(6,&DAT_002fd634,"avrcp stack not start");
      cVar9 = '\0';
      goto LAB_0010c442;
    }
LAB_0010c4ec:
    cVar9 = '\0';
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
      if (param_1 == (uint *)0x0) goto LAB_0010c4c2;
LAB_0010c40a:
      uVar5 = avrcp_get_connection(param_1);
      if (uVar5 == 0xff) {
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
          cVar9 = '\0';
          __android_log_print(6,&DAT_002fd634,0x2ffaf8,"avrcp_disconnect");
          goto LAB_0010c442;
        }
        goto LAB_0010c4ec;
      }
      *(char *)(iVar6 + 0xc) = (char)uVar5;
      if (DAT_0047b0bc == '\0') {
        cVar8 = *(char *)(uVar5 * 0xac + iVar6 + 0x19);
      }
      else {
        iVar4 = CsrBtBdAddrEq(param_1,&DAT_0047b0c0);
        if (iVar4 == 0) {
          cVar8 = *(char *)(uVar5 * 0xac + iVar6 + 0x19);
        }
        else {
          DAT_0047b0bc = '\0';
          cVar8 = *(char *)(uVar5 * 0xac + iVar6 + 0x19);
        }
      }
    }
    else {
      if (param_1 == (uint *)0x0) {
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar4 + 0x50),"null",4);
        *(undefined1 *)(iVar4 + 0x54) = 0;
      }
      else {
        uVar1 = *(ushort *)((int)param_1 + 6);
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar4 + 0x50),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
                 *param_1);
      }
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,0x2ffb38,"avrcp_disconnect",iVar4 + 0x50);
      if (param_1 != (uint *)0x0) goto LAB_0010c40a;
LAB_0010c4c2:
      cVar9 = DAT_0047b0bc;
      if (DAT_0047b0bc != '\0') {
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
          uVar5 = DAT_0047b0c4 >> 0x10;
          iVar6 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar6 + 0x50),0x14,"%04X%02X%06X",uVar5,DAT_0047b0c4 & 0xff,DAT_0047b0c0
                  );
          __android_log_print(4,&DAT_002fd634,0x2ffac8,"avrcp_disconnect",(char *)(iVar6 + 0x50));
        }
        puVar7 = (undefined2 *)CsrPmemAlloc(0xc);
        uVar2 = DAT_0047b0c4;
        uVar5 = DAT_0047b0c0;
        *puVar7 = 4;
        *(uint *)(puVar7 + 2) = uVar5;
        *(uint *)(puVar7 + 4) = uVar2;
        CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar7);
        DAT_0047b0bc = '\0';
        goto LAB_0010c442;
      }
      uVar5 = (uint)*(byte *)(iVar6 + 0xc);
      cVar8 = *(char *)(uVar5 * 0xac + iVar6 + 0x19);
      if (cVar8 == '\0') {
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
          __android_log_print(6,&DAT_002fd634,0x2ffae0,"avrcp_disconnect");
          goto LAB_0010c442;
        }
        goto LAB_0010c4ec;
      }
    }
    if (cVar8 == '\x01') {
      puVar7 = (undefined2 *)CsrPmemAlloc(0xc);
      *puVar7 = 4;
      uVar5 = param_1[1];
      *(uint *)(puVar7 + 2) = *param_1;
      *(uint *)(puVar7 + 4) = uVar5;
      CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar7);
      cVar9 = '\x01';
    }
    else if (cVar8 == '\x02') {
      *(char *)(iVar6 + 0xc) = (char)uVar5;
      startAvrcpDisconnect(iVar6);
      cVar9 = '\x01';
    }
    else {
      cVar9 = '\x01';
    }
  }
LAB_0010c442:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar9);
  }
  return;
}
