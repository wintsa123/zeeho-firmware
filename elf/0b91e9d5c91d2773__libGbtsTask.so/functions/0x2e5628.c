// 功能：实现 CsrBtGattUtilCreateDbEntryFromUuid128：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memcpy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattUtilCreateDbEntryFromUuid128
// 地址：0x2e5628
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattUtilCreateDbEntryFromUuid128
               (short *param_1,short *param_2,byte *param_3,short param_4,short param_5,
               short param_6,void *param_7,int *param_8)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  void *__dest;

  iVar2 = __stack_chk_guard;
  psVar3 = (short *)CsrPmemAlloc(0x24);
  sVar1 = *param_2;
  *psVar3 = sVar1;
  *param_2 = sVar1 + 1;
  psVar3[1] = param_4;
  psVar3[2] = param_5;
  psVar3[0x10] = 0;
  psVar3[0x11] = 0;
  *(uint *)(psVar3 + 4) =
       (uint)param_3[0xe] << 0x10 | (uint)param_3[0xf] << 0x18 | (uint)param_3[0xc] |
       (uint)param_3[0xd] << 8;
  *(uint *)(psVar3 + 6) =
       (uint)param_3[10] << 0x10 | (uint)param_3[0xb] << 0x18 | (uint)param_3[8] |
       (uint)param_3[9] << 8;
  *(uint *)(psVar3 + 8) =
       (uint)param_3[6] << 0x10 | (uint)param_3[7] << 0x18 | (uint)param_3[4] |
       (uint)param_3[5] << 8;
  *(uint *)(psVar3 + 10) =
       (uint)param_3[2] << 0x10 | (uint)param_3[3] << 0x18 | (uint)*param_3 | (uint)param_3[1] << 8;
  if (param_6 == 0 || param_7 == (void *)0x0) {
    psVar3[0xe] = 0;
    psVar3[0xf] = 0;
    psVar3[0xc] = 0;
  }
  else {
    psVar3[0xc] = param_6;
    __dest = (void *)CsrPmemAlloc(param_6);
    *(void **)(psVar3 + 0xe) = __dest;
    memcpy(__dest,param_7,(uint)(ushort)psVar3[0xc]);
  }
  if (param_1 == (short *)0x0) {
    *param_8 = (int)psVar3;
  }
  else {
    *(short **)(*param_8 + 0x20) = psVar3;
    *param_8 = (int)psVar3;
    psVar3 = param_1;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(psVar3);
  }
  return;
}
