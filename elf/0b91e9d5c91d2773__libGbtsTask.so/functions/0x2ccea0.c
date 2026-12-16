// 功能：实现 Client_gattAddDescrip：设置、写入或发送数据；调用 get_gatt_by_gattId、ap_is_log_enable、get_log_level、__android_log_print、CsrCmnListElementGetLast，使用字符串 "gatt not found inst gattid:%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：Client_gattAddDescrip
// 地址：0x2ccea0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Client_gattAddDescrip
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4,
               ushort param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  uint __n;

  iVar2 = __stack_chk_guard;
  __n = (uint)param_5;
  iVar3 = get_gatt_by_gattId();
  if (iVar3 == 0xff) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"gatt not found inst gattid:%x",param_1);
    }
    uVar4 = 0;
  }
  else {
    iVar6 = *(int *)(gattDataInst + iVar3 * 4);
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"Client_gattAddDescrip");
    }
    iVar3 = CsrCmnListElementGetLast(iVar6 + 0x44);
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"Client_gattAddCharac 1");
    }
    if ((iVar3 != 0) && (iVar3 = CsrCmnListElementGetLast(iVar3 + 0x20), iVar3 != 0)) {
      iVar6 = CsrCmnListElementGetLast(iVar3 + 0x24);
      if (iVar6 == 0) {
        sVar1 = *(short *)(iVar3 + 0x1c);
      }
      else {
        sVar1 = *(short *)(iVar6 + 0x1c);
      }
      iVar3 = CsrCmnListElementAddLast(iVar3 + 0x24,0x24);
      *(char *)(iVar3 + 9) = (char)param_2;
      *(short *)(iVar3 + 0x1a) = sVar1 + 1;
      *(char *)(iVar3 + 10) = (char)((uint)param_2 >> 8);
      *(short *)(iVar3 + 0x1c) = sVar1 + 2;
      *(undefined1 *)(iVar3 + 8) = 2;
      pvVar5 = (void *)0x0;
      if (__n != 0) {
        pvVar5 = (void *)CsrPmemAlloc();
        pvVar5 = memset(pvVar5,0,__n);
      }
      *(void **)(iVar3 + 0x20) = pvVar5;
      memcpy(pvVar5,param_4,__n);
    }
    uVar4 = 1;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
