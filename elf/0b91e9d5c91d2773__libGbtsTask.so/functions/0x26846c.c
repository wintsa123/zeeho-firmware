// 功能：实现 dm_amp_get_fc_type：查询、读取或获取所需数据；调用 dm_acl_is_ble、__stack_chk_fail，根据条件分支处理。
// 名称：dm_amp_get_fc_type
// 地址：0x26846c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_amp_get_fc_type(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_is_ble();
  if (iVar2 == 0) {
    uVar3 = 0x48bc78;
  }
  else {
    uVar3 = 0x48bc80;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
