// 功能：实现 dm_acl_find_pending_le_connection：查询、读取或获取所需数据；调用 dm_acl_is_ble、__stack_chk_fail，操作全局量 LAB_0026485e，根据条件分支处理，包含循环遍历。
// 名称：dm_acl_find_pending_le_connection
// 地址：0x264830
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_find_pending_le_connection(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = __stack_chk_guard;
  for (piVar3 = (int *)p_acl_list; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    iVar2 = dm_acl_is_ble(piVar3);
    if ((iVar2 != 0) && (*(char *)(piVar3 + 6) == '\x02')) goto LAB_0026485e;
  }
  piVar3 = (int *)0x0;
LAB_0026485e:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar3);
  }
  return;
}
