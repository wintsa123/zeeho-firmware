// 功能：实现 dm_sm_hci_user_passkey_notification：处理相关业务逻辑；调用 CsrPmemAlloc、memset、dm_acl_get_cod_by_bd_addr、tbdaddr_copy_from_public_bd_addr、FUN_00264ce8，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_hci_user_passkey_notification
// 地址：0x265774
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_hci_user_passkey_notification(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x20);
  puVar2 = memset(__s,0,0x20);
  uVar4 = *param_2;
  *puVar2 = 0x3d0;
  *(undefined4 *)(puVar2 + 10) = uVar4;
  uVar4 = dm_acl_get_cod_by_bd_addr(param_1);
  *(undefined4 *)(puVar2 + 0xc) = uVar4;
  *(undefined4 *)(puVar2 + 8) = 0;
  tbdaddr_copy_from_public_bd_addr(puVar2 + 2,param_1);
  iVar3 = FUN_00264ce8(puVar2 + 2);
  if (iVar3 != 0) {
    puVar2[0xe] = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle(puVar2);
  return;
}
