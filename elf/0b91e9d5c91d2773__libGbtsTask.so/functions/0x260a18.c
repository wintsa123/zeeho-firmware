// 功能：实现 CsrBtDmHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、dm_handle_accept_connection_par_update_signal、send_dm_ble_update_connection_parameters_cfm、sm_l2cap_handler、L2CA_FreePrimitive，使用字符串 "BLUESTACK_PANIC"，并访问全局量 LAB_00260a96，根据条件分支处理。
// 名称：CsrBtDmHandler
// 地址：0x260a18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtDmHandler(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort local_22;
  ushort *local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  CsrSchedMessageGet(&local_22,&local_20);
  if (local_22 != 4) {
    if (4 < local_22) {
      if (local_22 == 5) {
        if (*local_20 == 0x519) {
          dm_handle_accept_connection_par_update_signal();
        }
        else if (*local_20 == 0x55c) {
          if (*(int *)(local_20 + 8) == 0) {
            uVar1 = 0;
          }
          else {
            uVar1 = 0x1f;
          }
          send_dm_ble_update_connection_parameters_cfm(uVar1,local_20 + 2);
        }
        else {
          sm_l2cap_handler();
        }
        L2CA_FreePrimitive(local_20);
        local_20 = (ushort *)0x0;
      }
      else if (local_22 != 0xffff) goto LAB_00260a96;
      goto LAB_00260a4c;
    }
    if (local_22 != 0) {
LAB_00260a96:
                    /* WARNING: Subroutine does not return */
      CsrPanic(1,3,"BLUESTACK_PANIC");
    }
  }
  uVar4 = (uint)*local_20;
  uVar3 = uVar4 & 0xffc0;
  if (uVar3 == 0x300) {
    (*(code *)(&PTR_LAB_00260428_1_00468060)[uVar4 & 0x3f])(local_20);
  }
  else if (uVar3 == 0x380) {
    uVar4 = uVar4 & 0x3f;
    if ((uVar4 < 0x24) && ((code *)(&PTR_dm_sm_handle_init_req_004680dc)[uVar4] != (code *)0x0)) {
      (*(code *)(&PTR_dm_sm_handle_init_req_004680dc)[uVar4])(local_20);
    }
    else {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"type & DM_TYPE_MASK:%d,prim:%p",uVar4,local_20);
      }
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"\nxxxxxxxxxxxxxxx too big prim:%x,total:%u,%p\n",uVar4,
                            0x24,(&PTR_dm_sm_handle_init_req_004680dc)[uVar4]);
      }
    }
  }
  else if (uVar3 == 0x280) {
    dm_sync_handler(local_20);
  }
  else {
    if (uVar4 < 0x400) {
                    /* WARNING: Subroutine does not return */
      CsrPanic(1,3,"BLUESTACK_PANIC");
    }
    *(undefined1 *)(local_20 + 1) = 1;
    if ((*local_20 & 0x200) == 0) {
      send_to_hci();
      local_20 = (ushort *)(uVar4 & 0x200);
    }
    else {
      send_to_hci_with_handle(local_20);
      local_20 = (ushort *)0x0;
    }
  }
LAB_00260a4c:
  CsrPmemFree(local_20);
  dm_acl_cleanup();
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
