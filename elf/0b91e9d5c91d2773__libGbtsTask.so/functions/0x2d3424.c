// 功能：实现 CsrBtGattAttPrepareWriteCfmHandler：设置、写入或发送数据；调用 CsrCmnListSearch、CsrBtGattValidateBtConnIdByMtu、CsrBtGattCheckSecurity、attlib_execute_write_req、memcmp，操作全局量 LAB_002d346c、LAB_002d3552，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattAttPrepareWriteCfmHandler
// 地址：0x2d3424
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAttPrepareWriteCfmHandler(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined2 local_40;
  undefined1 auStack_2e [2];
  int local_2c;

  iVar13 = *(int *)(param_1 + 0xc);
  local_2c = __stack_chk_guard;
  iVar5 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattQueueFindCid,iVar13 + 4);
  if ((iVar5 == 0) || (*(int *)(iVar5 + 0x10) == 0)) goto LAB_002d346c;
  iVar6 = CsrBtGattValidateBtConnIdByMtu
                    (param_1,*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 8),auStack_2e);
  iVar7 = CsrBtGattCheckSecurity(param_1,*(undefined2 *)(iVar13 + 10),iVar5);
  if ((iVar7 != 0) || (iVar6 == 0)) goto LAB_002d346c;
  if (*(short *)(iVar13 + 10) == 0) {
    if (*(char *)(iVar5 + 0x14) == '\x04') {
      attlib_execute_write_req(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(iVar13 + 4),0);
      goto LAB_002d346c;
    }
    uVar3 = *(ushort *)(iVar5 + 0x1e);
    iVar15 = *(int *)(iVar5 + 0x10);
    iVar7 = *(int *)(iVar15 + 0x10);
    uVar9 = (uint)*(ushort *)(iVar5 + 0x1c) + (uint)*(ushort *)(iVar13 + 0xc);
    iVar14 = (uint)uVar3 * 0xc + iVar7;
    uVar11 = (uint)*(ushort *)(iVar14 + 4);
    if (uVar9 <= uVar11) {
      iVar10 = *(int *)(iVar14 + 8);
      if (*(short *)(iVar15 + 0xc) == -1) {
        iVar8 = memcmp((void *)((uint)*(ushort *)(iVar5 + 0x1c) + iVar10),*(void **)(iVar13 + 0x10),
                       (uint)*(ushort *)(iVar13 + 0xc));
        if (iVar8 != 0) goto LAB_002d3552;
      }
      local_40 = (undefined2)uVar9;
      *(undefined2 *)(iVar5 + 0x1c) = local_40;
      if ((uVar9 & 0xffff) < uVar11) {
        CsrBtGattGetAttPrepareWriteSend
                  (iVar5,(uVar9 & 0xffff) + (uint)*(ushort *)(iVar14 + 2) & 0xffff,iVar6,uVar11,
                   iVar10);
      }
      else {
        uVar4 = *(ushort *)(iVar15 + 0xe);
        uVar9 = uVar3 + 1;
        uVar11 = uVar9 & 0xffff;
        *(short *)(iVar5 + 0x1e) = (short)uVar9;
        if (uVar11 < uVar4) {
          iVar13 = uVar11 * 0xc;
          uVar2 = *(undefined2 *)(iVar7 + iVar13);
          iVar13 = iVar13 + iVar7;
          *(undefined2 *)(iVar5 + 0x1c) = 0;
          *(undefined2 *)(iVar5 + 0x16) = uVar2;
          uVar2 = *(undefined2 *)(iVar13 + 2);
          uVar12 = *(undefined4 *)(iVar13 + 8);
          uVar1 = *(undefined2 *)(iVar13 + 4);
          *(code **)(iVar5 + 0x28) = CsrBtGattPrepareWriteSecurityHandler;
          CsrBtGattGetAttPrepareWriteSend(iVar5,uVar2,iVar6,uVar1,uVar12);
        }
        else {
          *(undefined4 *)(iVar5 + 0x24) = 0;
          attlib_execute_write_req(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(iVar13 + 4),1);
        }
      }
      goto LAB_002d346c;
    }
LAB_002d3552:
    *(undefined1 *)(iVar5 + 0x14) = 6;
    *(undefined4 *)(iVar5 + 0x24) = 0;
  }
  else {
    if (*(char *)(iVar5 + 0x14) != '\x04') {
      CsrBtGattWriteCfmSend(*(undefined4 *)(iVar5 + 0x10),*(short *)(iVar13 + 10),0x2d);
    }
    if (*(int *)(iVar5 + 0x1c) == 0) {
      CsrBtGattQueueRestoreHandler(param_1,iVar5);
      goto LAB_002d346c;
    }
    *(undefined4 *)(iVar5 + 0x24) = 0;
    *(undefined1 *)(iVar5 + 0x14) = 4;
  }
  attlib_execute_write_req(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(iVar13 + 4),0);
LAB_002d346c:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
