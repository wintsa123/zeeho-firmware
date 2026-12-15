// 功能：实现 avrcp_get_folder_items_offset：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、avrcp_get_connection、__tls_get_addr，使用字符串 "%s avrcp stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：avrcp_get_folder_items_offset
// 地址：0x10eb64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void avrcp_get_folder_items_offset(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  iVar3 = __stack_chk_guard;
  iVar7 = avrcpInstData;
  if (avrcpInstData == 0) {
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,&DAT_002fd634,"%s avrcp stack not start","avrcp_get_folder_items_offset"
                         );
      param_1 = (uint *)0x0;
      goto LAB_0010ebe4;
    }
LAB_0010ec7e:
    param_1 = (uint *)0x0;
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
      if (param_1 == (uint *)0x0) goto LAB_0010ec68;
LAB_0010eb90:
      uVar5 = avrcp_get_connection(param_1);
      if (uVar5 == 0xff) {
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
          __android_log_print(6,&DAT_002fd634,0x2ffaf8,"avrcp_get_folder_items_offset");
        }
        goto LAB_0010ec7e;
      }
      *(char *)(iVar7 + 0xc) = (char)uVar5;
    }
    else {
      if (param_1 == (uint *)0x0) {
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar4 + 0x50),"null",4);
        *(undefined1 *)(iVar4 + 0x54) = 0;
      }
      else {
        uVar2 = *(ushort *)((int)param_1 + 6);
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar4 + 0x50),0x14,"%04X%02X%06X",(uint)uVar2,(uint)(byte)param_1[1],
                 *param_1);
      }
      uVar8 = param_2;
      uVar9 = param_3;
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,"%s %s start:%d end:%d","avrcp_get_folder_items_offset",
                          iVar4 + 0x50,uVar8,uVar9);
      if (param_1 != (uint *)0x0) goto LAB_0010eb90;
LAB_0010ec68:
      uVar5 = (uint)*(byte *)(iVar7 + 0xc);
      if (*(char *)(uVar5 * 0xac + iVar7 + 0x19) != '\x02') {
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
          __android_log_print(6,&DAT_002fd634,0x2ffae0,"avrcp_get_folder_items_offset");
          goto LAB_0010ebe4;
        }
        goto LAB_0010ec7e;
      }
    }
    puVar6 = (undefined2 *)CsrPmemAlloc(0x14);
    *puVar6 = 0x20e;
    *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(uVar5 * 0xac + iVar7 + 0x18);
    uVar1 = *(undefined2 *)(iVar7 + 0xe);
    *(undefined4 *)(puVar6 + 4) = param_2;
    *(undefined4 *)(puVar6 + 6) = param_3;
    puVar6[1] = uVar1;
    *(undefined4 *)(puVar6 + 8) = 0xff;
    *(undefined1 *)((int)puVar6 + 5) = 1;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar6);
    param_1 = (uint *)0x1;
  }
LAB_0010ebe4:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
