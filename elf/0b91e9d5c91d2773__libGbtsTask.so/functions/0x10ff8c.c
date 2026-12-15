// 功能：实现 avrcp_get_all_retrieve_pas_key：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、avrcp_get_connection、__tls_get_addr，使用字符串 "%s avrcp stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：avrcp_get_all_retrieve_pas_key
// 地址：0x10ff8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void avrcp_get_all_retrieve_pas_key(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = avrcpInstData;
  if (avrcpInstData == 0) {
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
      __android_log_print(6,&DAT_002fd634,"%s avrcp stack not start",
                          "avrcp_get_all_retrieve_pas_key");
      param_1 = (uint *)0x0;
      goto LAB_0010fff2;
    }
LAB_00110084:
    param_1 = (uint *)0x0;
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
      if (param_1 == (uint *)0x0) goto LAB_0011006e;
LAB_0010ffb4:
      uVar4 = avrcp_get_connection(param_1);
      if (uVar4 == 0xff) {
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
          __android_log_print(6,&DAT_002fd634,0x2ffaf8,"avrcp_get_all_retrieve_pas_key");
        }
        goto LAB_00110084;
      }
      *(char *)(iVar6 + 0xc) = (char)uVar4;
    }
    else {
      if (param_1 == (uint *)0x0) {
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar3 + 0x50),"null",4);
        *(undefined1 *)(iVar3 + 0x54) = 0;
      }
      else {
        uVar1 = *(ushort *)((int)param_1 + 6);
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar3 + 0x50),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
                 *param_1);
      }
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,0x2ffb38,"avrcp_get_all_retrieve_pas_key",iVar3 + 0x50);
      if (param_1 != (uint *)0x0) goto LAB_0010ffb4;
LAB_0011006e:
      uVar4 = (uint)*(byte *)(iVar6 + 0xc);
      if (*(char *)(uVar4 * 0xac + iVar6 + 0x19) != '\x02') {
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
          __android_log_print(6,&DAT_002fd634,0x2ffae0,"avrcp_get_all_retrieve_pas_key");
          goto LAB_0010fff2;
        }
        goto LAB_00110084;
      }
    }
    puVar5 = (undefined2 *)CsrPmemAlloc(6);
    *puVar5 = 0x203;
    *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(uVar4 * 0xac + iVar6 + 0x18);
    puVar5[1] = *(undefined2 *)(iVar6 + 0xe);
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar5);
    param_1 = (uint *)0x1;
  }
LAB_0010fff2:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
