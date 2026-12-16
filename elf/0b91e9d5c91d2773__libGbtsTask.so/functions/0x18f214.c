// 功能：实现 CsrBtSdRegisterDiServiceRecordV13：初始化、分配或创建对象并建立所需关联；调用 CsrBtUtilSdpCreateServiceClassIdList、CsrBtUtilSdpCreateUint16Uint16、CsrBtUtilSdpCreateUint16Boolean、CsrPmemFree、CsrBtUtilSdpCreateUint16String，操作全局量 LAB_0018f2f4、LAB_0018f4d0，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdRegisterDiServiceRecordV13
// 地址：0x18f214
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdRegisterDiServiceRecordV13
               (undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5,undefined2 param_6,int param_7,short param_8,int param_9,
               short param_10,int param_11,short param_12)

{
  void *__dest;
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  undefined2 local_6a;
  ushort local_68;
  ushort local_66;
  ushort local_64;
  ushort local_62;
  ushort local_60;
  ushort local_5e;
  ushort local_5c;
  ushort local_5a;
  ushort local_58;
  ushort local_56;
  void *local_54;
  void *local_50;
  void *local_4c;
  void *local_48;
  void *local_44;
  void *local_40;
  void *local_3c;
  void *local_38;
  void *local_34;
  void *local_30;
  int local_2c;

  local_6a = 0x1200;
  local_38 = (void *)0x0;
  local_34 = (void *)0x0;
  local_2c = __stack_chk_guard;
  local_30 = (void *)0x0;
  local_5a = 0;
  local_58 = 0;
  local_56 = 0;
  CsrBtUtilSdpCreateServiceClassIdList(&local_54,&local_68,1,&local_6a);
  CsrBtUtilSdpCreateUint16Uint16(0x200,0x103,&local_50,&local_66);
  CsrBtUtilSdpCreateUint16Uint16(0x201,param_2,&local_4c,&local_64);
  CsrBtUtilSdpCreateUint16Uint16(0x202,param_3,&local_48,&local_62);
  CsrBtUtilSdpCreateUint16Uint16(0x203,param_4,&local_44,&local_60);
  CsrBtUtilSdpCreateUint16Boolean(0x204,param_5,&local_40,&local_5e);
  CsrBtUtilSdpCreateUint16Uint16(0x205,param_6,&local_3c,&local_5c);
  if (param_7 == 0 || param_8 == 0) {
    CsrPmemFree(param_7);
    if (param_9 == 0 || param_10 == 0) goto LAB_0018f2f4;
LAB_0018f4d0:
    CsrBtUtilSdpCreateUint16String(&local_34,&local_58,0xb,param_9,param_10,0x40);
    CsrPmemFree(param_9);
    if (param_11 == 0 || param_12 == 0) goto LAB_0018f306;
  }
  else {
    CsrBtUtilSdpCreateUint16String(&local_38,&local_5a,0x101,param_7,param_8,0x20);
    CsrPmemFree(param_7);
    if (param_9 != 0 && param_10 != 0) goto LAB_0018f4d0;
LAB_0018f2f4:
    CsrPmemFree(param_9);
    if (param_11 == 0 || param_12 == 0) goto LAB_0018f306;
  }
  CsrBtUtilSdpCreateUint16String(&local_30,&local_56,10,param_11,param_12,0x40);
LAB_0018f306:
  CsrPmemFree(param_11);
  sVar4 = local_56 +
          local_64 + local_68 + local_66 + 8 + local_62 + local_60 + local_5e + local_5c + local_5a
          + local_58;
  __dest = (void *)CsrPmemAlloc(sVar4);
  memcpy(__dest,local_54,(uint)local_68);
  CsrPmemFree(local_54);
  uVar2 = (uint)local_68;
  uVar3 = uVar2 + 8 & 0xffff;
  *(undefined4 *)((int)__dest + uVar2) = 0x35050009;
  *(undefined4 *)((int)__dest + uVar2 + 4) = 0x2101903;
  memcpy((void *)((int)__dest + uVar3),local_50,(uint)local_66);
  CsrPmemFree(local_50);
  uVar2 = uVar3 + local_66 & 0xffff;
  memcpy((void *)((int)__dest + uVar2),local_4c,(uint)local_64);
  CsrPmemFree(local_4c);
  uVar2 = uVar2 + local_64 & 0xffff;
  memcpy((void *)((int)__dest + uVar2),local_48,(uint)local_62);
  CsrPmemFree(local_48);
  uVar2 = uVar2 + local_62 & 0xffff;
  memcpy((void *)((int)__dest + uVar2),local_44,(uint)local_60);
  CsrPmemFree(local_44);
  uVar2 = uVar2 + local_60 & 0xffff;
  memcpy((void *)((int)__dest + uVar2),local_40,(uint)local_5e);
  CsrPmemFree(local_40);
  uVar2 = uVar2 + local_5e & 0xffff;
  memcpy((void *)((int)__dest + uVar2),local_3c,(uint)local_5c);
  CsrPmemFree(local_3c);
  uVar2 = uVar2 + local_5c & 0xffff;
  if (local_34 != (void *)0x0) {
    memcpy((void *)((int)__dest + uVar2),local_34,(uint)local_58);
    uVar2 = uVar2 + local_58 & 0xffff;
  }
  CsrPmemFree(local_34);
  if (local_38 != (void *)0x0) {
    memcpy((void *)((int)__dest + uVar2),local_38,(uint)local_5a);
    uVar2 = uVar2 + local_5a & 0xffff;
  }
  CsrPmemFree(local_38);
  if (local_30 != (void *)0x0) {
    memcpy((void *)((int)__dest + uVar2),local_30,(uint)local_56);
  }
  CsrPmemFree(local_30);
  puVar1 = (undefined2 *)CsrPmemAlloc(0x10);
  puVar1[4] = sVar4;
  puVar1[1] = param_1;
  *(void **)(puVar1 + 6) = __dest;
  *puVar1 = 10;
  *(undefined4 *)(puVar1 + 2) = 0;
  CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar1);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
