// 功能：实现 dm_acl_get_cod_by_bd_addr：查询、读取或获取所需数据；调用 dm_acl_find_by_bd_addr、__stack_chk_fail，根据条件分支处理。
// 名称：dm_acl_get_cod_by_bd_addr
// 地址：0x264634
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_get_cod_by_bd_addr(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_find_by_bd_addr();
  uVar3 = 0;
  if (iVar2 != 0) {
    if (*(short *)(iVar2 + 0x1a) < 0) {
      uVar3 = *(undefined4 *)(iVar2 + 0x14);
    }
    else {
      uVar3 = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
