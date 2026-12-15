// 功能：实现 dm_acl_hci_remote_supported_features：处理相关业务逻辑；调用 dm_acl_find_by_handle、FUN_00264fa4、FUN_00264e04、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_hci_remote_supported_features
// 地址：0x262ff8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_hci_remote_supported_features(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined1 uStack_1d;
  int iStack_1c;
  int local_14;

  local_14 = __stack_chk_guard;
  if ((*(char *)(param_1 + 2) == '\0') &&
     (iVar1 = dm_acl_find_by_handle(*(undefined2 *)(param_1 + 4)), iVar1 != 0)) {
    uVar4 = *(ushort *)(param_1 + 6);
    uVar3 = *(ushort *)(iVar1 + 0x1a) & 0xfdff;
    *(ushort *)(iVar1 + 0x1a) = uVar3;
    if ((int)((uint)uVar4 << 0x18) < 0) {
      *(ushort *)(iVar1 + 0x1a) = uVar3 | 0x200;
    }
    if (local_14 == __stack_chk_guard) {
      if ((*(ushort *)(param_1 + 0xc) & 8) == 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = 3;
      }
      uStack_1d = 0;
      *(ushort *)(iVar1 + 0x48) = uVar4 | *(ushort *)(iVar1 + 0x48);
      iStack_1c = __stack_chk_guard;
      uVar2 = FUN_00264fa4();
      FUN_00264e04(iVar1,uVar2,&uStack_1d);
      if (iStack_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  else if (local_14 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
