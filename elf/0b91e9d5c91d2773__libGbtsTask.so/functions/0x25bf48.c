// 功能：实现 dm_hci_l2cap_data：处理相关业务逻辑；调用 dm_acl_find_by_handle、dm_acl_find_pending_le_connection、CsrPmemAlloc、memset、timer_start，操作全局量 DAT_0047f350、DAT_0025b29d，根据条件分支处理，包含循环遍历。
// 名称：dm_hci_l2cap_data
// 地址：0x25bf48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_l2cap_data(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;

  iVar1 = __stack_chk_guard;
  if ((param_1 & 0xfff) < 0xf00) {
    iVar3 = dm_acl_find_by_handle();
    if (iVar3 == 0) {
      iVar3 = dm_acl_find_pending_le_connection();
      if ((iVar3 != 0) || (dm_ble_advertising[8] != '\0')) {
        piVar6 = DAT_0047f350;
        if (DAT_0047f350 == (int *)0x0) {
          piVar6 = (int *)&DAT_0047f350;
        }
        else {
          for (; (int *)*piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          }
        }
        pvVar5 = (void *)CsrPmemAlloc(0x10);
        pvVar5 = memset(pvVar5,0,0x10);
        *piVar6 = (int)pvVar5;
        if (pvVar5 != (void *)0x0) {
          *(undefined4 *)((int)pvVar5 + 8) = param_2;
          iVar3 = *piVar6;
          *(short *)((int)pvVar5 + 4) = (short)param_1;
          timer_start(iVar3 + 0xc,250000,&DAT_0025b29d,*(undefined2 *)(iVar3 + 4),iVar3);
          uVar2 = 1;
          goto LAB_0025bf68;
        }
      }
    }
    else if (*(char *)(iVar3 + 0x18) != '\x04') {
      iVar4 = L2CA_AclReassemble(param_1,param_2);
      if (iVar4 == 0) {
        uVar2 = 1;
        goto LAB_0025bf68;
      }
      if ((param_1 & 0xc000) == 0) {
        acl_activity(iVar3);
        CH_DataRx(iVar3 + 0x58,iVar4,0);
        uVar2 = 1;
        goto LAB_0025bf68;
      }
    }
  }
  uVar2 = 0;
LAB_0025bf68:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
