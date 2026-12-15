// 功能：实现 CsrBtSdGattDbServiceChanged：处理相关业务逻辑；调用 CsrCmnListIterateAllowRemove、CsrPmemAlloc、memset、CsrBtGattCancelReq_struct、CsrSchedMessagePut，操作全局量 DAT_001947b5，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdGattDbServiceChanged
// 地址：0x1957f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdGattDbServiceChanged(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 uVar9;
  uint uVar10;
  int *piVar11;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  uVar9 = 0xff;
  iVar6 = *(int *)(param_2 + 0xc4);
  local_2c = __stack_chk_guard;
  CsrCmnListIterateAllowRemove(iVar6,&DAT_001947b5,*param_1);
  uVar8 = *(uint *)(iVar6 + 0x20);
  pvVar2 = (void *)0x0;
  if (uVar8 != 0) {
    uVar10 = uVar8 & 0xff;
    uVar9 = (undefined1)uVar8;
    pvVar2 = (void *)CsrPmemAlloc(uVar10 * 0x11);
    pvVar2 = memset(pvVar2,0,uVar10 * 0x11);
    piVar11 = *(int **)(iVar6 + 0x18);
    if (uVar10 != 0) {
      iVar6 = 0;
      do {
        uVar3 = piVar11[3];
        uVar4 = piVar11[4];
        uVar5 = piVar11[5];
        *(int *)((int)pvVar2 + iVar6) = piVar11[2];
        iVar7 = iVar6 + 0x11;
        *(undefined4 *)((int)pvVar2 + iVar6 + 4) = uVar3;
        *(undefined4 *)((int)pvVar2 + iVar6 + 8) = uVar4;
        *(undefined4 *)((int)pvVar2 + iVar6 + 0xc) = uVar5;
        *(undefined1 *)((int)pvVar2 + iVar6 + 0x10) = *(undefined1 *)(piVar11 + 6);
        piVar11 = (int *)*piVar11;
        iVar6 = iVar7;
      } while (iVar7 != ((uVar10 - 1 & 0xff) + 1) * 0x11);
    }
  }
  if ((param_2 == param_1[4]) && (*(byte *)((int)param_1 + 6) - 0xd < 2)) {
    if (*(byte *)(param_2 + 200) - 1 < 3) {
      uVar3 = CsrBtGattCancelReq_struct(param_1[0x2e],*(undefined4 *)(param_2 + 0xb4));
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
    }
    CsrBtSdGattDbCloseSearch(param_1,0xc,0xf);
  }
  else {
    FUN_00195614(param_2,0xc,0xf);
  }
  local_34 = *(undefined4 *)(param_2 + 8);
  uStack_30 = *(undefined4 *)(param_2 + 0xc);
  local_38[0] = (undefined1)((*(uint *)(param_2 + 0x18) & 0xfff) >> 0xb);
  puVar1 = (undefined2 *)CsrPmemAlloc(0x18);
  *(void **)(puVar1 + 8) = pvVar2;
  *(undefined1 *)(puVar1 + 10) = uVar9;
  *puVar1 = 0x12;
  puVar1[1] = 0xffff;
  tbdaddr_copy(puVar1 + 2,local_38);
  CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar1);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
