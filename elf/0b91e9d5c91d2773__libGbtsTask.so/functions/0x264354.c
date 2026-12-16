// 功能：实现 dm_acl_unlock：执行同步、等待或加解锁操作；调用 dm_acl_client_locks、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_unlock
// 地址：0x264354
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_unlock(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  if (param_2 < 5) {
    iVar2 = dm_acl_client_locks(param_1);
    if (iVar2 == 0) {
      uVar4 = (uint)*(ushort *)(param_1 + 0x1c);
    }
    else {
      uVar3 = (uint)*(ushort *)(param_1 + 0x1c) - (1 << ((param_2 & 0x3f) << 2));
      uVar4 = uVar3 & 0xffff;
      *(short *)(param_1 + 0x1c) = (short)uVar3;
    }
  }
  else {
    uVar4 = 0;
    *(undefined2 *)(param_1 + 0x1c) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
