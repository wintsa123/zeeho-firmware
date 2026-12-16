// 功能：处理 MapcSetNotificationFilterCfm。
// 名称：handleMapcSetNotificationFilterCfm
// 地址：0xfa800
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleMapcSetNotificationFilterCfm(int param_1)

{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;

  iVar9 = __stack_chk_guard;
  iVar6 = getMapcInstanceNumber(mapcAppInstData,*(undefined2 *)(param_1 + 2));
  if (iVar6 == 0xff) {
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
      __android_log_print(6,&DAT_002fd634,0x2ffc38,0x2ff8b4,*(undefined2 *)(param_1 + 2));
    }
    if (iVar9 == __stack_chk_guard) {
      return;
    }
LAB_000fa93c:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  iVar10 = iVar6 * 0x1484 + *(int *)(mapcAppInstData + 0xc);
  iVar6 = ap_is_log_enable();
  if ((iVar6 == 0) || (iVar6 = get_log_level(), iVar6 < 2)) {
    cVar3 = *(char *)(param_1 + 4);
  }
  else {
    if (iVar10 == -0xc) {
      iVar6 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar6 + 0x14),"null",4);
      *(undefined1 *)(iVar6 + 0x18) = 0;
    }
    else {
      uVar4 = *(ushort *)(iVar10 + 0x12);
      iVar6 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar6 + 0x14),0x14,"%04X%02X%06X",(uint)uVar4,(uint)*(byte *)(iVar10 + 0x10)
               ,*(uint *)(iVar10 + 0xc));
    }
    uVar7 = (uint)*(byte *)(param_1 + 4);
    iVar6 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,0x2ffc8c,0x2ff8b4,iVar6 + 0x14,uVar7);
    cVar3 = *(char *)(param_1 + 4);
  }
  iVar6 = __stack_chk_guard;
  if (cVar3 != ' ') {
    if (iVar9 == __stack_chk_guard) {
      if (0 < DAT_0047a7a4) {
        iVar9 = 0;
        puVar8 = arry_app_callback;
        do {
          if (*(code **)(puVar8 + 0x1a0) == (code *)0x0) {
            iVar9 = ap_is_log_enable();
            if ((iVar9 == 0) || (iVar9 = get_log_level(), iVar9 < 1)) {
              uRam00000000 = 0;
                    /* WARNING: Does not return */
              pcVar2 = (code *)software_udf(0xff,0xf481c);
              (*pcVar2)();
            }
            __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fed3c);
            uRam00000000 = 0;
                    /* WARNING: Does not return */
            pcVar2 = (code *)software_udf(0xff,0xf4840);
            (*pcVar2)();
          }
          iVar9 = iVar9 + 1;
          (**(code **)(puVar8 + 0x1a0))(iVar10 + 0xc);
          puVar8 = puVar8 + 0x1d4;
        } while (iVar9 < DAT_0047a7a4);
      }
      if (iVar6 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    goto LAB_000fa93c;
  }
  puVar12 = (uint *)(iVar10 + 0xc);
  ap_send_map_set_notification_filter_success(puVar12);
  if (iVar9 != __stack_chk_guard) goto LAB_000fa93c;
  iVar9 = __stack_chk_guard;
  iVar6 = ap_is_log_enable();
  if ((iVar6 == 0) || (iVar6 = get_log_level(), iVar6 < 2)) {
    if (puVar12 != (uint *)0x0) goto LAB_000f97a4;
LAB_000f9846:
    iVar11 = (uint)*(byte *)(mapcAppInstData + 10) * 0x1484;
    iVar10 = *(int *)(mapcAppInstData + 0xc) + iVar11;
    iVar6 = mapcAppInstData;
    if (*(uint *)(iVar10 + 4) < 2) {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
        __android_log_print(6,&DAT_002fd634,0x2ffae0,0x2ff790);
      }
      iVar10 = *(int *)(mapcAppInstData + 0xc) + iVar11;
      iVar6 = mapcAppInstData;
    }
  }
  else {
    if (puVar12 == (uint *)0x0) {
      iVar6 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar6 + 0x14),"null",4);
      *(undefined1 *)(iVar6 + 0x18) = 0;
    }
    else {
      uVar4 = *(ushort *)(iVar10 + 0x12);
      iVar6 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar6 + 0x14),0x14,"%04X%02X%06X",(uint)uVar4,(uint)*(byte *)(iVar10 + 0x10)
               ,*puVar12);
    }
    iVar6 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s addr:%s",0x2ff790,iVar6 + 0x14);
    if (puVar12 == (uint *)0x0) goto LAB_000f9846;
LAB_000f97a4:
    iVar10 = mapc_get_connection_by_addr(puVar12);
    iVar6 = mapcAppInstData;
    if (iVar10 == 0xff) {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
        __android_log_print(6,&DAT_002fd634,0x2ffaf8,0x2ff790);
      }
      uVar5 = 0;
      goto LAB_000f97ca;
    }
    piVar1 = (int *)(mapcAppInstData + 0xc);
    *(char *)(mapcAppInstData + 10) = (char)iVar10;
    iVar10 = iVar10 * 0x1484 + *piVar1;
  }
  mapcChangeFolder(iVar6,iVar10,0x2ffcc8);
  uVar5 = 1;
LAB_000f97ca:
  if (iVar9 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
