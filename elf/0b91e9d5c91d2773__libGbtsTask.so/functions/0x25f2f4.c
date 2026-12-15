// 功能：实现 dm_acl_hci_mode_change：处理相关业务逻辑；调用 block、Send_DM_Mode_Change_Event、__stack_chk_fail、timer_start、dm_acl_set_link_policy，使用字符串 "%s"，并访问全局量 LAB_0025f2c0，根据条件分支处理。
// 名称：dm_acl_hci_mode_change
// 地址：0x25f2f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0025f26a) */
/* WARNING: Removing unreachable block (ram,0x0025f272) */

void dm_acl_hci_mode_change(int param_1,int param_2,undefined1 param_3)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  dword *pdVar7;
  ushort uVar8;
  undefined4 uVar9;
  int *piVar10;

  *(undefined1 *)(param_1 + 0x24) = param_3;
  iVar3 = __stack_chk_guard;
  Send_DM_Mode_Change_Event(param_2,param_1 + 0xc);
  uVar8 = *(ushort *)(param_1 + 0x1a);
  if (param_2 == 0) {
    if ((uVar8 & 0x80) == 0) {
      uVar2 = 3;
    }
    else {
      uVar2 = 0;
    }
    *(undefined2 *)(param_1 + 0xae) = 3;
  }
  else {
    uVar2 = uVar8 & 0x80;
    if ((uVar8 & 0x80) != 0) {
      uVar2 = 2;
      if (*(short *)(param_1 + 0xae) != 0) {
        uVar2 = 2;
        *(short *)(param_1 + 0xae) = *(short *)(param_1 + 0xae) + -1;
      }
    }
  }
  iVar6 = __stack_chk_guard;
  *(ushort *)(param_1 + 0x1a) = uVar8 & 0xff7f;
  iVar5 = __stack_chk_guard;
  if (iVar3 != iVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar8 = *(ushort *)(param_1 + 0x1a) & 0xfbff;
  *(ushort *)(param_1 + 0x1a) = uVar8;
  if (uVar2 == 2) {
    *(ushort *)(param_1 + 0x1a) = uVar8 | 0x400;
    pdVar7 = DWORD_ARRAY_00018184 + 0x147;
    uVar9 = 0x8001;
LAB_0025f2c0:
    timer_start(param_1 + 0xb0,pdVar7,0x25f255,uVar9,param_1);
  }
  else {
    if (uVar2 == 3) {
      uVar9 = 0x8000;
      pdVar7 = (dword *)0x4c4b40;
      goto LAB_0025f2c0;
    }
    if (uVar2 == 1) {
      uVar9 = 0x8000;
      pdVar7 = &DAT_000f4240;
      goto LAB_0025f2c0;
    }
  }
  iVar3 = __stack_chk_guard;
  if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x480) == 0) {
    if (*(short *)(param_1 + 0xac) == 0) {
      dm_acl_set_link_policy(param_1,0xff);
      if ((*(char *)(param_1 + 0x24) == '\x03') &&
         ((iVar6 = CH_DataTxPending(param_1 + 0x58), iVar6 != 0 ||
          (iVar6 = dm_sync_num_connections_acl(*(undefined2 *)(param_1 + 4)), iVar6 != 0)))) {
        FUN_0025e87c(param_1 + 0xc);
        *(ushort *)(param_1 + 0x1a) = *(ushort *)(param_1 + 0x1a) | 0x80;
      }
    }
    else {
      iVar5 = check_mode_change(param_1,*(ushort *)(param_1 + 0x1a) & 0x480);
      iVar6 = __stack_chk_guard;
      if (iVar5 != 0) {
        uVar8 = *(ushort *)(param_1 + 0x1a);
        if ((uVar8 & 0x1800) == 0) {
          if ((int)((uint)uVar8 << 0x17) < 0) {
            if (iVar3 == __stack_chk_guard) {
              for (piVar10 = *(int **)(param_1 + 0xa4); piVar10 != (int *)0x0;
                  piVar10 = (int *)*piVar10) {
                while ((*(char *)((int)piVar10 + 0x1a) != '\0' ||
                       (*(char *)((int)piVar10 + 0x1e) != '\0'))) {
                  piVar10 = (int *)*piVar10;
                  if (piVar10 == (int *)0x0) goto LAB_0025afdc;
                }
                iVar3 = hfp_msbc_is_init();
                if (((iVar3 == 0) || ((*(ushort *)((int)piVar10 + 0xe) & 3) != 3)) ||
                   ((char)piVar10[8] == '\0')) {
                  FUN_0025a048(param_1,*(undefined2 *)(param_1 + 4),piVar10 + 2);
                }
                else {
                  iVar3 = ap_is_log_enable();
                  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
                    __android_log_print(4,&DAT_002fd634,"%s",
                                        "Send_HCI_Enhanced_Setup_Synchronous_Connection");
                  }
                  puVar4 = (undefined2 *)CsrPmemAlloc(0x44);
                  *puVar4 = 0x43d;
                  *(undefined1 *)(puVar4 + 1) = 0x3b;
                  uVar1 = *(undefined2 *)(param_1 + 4);
                  *(undefined1 *)(puVar4 + 0x14) = 4;
                  *(undefined1 *)((int)puVar4 + 0x2d) = 4;
                  *(undefined1 *)(puVar4 + 0x1e) = 0x10;
                  *(undefined4 *)(puVar4 + 0x10) = 0x100;
                  puVar4[2] = uVar1;
                  *(undefined4 *)(puVar4 + 0x12) = 0x100;
                  *(undefined1 *)((int)puVar4 + 0x15) = 5;
                  puVar4[0x19] = 0x1e0;
                  puVar4[0x1a] = 0x1e0;
                  *(undefined1 *)((int)puVar4 + 0x29) = 0;
                  *(undefined1 *)(puVar4 + 0x15) = 0;
                  *(undefined1 *)((int)puVar4 + 0x2b) = 0;
                  *(undefined1 *)(puVar4 + 0x16) = 0;
                  *(undefined1 *)(puVar4 + 0x1c) = 0;
                  *(undefined1 *)(puVar4 + 0xb) = 0;
                  *(undefined1 *)((int)puVar4 + 0x17) = 0;
                  *(undefined1 *)(puVar4 + 0xc) = 0;
                  *(undefined1 *)((int)puVar4 + 0x19) = 0;
                  *(undefined1 *)(puVar4 + 0x17) = 0;
                  *(undefined1 *)((int)puVar4 + 0x2f) = 0;
                  *(undefined1 *)(puVar4 + 0x18) = 0;
                  *(undefined1 *)((int)puVar4 + 0x31) = 0;
                  *(undefined1 *)((int)puVar4 + 0x39) = 0;
                  puVar4[0xe] = 0x3c;
                  *(undefined1 *)(puVar4 + 0x1d) = 1;
                  *(undefined1 *)((int)puVar4 + 0x3b) = 1;
                  *(undefined1 *)(puVar4 + 0x1b) = 2;
                  *(undefined1 *)((int)puVar4 + 0x37) = 2;
                  *(undefined4 *)(puVar4 + 6) = 8000;
                  *(undefined1 *)((int)puVar4 + 0x3d) = 0x10;
                  puVar4[0xd] = 0x3c;
                  *(undefined1 *)((int)puVar4 + 0x11) = 0;
                  *(undefined1 *)(puVar4 + 9) = 0;
                  *(undefined1 *)((int)puVar4 + 0x13) = 0;
                  *(undefined1 *)(puVar4 + 10) = 0;
                  *(undefined4 *)(puVar4 + 4) = 8000;
                  *(undefined1 *)(puVar4 + 8) = 5;
                  *(undefined1 *)(puVar4 + 0x21) = 2;
                  puVar4[0x1f] = 0xd;
                  puVar4[0x20] = 0x388;
                  iVar3 = ap_is_log_enable();
                  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
                    __android_log_print(4,&DAT_002fd634,
                                        "tx_bdw:0x%x rx_bdw:0x%x max_latency:0x%04x ",
                                        *(undefined4 *)(puVar4 + 4),*(undefined4 *)(puVar4 + 6),
                                        puVar4[0x1f]);
                  }
                  iVar3 = ap_is_log_enable();
                  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
                    __android_log_print(4,&DAT_002fd634,"retx_effort:0x%02x,pkt_type:%04x",
                                        *(undefined1 *)(puVar4 + 0x21),puVar4[0x20]);
                  }
                  send_to_hci(puVar4);
                }
                *(undefined1 *)((int)piVar10 + 0x1e) = 1;
              }
LAB_0025afdc:
              if (iVar6 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
                __stack_chk_fail();
              }
              return;
            }
            goto LAB_0025f024;
          }
        }
        else if ((uVar8 & 0x1800) != 0x1800) {
          iVar6 = CsrPmemAlloc(0x10);
          uVar9 = *(undefined4 *)(param_1 + 0x10);
          *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(param_1 + 0xc);
          *(undefined4 *)(iVar6 + 8) = uVar9;
          *(char *)(iVar6 + 0xc) = (char)(((*(ushort *)(param_1 + 0x1a) ^ 0x800) & 0xfff) >> 0xb);
          iVar5 = ap_is_log_enable();
          if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
            __android_log_print(4,&DAT_002fd634,"%s role:%d","policy_role_switch",
                                *(undefined1 *)(iVar6 + 0xc));
          }
          dm_acl_send_to_hci(iVar6,0x80b);
          *(ushort *)(param_1 + 0x1a) = *(ushort *)(param_1 + 0x1a) | 0x1800;
        }
      }
    }
  }
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_0025f024:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
