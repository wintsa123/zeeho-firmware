// 功能：实现 le_advertise_enable：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、memset，使用字符串 "%s connection:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：le_advertise_enable
// 地址：0x2c5f38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void le_advertise_enable(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  void *pvVar6;
  undefined1 uVar7;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s connection:%d","le_advertise_enable",param_1);
  }
  if (param_1 < leBrowserAppInstCount) {
    iVar3 = (&leBrowserAppInstData)[param_1];
    if (*(char *)(iVar3 + 0x7c) == '\0') {
      cVar1 = *(char *)(iVar3 + 0x9d);
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = (void *)CsrPmemAlloc();
      pvVar5 = memset(pvVar5,0,(uint)*(byte *)(iVar3 + 0x7c));
      memcpy(pvVar5,(void *)(iVar3 + 0x5c),(uint)*(byte *)(iVar3 + 0x7c));
      cVar1 = *(char *)(iVar3 + 0x9d);
    }
    uVar7 = 0;
    pvVar6 = (void *)0x0;
    if (cVar1 != '\0') {
      pvVar6 = (void *)CsrPmemAlloc(cVar1);
      pvVar6 = memset(pvVar6,0,(uint)*(byte *)(iVar3 + 0x9d));
      memcpy(pvVar6,(void *)(iVar3 + 0x7d),(uint)*(byte *)(iVar3 + 0x9d));
      uVar7 = *(undefined1 *)(iVar3 + 0x9d);
    }
    *(undefined1 *)(iVar3 + 0xa4) = 1;
    uVar4 = CsrBtGattAdvertiseReq_struct
                      (*(undefined4 *)(iVar3 + 0x14),1,0,*(undefined1 *)(iVar3 + 0x7c),pvVar5,uVar7,
                       pvVar6);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar4);
    ap_send_le_adver_status(*(undefined1 *)(iVar3 + 0x14),2,1,*(undefined1 *)(iVar3 + 0x14),0,0);
    uVar4 = 1;
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"%s connection:%d error","le_advertise_enable",param_1);
    }
    uVar4 = 0;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
