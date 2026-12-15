// 功能：实现 dm_acl_hci_role_change：处理相关业务逻辑；调用 dm_acl_find_by_bd_addr、dm_acl_clear_active_mode、dm_acl_policy_manager_reset、__stack_chk_fail、CsrPmemAlloc，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_hci_role_change
// 地址：0x25f0bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_hci_role_change(undefined4 *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  ushort uVar5;
  uint uVar6;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_find_by_bd_addr();
  if (iVar2 != 0) {
    uVar5 = *(ushort *)(iVar2 + 0x1a);
    uVar6 = (uint)uVar5;
    if ((uVar6 & 0x1800) == 0x1800) {
      *(ushort *)(iVar2 + 0x1a) = uVar5 & 0xe7ff;
      dm_acl_clear_active_mode(iVar2,4);
      uVar5 = *(ushort *)(iVar2 + 0x1a);
      uVar6 = (uint)uVar5;
    }
    if (param_2 == 0) {
      uVar5 = uVar5 & 0xfffe;
      if (param_3 != 0) {
        uVar5 = uVar5 | 1;
      }
      *(ushort *)(iVar2 + 0x1a) = uVar5;
      dm_acl_policy_manager_reset(iVar2);
    }
    else {
      param_3 = uVar6 & 1;
    }
  }
  iVar2 = __stack_chk_guard;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
  *puVar3 = 0x34a;
  iVar1 = __stack_chk_guard;
  uVar4 = param_1[1];
  *(undefined4 *)(puVar3 + 4) = *param_1;
  *(undefined4 *)(puVar3 + 6) = uVar4;
  *(char *)(puVar3 + 2) = (char)param_2;
  *(char *)(puVar3 + 8) = (char)param_3;
  if (iVar2 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle(puVar3);
  return;
}
