// 功能：实现 CsrBtGattConnFsmPrivatePeripheralScanEnable：初始化、分配或创建对象并建立所需关联；调用 block、ap_is_log_enable、get_log_level、__android_log_print、CsrCmnListIterate，使用字符串 "%s %d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattConnFsmPrivatePeripheralScanEnable
// 地址：0x2d93e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002d9430) */

void CsrBtGattConnFsmPrivatePeripheralScanEnable(int *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iStack_30;
  byte bStack_2c;
  undefined4 uStack_28;
  int iStack_24;

  if ((*(ushort *)(*(int *)(*param_1 + 4) + 0x54) & 0x202) == 0x202) {
    return;
  }
  iVar7 = *param_1;
  iVar6 = *(int *)(iVar7 + 4);
  iStack_24 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s %d","CsrBtGattConnFsmPrivatePeripheralReq",0xb3c);
  }
  iStack_30 = 0;
  bStack_2c = 0;
  uStack_28 = 0;
  *(ushort *)(iVar6 + 0x54) = *(ushort *)(iVar6 + 0x54) & 0xf7f7;
  CsrCmnListIterate(iVar7 + 0x40,CsrBtGattConnInstFindPeripheralPriority,&iStack_30);
  if (iStack_30 == 0) {
    uVar3 = 0x10;
    goto LAB_002d92a4;
  }
  uVar1 = *(ushort *)(iStack_30 + 0x18);
  *(ushort *)(iVar6 + 0x54) = *(ushort *)(iVar6 + 0x54) | 8;
  if ((uVar1 & 0x1f) >> 2 == 4) {
    uVar3 = *(undefined4 *)(iStack_30 + 0xc);
    uVar4 = *(undefined4 *)(iStack_30 + 0x10);
    uVar5 = *(undefined4 *)(iStack_30 + 0x14);
    *(undefined2 *)(param_2 + 0x18) = 0x10;
    *(undefined4 *)(param_2 + 0xc) = uVar3;
    *(undefined4 *)(param_2 + 0x10) = uVar4;
    *(undefined4 *)(param_2 + 0x14) = uVar5;
    if ((int)((uint)*(ushort *)(iVar6 + 0x54) << 0x1d) < 0) {
      CsrBtGattUnsetPrivateAdvParams(iVar7);
      CsrBtCmLeAdvertiseReq_struct(CSR_BT_GATT_IFACEQUEUE,2,0,0,0,0,0,0,0,0,0,0,0,0,0);
      CsrBtCmPutMessageDownstream();
      uVar3 = 0x3fff;
      goto LAB_002d92a4;
    }
  }
  else {
    iVar2 = CsrCmnListSearch(iVar7 + 0x28,CsrBtGattAppInstFindGattId,iStack_30 + 0x24);
    *(undefined1 *)(param_2 + 0xc) = 0;
    *(undefined1 *)(param_2 + 0xd) = 0;
    *(undefined1 *)(param_2 + 0xe) = 0;
    *(undefined1 *)(param_2 + 0xf) = 0;
    *(undefined1 *)(param_2 + 0x10) = 0;
    *(undefined1 *)(param_2 + 0x11) = 0;
    *(undefined1 *)(param_2 + 0x12) = 0;
    *(undefined1 *)(param_2 + 0x13) = 0;
    *(undefined1 *)(param_2 + 0x14) = 0;
    *(undefined1 *)(param_2 + 0x15) = 0;
    *(undefined1 *)(param_2 + 0x16) = 0;
    *(undefined1 *)(param_2 + 0x17) = 0;
    *(undefined2 *)(param_2 + 0x18) = 0x18;
    if (bStack_2c != 0) {
      uVar1 = *(ushort *)(iVar6 + 0x54);
      *(ushort *)(iVar6 + 0x54) = uVar1 | 0x808;
      if (((uVar1 & 0x202) == 0x202) &&
         (iVar2 = CsrBtGattCompareWhiteList
                            (*(undefined4 *)(iVar6 + 0x2c),*(undefined4 *)(iVar6 + 0x30),
                             *(undefined4 *)(iVar6 + 0x34),*(undefined4 *)(iVar6 + 0x38),
                             *(undefined4 *)(iVar6 + 0x3c),*(undefined4 *)(iVar6 + 0x40),
                             *(undefined4 *)(iVar2 + 0x2c),*(undefined4 *)(iVar2 + 0x30),
                             *(undefined4 *)(iVar2 + 0x34),*(undefined4 *)(iVar2 + 0x38),
                             *(undefined4 *)(iVar2 + 0x3c),*(undefined4 *)(iVar2 + 0x40)),
         iVar2 == 0)) {
        CsrBtGattStartScanProcedure(iVar7,4);
        uVar3 = 0x3fff;
        goto LAB_002d92a4;
      }
      if (1 < bStack_2c) {
        uVar3 = 0xf;
        *(undefined2 *)(param_2 + 0x18) = 0x14;
        goto LAB_002d92a4;
      }
    }
  }
  uVar3 = 0xf;
LAB_002d92a4:
  if (iStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
