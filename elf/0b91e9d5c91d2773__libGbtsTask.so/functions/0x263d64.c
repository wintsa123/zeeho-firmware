// 功能：实现 dm_ble_accept_connection_par_update_rsp：设置、写入或发送数据；调用 dm_acl_find_by_tbdaddr_acl_type、CsrPmemAlloc、memset、L2CA_ConnUpdateRsp、send_to_hci，操作全局量 LAB_00263e8a、LAB_00263dc4，根据条件分支处理，读写参数对象字段。
// 名称：dm_ble_accept_connection_par_update_rsp
// 地址：0x263d64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_ble_accept_connection_par_update_rsp(int param_1)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  undefined2 *puVar7;
  int iVar8;
  bool bVar9;

  iVar4 = __stack_chk_guard;
  iVar8 = param_1 + 4;
  iVar5 = dm_acl_find_by_tbdaddr_acl_type(iVar8,1);
  if (iVar5 == 0) {
    if (iVar4 == __stack_chk_guard) {
      return;
    }
    goto LAB_00263e8a;
  }
  sVar2 = *(short *)(param_1 + 0x18);
  if (*(char *)(param_1 + 2) == '\0') {
    if (sVar2 == 0) {
      pvVar6 = (void *)CsrPmemAlloc(0x12);
      puVar7 = memset(pvVar6,0,0x12);
      *puVar7 = 0x2020;
      puVar7[3] = *(undefined2 *)(param_1 + 0x10);
      puVar7[4] = *(undefined2 *)(param_1 + 0x12);
      puVar7[5] = *(undefined2 *)(param_1 + 0x14);
      uVar3 = *(undefined2 *)(param_1 + 0x16);
      puVar7[7] = 1;
      puVar7[8] = 1;
      puVar7[6] = uVar3;
      goto LAB_00263dc4;
    }
    puVar7 = (undefined2 *)CsrPmemAlloc(8);
    *(undefined1 *)(puVar7 + 1) = 0;
    *(undefined1 *)((int)puVar7 + 3) = 0;
    *(undefined1 *)(puVar7 + 2) = 0;
    *(undefined1 *)((int)puVar7 + 5) = 0;
    *(undefined1 *)(puVar7 + 3) = 0;
    *(undefined1 *)((int)puVar7 + 7) = 0;
    *puVar7 = 0x2021;
    *(undefined1 *)(puVar7 + 3) = 0x3b;
    cVar1 = *(char *)(param_1 + 2);
  }
  else {
    if (sVar2 != 0) {
      if (iVar4 == __stack_chk_guard) {
        L2CA_ConnUpdateRsp(L2CAP_IFACEQUEUE,iVar8,sVar2,*(char *)(param_1 + 2));
        return;
      }
      goto LAB_00263e8a;
    }
    pvVar6 = (void *)CsrPmemAlloc(0x20);
    puVar7 = memset(pvVar6,0,0x20);
    *puVar7 = 0x2013;
    puVar7[10] = *(undefined2 *)(param_1 + 0x10);
    puVar7[0xb] = *(undefined2 *)(param_1 + 0x12);
    puVar7[0xc] = *(undefined2 *)(param_1 + 0x14);
    uVar3 = *(undefined2 *)(param_1 + 0x16);
    puVar7[0xe] = 1;
    puVar7[0xf] = 1;
    puVar7[0xd] = uVar3;
LAB_00263dc4:
    cVar1 = *(char *)(param_1 + 2);
  }
  if (cVar1 != '\0') {
    L2CA_ConnUpdateRsp(L2CAP_IFACEQUEUE,iVar8,*(undefined2 *)(param_1 + 0x18));
  }
  *(undefined1 *)(puVar7 + 1) = 0xfe;
  bVar9 = iVar4 == __stack_chk_guard;
  puVar7[2] = *(undefined2 *)(iVar5 + 4);
  if (bVar9) {
    send_to_hci(puVar7);
    return;
  }
LAB_00263e8a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
