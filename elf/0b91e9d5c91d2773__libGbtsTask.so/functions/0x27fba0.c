// 功能：实现 rfc_handle_client_connect_req：初始化、分配或创建对象并建立所需关联；调用 rfc_validate_msc_params、rfc_send_client_connect_cfm、rfc_find_mux_by_bd_addr、rfc_mux_new、CsrPmemAlloc，操作全局量 LAB_0027fbec、LAB_0027fd38，根据条件分支处理，读写参数对象字段。
// 名称：rfc_handle_client_connect_req
// 地址：0x27fba0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_handle_client_connect_req(int *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  int iVar13;
  undefined2 *puVar14;
  ushort uVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  undefined1 local_2d;
  int local_2c;

  local_2d = *(undefined1 *)(param_2 + 0x25);
  local_2c = __stack_chk_guard;
  uVar15 = *(ushort *)(param_2 + 0x12);
  iVar13 = rfc_validate_msc_params(0,*(undefined1 *)(param_2 + 0x24),&local_2d);
  if ((iVar13 == 0) || (uVar15 < 8)) {
    rfc_send_client_connect_cfm
              (param_1,*(undefined2 *)(param_2 + 2),0,*(undefined2 *)(param_2 + 0xe),0x100b);
    goto LAB_0027fbec;
  }
  iVar13 = param_2 + 4;
  rfc_find_mux_by_bd_addr(param_1,iVar13);
  iVar19 = param_1[1];
  if (iVar19 == 0) {
    iVar19 = rfc_mux_new(param_1,*(undefined2 *)(param_2 + 2),iVar13,*(undefined2 *)(param_2 + 0x1a)
                         ,1);
    uVar1 = local_2d;
    if (iVar19 == 0) {
      rfc_send_client_connect_cfm
                (param_1,*(undefined2 *)(param_2 + 2),0,*(undefined2 *)(param_2 + 0xe),0x1001);
      goto LAB_0027fbec;
    }
    uVar2 = *(undefined1 *)(param_2 + 0x14);
    uVar6 = *(undefined2 *)(param_2 + 0x16);
    uVar7 = *(undefined2 *)(param_2 + 0x1a);
    uVar8 = *(undefined2 *)(param_2 + 0x10);
    uVar9 = *(undefined2 *)(param_2 + 0x18);
    uVar3 = *(undefined1 *)(param_2 + 0x24);
    uVar10 = *(undefined2 *)(param_2 + 0x26);
    puVar14 = (undefined2 *)CsrPmemAlloc(0x10);
    if (puVar14 != (undefined2 *)0x0) {
      puVar14[1] = uVar15;
      puVar14[4] = uVar9;
      puVar14[5] = uVar7;
      *(undefined1 *)(puVar14 + 2) = uVar2;
      *(undefined1 *)(puVar14 + 6) = uVar3;
      *puVar14 = uVar8;
      puVar14[7] = uVar10;
      puVar14[3] = uVar6;
      *(undefined1 *)((int)puVar14 + 0xd) = uVar1;
      iVar19 = rfc_dlc_new(param_1,(*(byte *)(param_2 + 0xc) & 0x7f) << 1,
                           *(undefined2 *)(param_2 + 2),puVar14,1,*(undefined2 *)(param_2 + 0xe));
      if (iVar19 != 0) {
        uVar15 = 0;
        if (*(int *)(param_2 + 0x18) == 0) {
          bVar4 = *(byte *)(param_2 + 0xd);
          uVar15 = bVar4 & 1;
          if ((bVar4 & 1) != 0) {
            uVar15 = (ushort)(((bVar4 ^ 2) & 3) >> 1) | 0x300;
          }
        }
        puVar14 = (undefined2 *)CsrPmemAlloc(0x1a);
        *puVar14 = 0x8000;
        puVar14[1] = 0x21;
        puVar14[3] = 1;
        puVar14[5] = 0x22;
        puVar14[6] = 0x4003;
        puVar14[7] = 0x23;
        puVar14[2] = 0xffff;
        puVar14[4] = 0xffff;
        uVar6 = *(undefined2 *)(param_2 + 0x10);
        puVar14[10] = uVar15;
        puVar14[9] = 0x12;
        puVar14[0xb] = 0x19;
        puVar14[0xc] = 0;
        puVar14[8] = uVar6;
        L2CA_AutoConnectReq(0,3,iVar13,3,0xf0,*(undefined2 *)(param_2 + 0x18),
                            *(undefined2 *)(param_2 + 0x1a),0xd,puVar14);
        goto LAB_0027fbec;
      }
      rfc_channel_destroy(*param_1 + 4,param_1 + 1);
      goto LAB_0027fd38;
    }
    uVar17 = 0x1001;
    rfc_channel_destroy(*param_1 + 4,param_1 + 1);
    uVar6 = *(undefined2 *)(param_2 + 0xe);
    uVar18 = 0;
  }
  else {
    uVar5 = *(ushort *)(iVar19 + 0x34);
    uVar18 = uVar5 & 0x40;
    if ((uVar5 & 0x40) != 0) {
      rfc_queue_prim(*param_1,param_2,0x28);
      goto LAB_0027fbec;
    }
    uVar20 = (uVar5 & 0xff) >> 7;
    uVar16 = uVar20 ^ 1 | (*(byte *)(param_2 + 0xc) & 0x7f) << 1;
    rfc_find_chan_by_dlci(param_1,uVar16);
    if (param_1[2] == 0) {
      param_1[1] = iVar19;
      param_1[2] = 0;
      uVar6 = *(undefined2 *)(param_2 + 0x16);
      uVar1 = *(undefined1 *)(param_2 + 0x14);
      uVar2 = *(undefined1 *)(param_2 + 0x25);
      uVar7 = *(undefined2 *)(param_2 + 0x18);
      uVar8 = *(undefined2 *)(param_2 + 0x1a);
      uVar9 = *(undefined2 *)(param_2 + 0x10);
      uVar10 = *(undefined2 *)(param_2 + 0x26);
      uVar3 = *(undefined1 *)(param_2 + 0x24);
      puVar14 = (undefined2 *)CsrPmemAlloc(0x10);
      if (puVar14 == (undefined2 *)0x0) {
        rfc_send_client_connect_cfm
                  (param_1,*(undefined2 *)(param_2 + 2),0,*(undefined2 *)(param_2 + 0xe),0x1001);
        goto LAB_0027fbec;
      }
      *(undefined1 *)(puVar14 + 6) = uVar3;
      *(undefined1 *)(puVar14 + 2) = uVar1;
      *(undefined1 *)((int)puVar14 + 0xd) = uVar2;
      uVar11 = *(undefined2 *)(param_2 + 0xe);
      uVar12 = *(undefined2 *)(param_2 + 2);
      puVar14[3] = uVar6;
      puVar14[1] = uVar15;
      puVar14[4] = uVar7;
      puVar14[5] = uVar8;
      *puVar14 = uVar9;
      puVar14[7] = uVar10;
      iVar13 = rfc_dlc_new(param_1,uVar16,uVar12,puVar14,uVar20,uVar11);
      if (iVar13 != 0) {
        rfc_timer_cancel(param_1[1] + 0x10);
        iVar13 = param_1[1];
        if (*(short *)(iVar13 + 0x44) != 0) {
          rfc_send_client_connect_cfm
                    (param_1,*(undefined2 *)(param_1[2] + 4),*(undefined2 *)(param_1[2] + 0x3c),
                     *(undefined2 *)(param_2 + 0xe),0x1002);
          iVar13 = param_1[1];
        }
        if (*(char *)(iVar13 + 6) == '\a') {
          crank_channel_fsm(param_1,0,2);
        }
        goto LAB_0027fbec;
      }
LAB_0027fd38:
      CsrPmemFree(puVar14);
      rfc_send_client_connect_cfm
                (param_1,*(undefined2 *)(param_2 + 2),0,*(undefined2 *)(param_2 + 0xe),0x1001);
      goto LAB_0027fbec;
    }
    uVar6 = *(undefined2 *)(param_2 + 0xe);
    uVar17 = 0x1007;
  }
  rfc_send_client_connect_cfm(param_1,*(undefined2 *)(param_2 + 2),uVar18,uVar6,uVar17);
LAB_0027fbec:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
