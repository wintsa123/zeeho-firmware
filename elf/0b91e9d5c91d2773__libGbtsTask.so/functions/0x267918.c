// 功能：实现 dm_sm_hci_enc_complete：处理相关业务逻辑；调用 dm_acl_find_by_handle、dm_acl_idle_timeout_change、FUN_00264bc4、dm_acl_find_physical_transport_by_flags、CsrPmemAlloc，操作全局量 LAB_00267968、DAT_0047f392，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_hci_enc_complete
// 地址：0x267918
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_hci_enc_complete(undefined4 param_1,char param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  byte bVar5;
  ushort uVar6;
  undefined4 uVar7;
  char local_29 [5];
  int local_24;

  local_24 = __stack_chk_guard;
  local_29[0] = param_2;
  iVar1 = dm_acl_find_by_handle();
  if (iVar1 == 0) goto LAB_00267968;
  if (local_29[0] == '\0') {
    *(char *)(iVar1 + 0x4c) = (char)param_3;
    *(ushort *)(iVar1 + 0x48) = *(ushort *)(iVar1 + 0x48) & 0xffdf;
    if ((param_3 == 0) || (dm_acl_idle_timeout_change(iVar1,0x4008,0x13), DAT_0047f392 != '\x04')) {
LAB_002679b4:
      uVar7 = 8;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x50);
      if ((iVar2 == 0) || (*(short *)(iVar2 + 4) != 0x385)) {
        uVar6 = DAT_0047f390;
      }
      else {
        uVar6 = *(ushort *)(iVar2 + 0x2a);
      }
      if ((uVar6 & 0xc000) == 0) goto LAB_002679b4;
      uVar7 = 0xffff;
      FUN_00264bc4(*(undefined2 *)(iVar1 + 4));
    }
    if (*(char *)(iVar1 + 0x4a) != '\x03') {
      bVar5 = *(byte *)(iVar1 + 0x4c);
      uVar3 = dm_acl_find_physical_transport_by_flags(*(undefined2 *)(iVar1 + 0x1a));
      puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
      *(undefined4 *)(puVar4 + 8) = uVar3;
      *(bool *)(puVar4 + 10) = bVar5 != 0;
      puVar4[0xb] = (ushort)bVar5;
      *puVar4 = 0x3ca;
      send_dm_sm_common(puVar4,iVar1 + 8);
    }
  }
  else if (((local_29[0] == '#') && (iVar2 = *(int *)(iVar1 + 0x50), iVar2 != 0)) &&
          (bVar5 = *(char *)(iVar2 + 0x28) + 1, *(byte *)(iVar2 + 0x28) = bVar5, bVar5 < 0x10)) {
    uVar7 = 0xffff;
    timer_start(iVar2 + 0x24,2,&DAT_00264ee5,10,iVar1);
  }
  else {
    uVar7 = 9;
  }
  FUN_00264e04(iVar1,uVar7,local_29);
  iVar2 = dm_acl_is_ble(iVar1);
  if (iVar2 != 0) {
    sm_encryption_changed(param_1,*(undefined1 *)(iVar1 + 0x4c),local_29[0]);
  }
LAB_00267968:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
