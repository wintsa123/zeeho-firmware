// 功能：实现 recv_func_posthandle：查询、读取或获取所需数据；调用 decryptor、recvframe_chk_defrag、portctrl、count_rx_stats、rtw_test_and_clear_bit，使用字符串 "%s%sRTW: DBG_RX_SEQ %s:preorder_ctrl->rec_abb…"，并访问全局量 LAB_0004d0a2，根据条件分支处理。
// 名称：recv_func_posthandle
// 地址：0x4cea6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int recv_func_posthandle(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  int local_28 [3];

  iVar2 = decryptor();
  if (iVar2 == 0) {
    iVar2 = 0;
    goto LAB_0004d0a2;
  }
  iVar2 = recvframe_chk_defrag(param_1,iVar2);
  if (iVar2 == 0) {
    iVar2 = 1;
    goto LAB_0004d0a2;
  }
  piVar3 = (int *)portctrl(param_1,iVar2);
  if (piVar3 == (int *)0x0) {
    iVar2 = 0;
    goto LAB_0004d0a2;
  }
  count_rx_stats(param_1,piVar3,0);
  piVar12 = (int *)piVar3[0x30];
  if (piVar12 == (int *)0x0 || (char)piVar3[9] == '\0') {
    if (piVar12 != (int *)0x0) goto LAB_0004cefc;
  }
  else {
    if (*(char *)((int)piVar12 + 5) != '\0') {
      *(int *)(((uint)local_28 & 0xffffe000) + 4) =
           *(int *)(((uint)local_28 & 0xffffe000) + 4) + 0x200;
      iVar2 = rtw_test_and_clear_bit(0,piVar12 + 0xe);
      if (iVar2 != 0) {
        *(undefined2 *)((int)piVar12 + 6) = 0xffff;
      }
      iVar2 = rtw_test_and_clear_bit(1,piVar12 + 0xe);
      if (iVar2 == 0) {
LAB_0004cfb0:
        uVar6 = *(ushort *)(piVar3 + 10);
        uVar9 = (uint)uVar6;
        uVar5 = (uint)*(ushort *)((int)piVar12 + 6);
        if (uVar5 != 0xffff) {
          if ((uVar9 - uVar5 & 0x800) != 0) {
            uVar5 = *(uint *)(param_1 + 0x1280);
            *(uint *)(param_1 + 0x1280) = uVar5 + 1;
            *(uint *)(param_1 + 0x1284) = *(int *)(param_1 + 0x1284) + (uint)(0xfffffffe < uVar5);
LAB_0004d0de:
            __local_bh_enable_ip(0x4d0de,0x200);
            rtw_free_recvframe(param_2,param_1 + 0x1234);
            iVar2 = 0;
            goto LAB_0004d0a2;
          }
          if (uVar9 != uVar5) {
            bVar1 = *(byte *)((int)piVar12 + 10);
            if (((uVar5 + bVar1 + -1) - uVar9 & 0x800) != 0) {
              sVar7 = uVar6 - bVar1;
              if ((int)uVar9 < (int)(bVar1 - 1)) {
                sVar7 = sVar7 + 0x1000;
              }
              iVar2 = *piVar12;
              *(short *)((int)piVar12 + 6) = sVar7 + 1;
              uVar5 = *(uint *)(iVar2 + 0x12a0);
              *(uint *)(iVar2 + 0x12a0) = uVar5 + 1;
              *(uint *)(iVar2 + 0x12a4) = *(int *)(iVar2 + 0x12a4) + (uint)(0xfffffffe < uVar5);
            }
            goto LAB_0004cf82;
          }
          uVar6 = *(ushort *)((int)piVar12 + 6);
        }
      }
      else {
        *(undefined2 *)((int)piVar12 + 6) = 0xffff;
        if (3 < rtw_drv_log_level) {
          local_28[1] = 0xffff;
          local_28[0] = piVar12[0xe];
          printk("%s%sRTW: DBG_RX_SEQ %s:preorder_ctrl->rec_abba_rsp_ack = %lu,indicate_seq = %d\n",
                 &_LC0,&_LC0,"recv_indicatepkt_reorder");
          goto LAB_0004cfb0;
        }
        uVar6 = *(ushort *)(piVar3 + 10);
      }
      *(ushort *)((int)piVar12 + 6) = uVar6 + 1 & 0xfff;
LAB_0004cf82:
      puVar11 = (undefined4 *)piVar12[3];
      do {
        iVar2 = rtw_end_of_queue_search(piVar12 + 3,puVar11);
        if (iVar2 != 0) {
LAB_0004d034:
          piVar10 = (int *)piVar3[1];
          iVar2 = *piVar3;
          *(int **)(iVar2 + 4) = piVar10;
          *piVar10 = iVar2;
          *piVar3 = (int)piVar3;
          piVar3[1] = (int)piVar3;
          rtw_list_insert_tail(piVar3,puVar11);
          iVar2 = FUN_0004c59a(param_1,piVar12,0);
          if (iVar2 == 1) {
            if ((char)piVar12[0xd] == '\0') {
              *(undefined1 *)(piVar12 + 0xd) = 1;
              mod_timer(piVar12 + 5,jiffies + 5);
            }
            __local_bh_enable_ip(0x4d078,0x200);
          }
          else {
            *(undefined1 *)(piVar12 + 0xd) = 0;
            __local_bh_enable_ip(0x4d05c,0x200);
            del_timer(piVar12 + 5);
          }
          return 2;
        }
        if ((*(short *)(puVar11 + 10) - (short)piVar3[10] & 0x800U) == 0) {
          if (*(short *)(puVar11 + 10) == (short)piVar3[10]) goto LAB_0004d0de;
          goto LAB_0004d034;
        }
        puVar11 = (undefined4 *)*puVar11;
      } while( true );
    }
LAB_0004cefc:
    *(undefined2 *)((int)piVar12 + 6) = *(undefined2 *)(param_2 + 0x28);
  }
  iVar4 = FUN_0004c438(param_1,piVar3);
  iVar2 = piVar3[0x30];
  if (iVar2 != 0) {
    iVar8 = *(ushort *)(iVar2 + 6) + 1;
    uVar6 = (ushort)iVar8 & 0xfff;
    if (-1 < -iVar8) {
      uVar6 = -(ushort)((uint)(iVar8 * -0x100000) >> 0x14);
    }
    *(ushort *)(iVar2 + 6) = uVar6;
  }
  iVar2 = 0;
  if (iVar4 != 0) {
    return iVar4;
  }
LAB_0004d0a2:
  uVar5 = *(uint *)(param_1 + 0x1278);
  *(uint *)(param_1 + 0x1278) = uVar5 + 1;
  *(uint *)(param_1 + 0x127c) = *(int *)(param_1 + 0x127c) + (uint)(0xfffffffe < uVar5);
  return iVar2;
}
