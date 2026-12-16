// 功能：实现 dm_sm_reset_keys：清理、释放相关资源或注销对象；调用 FUN_0025dd60、FUN_0025da88、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_reset_keys
// 地址：0x25e600
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_reset_keys(undefined4 param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = FUN_0025dd60(param_1,1);
  FUN_0025da88(iVar3 + 0x14,2);
  iVar2 = __stack_chk_guard;
  *(ushort *)(iVar3 + 0x14) = (ushort)param_2;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
