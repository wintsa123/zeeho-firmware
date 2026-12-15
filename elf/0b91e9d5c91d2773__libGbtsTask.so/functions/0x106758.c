// 功能：实现 pan_disconnect：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、__tls_get_addr、builtin_strncpy，使用字符串 "%s disconnect current connection"，并访问全局量 LAB_00106784，根据条件分支处理。
// 名称：pan_disconnect
// 地址：0x106758
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void pan_disconnect(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined4 uVar7;

  iVar2 = __stack_chk_guard;
  if (panAppInstData != 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
      if (param_1 != (uint *)0x0) goto LAB_00106784;
LAB_00106890:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"%s disconnect current connection","pan_disconnect");
      }
    }
    else {
      if (param_1 == (uint *)0x0) {
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar4 + 0x3c),"null",4);
        *(undefined1 *)(iVar4 + 0x40) = 0;
      }
      else {
        uVar1 = *(ushort *)((int)param_1 + 6);
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar4 + 0x3c),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
                 *param_1);
      }
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,0x2ffb38,"pan_disconnect",iVar4 + 0x3c);
      if (param_1 == (uint *)0x0) goto LAB_00106890;
LAB_00106784:
      iVar4 = CsrBtBdAddrEq(param_1,panAppInstData + 0x18);
      if (iVar4 == 0) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          uVar1 = *(ushort *)((int)param_1 + 6);
          iVar4 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar4 + 0x3c),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
                   *param_1);
          __android_log_print(6,&DAT_002fd634,"%s addr:%s != selectedAddr:","pan_disconnect",
                              (char *)(iVar4 + 0x3c));
        }
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"%04X%02X%06X",*(undefined2 *)(panAppInstData + 0x1e),
                              *(undefined1 *)(panAppInstData + 0x1c),
                              *(undefined4 *)(panAppInstData + 0x18));
        }
        goto LAB_0010680e;
      }
    }
    if (*(char *)(panAppInstData + 0x22) != '\0') {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"%s disconnect connected device","pan_disconnect");
      }
      puVar5 = (undefined2 *)CsrPmemAlloc(4);
      iVar4 = panAppInstData;
      *puVar5 = 5;
      puVar5[1] = *(undefined2 *)(iVar4 + 0x20);
      CsrSchedMessagePut(CSR_BT_BSL_IFACEQUEUE,0x112,puVar5);
      uVar3 = 1;
      goto LAB_00106810;
    }
    if (*(char *)(panAppInstData + 0x23) != '\0') {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar6 = get_log_level(), iVar4 = panAppInstData, 1 < iVar6)) {
        if (panAppInstData == -0x18) {
          iVar4 = __tls_get_addr(&PTR_0046c7b8);
          builtin_strncpy((char *)(iVar4 + 0x3c),"null",4);
          *(undefined1 *)(iVar4 + 0x40) = 0;
        }
        else {
          uVar1 = *(ushort *)(panAppInstData + 0x1e);
          iVar6 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar6 + 0x3c),0x14,"%04X%02X%06X",(uint)uVar1,
                   (uint)*(byte *)(iVar4 + 0x1c),*(uint *)(iVar4 + 0x18));
        }
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        __android_log_print(4,&DAT_002fd634,"%s cancel connecting %s","pan_disconnect",iVar4 + 0x3c)
        ;
      }
      puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
      iVar4 = panAppInstData;
      *puVar5 = 10;
      uVar7 = *(undefined4 *)(iVar4 + 0x1c);
      *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(iVar4 + 0x18);
      *(undefined4 *)(puVar5 + 4) = uVar7;
      CsrSchedMessagePut(CSR_BT_BSL_IFACEQUEUE,0x112,puVar5);
      uVar3 = 1;
      goto LAB_00106810;
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,0x2ffae0,"pan_disconnect");
      uVar3 = 0;
      goto LAB_00106810;
    }
  }
LAB_0010680e:
  uVar3 = 0;
LAB_00106810:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
