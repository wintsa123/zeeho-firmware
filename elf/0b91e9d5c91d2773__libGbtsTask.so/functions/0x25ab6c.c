// 功能：实现 dm_sync_hci_connect_failed：初始化、分配或创建对象并建立所需关联；调用 dm_acl_find_by_handle、dm_sync_find_by_handle、FUN_00259e34、dm_acl_clear_active_mode、FUN_00259b64，操作全局量 LAB_0025abae、LAB_0025abba，根据条件分支处理，包含循环遍历。
// 名称：dm_sync_hci_connect_failed
// 地址：0x25ab6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sync_hci_connect_failed(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int local_24;
  uint local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  local_24 = dm_acl_find_by_handle();
  if ((local_24 == 0) || (piVar4 = *(int **)(local_24 + 0xa4), piVar4 == (int *)0x0)) {
LAB_0025abae:
    piVar4 = (int *)dm_sync_find_by_handle(param_1,&local_24);
    if (piVar4 == (int *)0x0) goto LAB_0025abba;
  }
  else {
    sVar1 = (short)piVar4[1];
    while (sVar1 != -1) {
      piVar4 = (int *)*piVar4;
      if (piVar4 == (int *)0x0) goto LAB_0025abae;
      sVar1 = *(short *)(piVar4 + 1);
    }
  }
  uVar2 = (uint)*(byte *)((int)piVar4 + 0x1d);
  if (uVar2 != 0) {
    FUN_00259e34(0x2c5,param_2,piVar4 + 1,piVar4 + 9,0);
    *(undefined1 *)((int)piVar4 + 0x1d) = 0;
    goto LAB_0025abba;
  }
  local_20 = uVar2;
  if (*(char *)((int)piVar4 + 0x1a) == '\0') {
    if (*(byte *)((int)piVar4 + 0x1b) < 2) {
      *(ushort *)(local_24 + 0x1a) = *(ushort *)(local_24 + 0x1a) & 0xfeff;
      dm_acl_clear_active_mode(local_24,3);
      if (*(char *)((int)piVar4 + 0x1a) != '\0') goto LAB_0025ac2c;
    }
LAB_0025abde:
    if (*(char *)((int)piVar4 + 0x1b) == '\x01') {
      FUN_00259b64(piVar4,param_2,local_24 + 0xc,0,&local_20);
    }
  }
  else {
LAB_0025ac2c:
    if (*(char *)((int)piVar4 + 0x1f) != '\0') goto LAB_0025abde;
  }
  if (param_3 != 0) {
    *(undefined1 *)(piVar4 + 6) = 1;
  }
  piVar3 = (int *)piVar4[10];
  if (piVar3 == (int *)0x0) {
    FUN_00259fb8(piVar4);
  }
  else {
    iVar5 = *piVar3;
    *piVar3 = 0;
    FUN_00259f74(piVar4 + 10);
    FUN_00259fb8(piVar4);
    if (iVar5 != 0) {
      dm_sync_hci_conn_request(iVar5);
    }
  }
  if (local_20 != 0) {
    DM_SendMessage();
  }
LAB_0025abba:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
