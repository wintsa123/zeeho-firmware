// 功能：实现 mapc_set_notification_filter：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__tls_get_addr、builtin_strncpy，使用字符串 "null"，并访问全局量 LAB_000f8374，根据条件分支处理。
// 名称：mapc_set_notification_filter
// 地址：0xf8354
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void mapc_set_notification_filter(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar3 = __stack_chk_guard;
  iVar4 = ap_is_log_enable();
  if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
    if (param_1 != (undefined4 *)0x0) goto LAB_000f8374;
LAB_000f8418:
    iVar4 = (uint)*(byte *)(mapcAppInstData + 10) * 0x1484 + *(int *)(mapcAppInstData + 0xc);
    if (*(uint *)(iVar4 + 4) < 2) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,0x2ffae0,0x2ff690);
        goto LAB_000f839c;
      }
      goto LAB_000f845c;
    }
  }
  else {
    if (param_1 == (undefined4 *)0x0) {
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar4 + 0x14),"null",4);
      *(undefined1 *)(iVar4 + 0x18) = 0;
    }
    else {
      uVar2 = *(ushort *)((int)param_1 + 6);
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 0x14),0x14,"%04X%02X%06X",(uint)uVar2,(uint)*(byte *)(param_1 + 1),
               *param_1);
    }
    uVar5 = param_2;
    iVar4 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,0x2ffb10,0x2ff690,iVar4 + 0x14,uVar5);
    if (param_1 == (undefined4 *)0x0) goto LAB_000f8418;
LAB_000f8374:
    iVar4 = mapc_get_connection_by_addr(param_1);
    if (iVar4 == 0xff) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,0x2ffaf8,0x2ff690);
      }
LAB_000f845c:
      param_1 = (undefined4 *)0x0;
      goto LAB_000f839c;
    }
    piVar1 = (int *)(mapcAppInstData + 0xc);
    *(char *)(mapcAppInstData + 10) = (char)iVar4;
    iVar4 = iVar4 * 0x1484 + *piVar1;
  }
  *(undefined4 *)(iVar4 + 0xac) = param_2;
  mapcSetNotificationFilter();
  param_1 = (undefined4 *)0x1;
LAB_000f839c:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
