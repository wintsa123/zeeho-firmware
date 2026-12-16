// 功能：实现 avrcp_set_folder_up：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、avrcp_get_connection、__tls_get_addr，使用字符串 "%s avrcp stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：avrcp_set_folder_up
// 地址：0x10f1a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void avrcp_set_folder_up(uint *param_1)

{
  undefined2 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;
  int iVar8;

  iVar4 = __stack_chk_guard;
  iVar8 = avrcpInstData;
  if (avrcpInstData == 0) {
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
      __android_log_print(6,&DAT_002fd634,"%s avrcp stack not start","avrcp_set_folder_up");
      param_1 = (uint *)0x0;
      goto LAB_0010f22e;
    }
LAB_0010f2c0:
    param_1 = (uint *)0x0;
  }
  else {
    iVar5 = ap_is_log_enable();
    if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 2)) {
      if (param_1 == (uint *)0x0) goto LAB_0010f2aa;
LAB_0010f1d2:
      uVar6 = avrcp_get_connection(param_1);
      if (uVar6 == 0xff) {
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
          __android_log_print(6,&DAT_002fd634,0x2ffaf8,"avrcp_set_folder_up");
        }
        goto LAB_0010f2c0;
      }
      *(char *)(iVar8 + 0xc) = (char)uVar6;
    }
    else {
      if (param_1 == (uint *)0x0) {
        iVar5 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar5 + 0x50),"null",4);
        *(undefined1 *)(iVar5 + 0x54) = 0;
      }
      else {
        uVar3 = *(ushort *)((int)param_1 + 6);
        iVar5 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar5 + 0x50),0x14,"%04X%02X%06X",(uint)uVar3,(uint)(byte)param_1[1],
                 *param_1);
      }
      iVar5 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,0x2ffb38,"avrcp_set_folder_up",iVar5 + 0x50);
      if (param_1 != (uint *)0x0) goto LAB_0010f1d2;
LAB_0010f2aa:
      uVar6 = (uint)*(byte *)(iVar8 + 0xc);
      if (*(char *)(uVar6 * 0xac + iVar8 + 0x19) != '\x02') {
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
          __android_log_print(6,&DAT_002fd634,0x2ffae0,"avrcp_set_folder_up");
          goto LAB_0010f22e;
        }
        goto LAB_0010f2c0;
      }
    }
    iVar5 = uVar6 * 0xac + iVar8;
    puVar7 = (undefined2 *)CsrPmemAlloc(0x12);
    uVar1 = *(undefined2 *)(iVar8 + 0xe);
    *puVar7 = 0x211;
    puVar7[1] = uVar1;
    uVar2 = *(undefined1 *)(iVar5 + 0x18);
    *(undefined1 *)(puVar7 + 4) = 0;
    *(undefined1 *)(puVar7 + 2) = uVar2;
    uVar1 = *(undefined2 *)(iVar5 + 0xb4);
    *(undefined1 *)((int)puVar7 + 9) = 0;
    *(undefined1 *)(puVar7 + 5) = 0;
    puVar7[3] = uVar1;
    *(undefined1 *)((int)puVar7 + 0xb) = 0;
    *(undefined1 *)(puVar7 + 6) = 0;
    *(undefined1 *)((int)puVar7 + 0xd) = 0;
    *(undefined1 *)(puVar7 + 7) = 0;
    *(undefined1 *)((int)puVar7 + 0xf) = 0;
    *(undefined1 *)(puVar7 + 8) = 0;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar7);
    param_1 = (uint *)0x1;
  }
LAB_0010f22e:
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
