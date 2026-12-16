// 功能：实现 CsrBtGattAttReadCfmHandler：查询、读取或获取所需数据；调用 CsrCmnListSearch、CsrBtGattValidateBtConnIdByMtu、CsrBtGattCheckSecurity、CsrPmemAlloc、memset，使用字符串 "ATT_READ_CFM received with invalid request ty…"，并访问全局量 LAB_002d2c46，根据条件分支处理。
// 名称：CsrBtGattAttReadCfmHandler
// 地址：0x2d2bfc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAttReadCfmHandler(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  void *__src;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined2 *puVar9;
  short *psVar10;
  undefined1 auStack_3e [2];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  puVar9 = *(undefined2 **)(param_1 + 0xc);
  local_2c = __stack_chk_guard;
  iVar2 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattQueueFindCid,puVar9 + 2);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
    iVar3 = CsrBtGattValidateBtConnIdByMtu
                      (param_1,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 8),auStack_3e);
    iVar4 = CsrBtGattCheckSecurity(param_1,puVar9[3],iVar2);
    if ((iVar4 == 0) && (iVar3 != 0)) {
      if (*(char *)(iVar2 + 0x14) != '\x04') {
        psVar10 = *(short **)(iVar2 + 0x10);
        if (*psVar10 != 0x10) {
          if (*psVar10 == 0x11) {
            if (puVar9[3] == 0) {
              if (iVar3 + -1 <= (int)(uint)(ushort)puVar9[4]) {
                pvVar5 = (void *)CsrPmemAlloc(0x205);
                pvVar5 = memset(pvVar5,0,0x205);
                uVar1 = puVar9[4];
                __src = *(void **)(puVar9 + 6);
                *(void **)(iVar2 + 0x18) = pvVar5;
                *(ushort *)(iVar2 + 0x1c) = uVar1;
                memcpy(pvVar5,__src,(uint)uVar1);
                attlib_read_blob_req
                          (CSR_BT_GATT_IFACEQUEUE,puVar9[2],*(undefined2 *)(iVar2 + 0x16),
                           *(undefined2 *)(iVar2 + 0x1c),0);
                goto LAB_002d2c46;
              }
              uVar6 = 0x2e;
            }
            else {
              uVar6 = 0x2d;
            }
            CsrBtGattReadCfmHandler(psVar10,puVar9[3],uVar6,(uint)(ushort)puVar9[4],puVar9 + 6);
            CsrBtGattQueueRestoreHandler(param_1,iVar2);
          }
          else {
            CsrStateEventExceptionWithInfo
                      ("ATT_READ_CFM received with invalid request type ",0x12,*puVar9,0,
                       "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                       ,0x6a3);
          }
          goto LAB_002d2c46;
        }
        if (puVar9[3] == 0) {
          if ((uint)*(ushort *)(iVar2 + 0x1c) + (uint)(ushort)puVar9[4] == 0x14) {
            memcpy((void *)((uint)*(ushort *)(iVar2 + 0x1c) + *(int *)(iVar2 + 0x18)),
                   *(void **)(puVar9 + 6),(uint)(ushort)puVar9[4]);
            CsrBtGattFindInclServicesIndSend
                      (iVar2,*(undefined2 *)(iVar2 + 0x16),0x14,*(undefined4 *)(iVar2 + 0x18));
          }
        }
        if (*(ushort *)(iVar2 + 0x16) < (ushort)psVar10[7]) {
          local_38 = 0;
          local_3c = 0x2802;
          local_34 = 0;
          local_30 = 0;
          attlib_read_by_type_req
                    (CSR_BT_GATT_IFACEQUEUE,puVar9[2],*(ushort *)(iVar2 + 0x16) + 1,psVar10[7],1,
                     &local_3c,0);
          CsrPmemFree(*(undefined4 *)(iVar2 + 0x18));
          *(undefined4 *)(iVar2 + 0x18) = 0;
          *(undefined2 *)(iVar2 + 0x16) = 0;
          goto LAB_002d2c46;
        }
        if (*(char *)(iVar2 + 0x14) == '\x03') {
          uVar8 = *(undefined4 *)(iVar2 + 8);
          uVar6 = 0x2e;
          uVar7 = 0;
        }
        else {
          uVar8 = *(undefined4 *)(iVar2 + 8);
          uVar6 = 0x2d;
          uVar7 = 10;
        }
        CsrBtGattStdBtConnIdCfmSend(0x8018,*(undefined4 *)(iVar2 + 0xc),uVar7,uVar6,uVar8);
      }
      CsrBtGattQueueRestoreHandler(param_1,iVar2);
    }
  }
LAB_002d2c46:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
