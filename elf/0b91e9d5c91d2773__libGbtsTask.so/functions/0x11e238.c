// 功能：实现 a2dp_disconnect_only：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、a2dp_get_connection、CsrBtBdAddrEq，使用字符串 "%s,av stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：a2dp_disconnect_only
// 地址：0x11e238
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void a2dp_disconnect_only(uint *param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined1 uVar8;
  char cVar9;

  iVar3 = __stack_chk_guard;
  iVar7 = Av2Instance;
  if (Av2Instance == 0) {
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,&DAT_002fd634,"%s,av stack not start","a2dp_disconnect_only");
      cVar9 = '\0';
      goto LAB_0011e2b2;
    }
LAB_0011e360:
    cVar9 = '\0';
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
      if (param_1 == (uint *)0x0) goto LAB_0011e332;
LAB_0011e262:
      uVar5 = a2dp_get_connection(param_1);
      cVar9 = DAT_0047d284;
      if (uVar5 == 0xff) {
        if ((DAT_0047d284 != '\0') && (iVar7 = CsrBtBdAddrEq(param_1,&DAT_0047d288), iVar7 != 0)) {
          iVar7 = ap_is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
            __android_log_print(4,&DAT_002fd634,"%s cancel connection","a2dp_disconnect_only");
          }
          puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
          *puVar6 = 3;
          uVar5 = param_1[1];
          *(uint *)(puVar6 + 2) = *param_1;
          *(uint *)(puVar6 + 4) = uVar5;
          CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar6);
          DAT_0047d284 = '\0';
          if (DAT_0047d290 != 0) {
            CsrSchedTimerCancel(DAT_0047d290,0,0);
            DAT_0047d290 = 0;
            goto LAB_0011e2b2;
          }
LAB_0011e3f0:
          DAT_0047d284 = '\0';
          cVar9 = '\x01';
          goto LAB_0011e2b2;
        }
LAB_0011e358:
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
          cVar9 = '\0';
          __android_log_print(6,&DAT_002fd634,"%s error not connected","a2dp_disconnect_only");
          goto LAB_0011e2b2;
        }
        goto LAB_0011e360;
      }
      iVar4 = uVar5 * 0x30 + iVar7;
      if (*(char *)(iVar4 + 0x25) == '\0') goto LAB_0011e288;
      puVar6 = (undefined2 *)CsrPmemAlloc(4);
      *puVar6 = 4;
      uVar8 = *(undefined1 *)(iVar4 + 0x24);
    }
    else {
      if (param_1 == (uint *)0x0) {
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar4 + 0x8c),"null",4);
        *(undefined1 *)(iVar4 + 0x90) = 0;
      }
      else {
        uVar1 = *(ushort *)((int)param_1 + 6);
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar4 + 0x8c),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
                 *param_1);
      }
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,0x2ffb38,"a2dp_disconnect_only",iVar4 + 0x8c);
      if (param_1 != (uint *)0x0) goto LAB_0011e262;
LAB_0011e332:
      cVar9 = DAT_0047d284;
      if (DAT_0047d284 != '\0') {
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
          uVar5 = DAT_0047d28c >> 0x10;
          iVar7 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar7 + 0x8c),0x14,"%04X%02X%06X",uVar5,DAT_0047d28c & 0xff,DAT_0047d288
                  );
          __android_log_print(4,&DAT_002fd634,0x2ffac8,"a2dp_disconnect_only",(char *)(iVar7 + 0x8c)
                             );
        }
        iVar7 = CsrBtBdAddrEq(&DAT_0047d288,&DAT_0047d29c);
        if (iVar7 == 0) {
          puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
          uVar2 = DAT_0047d28c;
          uVar5 = DAT_0047d288;
          *puVar6 = 3;
          *(uint *)(puVar6 + 2) = uVar5;
          *(uint *)(puVar6 + 4) = uVar2;
          CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar6);
          goto LAB_0011e2b2;
        }
        DAT_0047d284 = '\0';
        if (DAT_0047d290 != 0) {
          CsrSchedTimerCancel(DAT_0047d290,0,0);
          DAT_0047d290 = 0;
          goto LAB_0011e2b2;
        }
        goto LAB_0011e3f0;
      }
      uVar5 = (uint)*(byte *)(iVar7 + 0x10);
      if (*(char *)(uVar5 * 0x30 + iVar7 + 0x25) == '\0') goto LAB_0011e358;
LAB_0011e288:
      puVar6 = (undefined2 *)CsrPmemAlloc(4);
      *puVar6 = 4;
      uVar8 = *(undefined1 *)(uVar5 * 0x30 + iVar7 + 0x24);
    }
    cVar9 = '\x01';
    *(undefined1 *)(puVar6 + 1) = uVar8;
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar6);
  }
LAB_0011e2b2:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar9);
  }
  return;
}
