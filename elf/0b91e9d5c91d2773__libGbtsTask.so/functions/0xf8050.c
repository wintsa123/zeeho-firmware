// 功能：实现 mapc_disconnect：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、CsrBtBdAddrEq、__tls_get_addr、snprintf，使用字符串 "%04X%02X%06X"，并访问全局量 LAB_000f8180，根据条件分支处理。
// 名称：mapc_disconnect
// 地址：0xf8050
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void mapc_disconnect(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  char cVar6;
  uint uVar7;

  iVar3 = __stack_chk_guard;
  iVar4 = ap_is_log_enable();
  if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
    if (param_1 == (uint *)0x0) goto LAB_000f8180;
LAB_000f8072:
    cVar6 = DAT_0047a7a8;
    if ((DAT_0047a7a8 != '\0') && (iVar4 = CsrBtBdAddrEq(param_1,&DAT_0047a7ac), iVar4 != 0)) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        uVar7 = (uint)DAT_0047a7b2;
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar4 + 0x14),0x14,"%04X%02X%06X",uVar7,(uint)DAT_0047a7b0,DAT_0047a7ac);
        __android_log_print(4,&DAT_002fd634,0x2ffac8,0x2ff680,(char *)(iVar4 + 0x14));
      }
LAB_000f80e8:
      puVar5 = (undefined2 *)CsrPmemAlloc(2);
      *puVar5 = 2;
      CsrSchedMessagePut(*(undefined2 *)
                          (*(int *)(mapcAppInstData + 0xc) + (uint)DAT_0047a7b4 * 0x1484),300,puVar5
                        );
      DAT_0047a7a8 = '\0';
      goto LAB_000f80ba;
    }
    iVar4 = mapc_get_connection_by_addr(param_1);
    if (iVar4 == 0xff) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        cVar6 = '\0';
        __android_log_print(6,&DAT_002fd634,0x2ffaf8,0x2ff680);
        goto LAB_000f80ba;
      }
LAB_000f81d4:
      cVar6 = '\0';
      goto LAB_000f80ba;
    }
    iVar4 = iVar4 * 0x1484;
  }
  else {
    if (param_1 == (uint *)0x0) {
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar4 + 0x14),"null",4);
      *(undefined1 *)(iVar4 + 0x18) = 0;
    }
    else {
      uVar1 = *(ushort *)((int)param_1 + 6);
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 0x14),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
               *param_1);
    }
    iVar4 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s addr:%s",0x2ff680,iVar4 + 0x14);
    if (param_1 != (uint *)0x0) goto LAB_000f8072;
LAB_000f8180:
    cVar6 = DAT_0047a7a8;
    if (DAT_0047a7a8 != '\0') {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        uVar7 = (uint)DAT_0047a7b2;
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar4 + 0x14),0x14,"%04X%02X%06X",uVar7,(uint)DAT_0047a7b0,DAT_0047a7ac);
        __android_log_print(4,&DAT_002fd634,0x2ffac8,0x2ff680,(char *)(iVar4 + 0x14));
      }
      goto LAB_000f80e8;
    }
    iVar4 = (uint)*(byte *)(mapcAppInstData + 10) * 0x1484;
    if (*(int *)(*(int *)(mapcAppInstData + 0xc) + iVar4 + 4) == 0) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,0x2ffae0,0x2ff680);
        goto LAB_000f80ba;
      }
      goto LAB_000f81d4;
    }
  }
  cVar6 = '\0';
  puVar5 = (undefined2 *)CsrPmemAlloc(4);
  *(undefined1 *)(puVar5 + 1) = 1;
  iVar2 = mapcAppInstData;
  *puVar5 = 3;
  CsrSchedMessagePut(*(undefined2 *)(*(int *)(iVar2 + 0xc) + iVar4),300,puVar5);
LAB_000f80ba:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar6);
  }
  return;
}
