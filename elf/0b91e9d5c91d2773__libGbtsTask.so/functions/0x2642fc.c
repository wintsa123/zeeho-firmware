// 功能：实现 dm_acl_init：初始化、分配或创建对象并建立所需关联；调用 dm_acl_callback_closed、CsrPmemFree、__stack_chk_fail，操作全局量 DAT_0047f39c，根据条件分支处理，包含循环遍历。
// 名称：dm_acl_init
// 地址：0x2642fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_init(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = __stack_chk_guard;
  while (iVar2 = __stack_chk_guard, piVar1 = p_acl_list, p_acl_list != (int *)0x0) {
    *(undefined2 *)(p_acl_list + 7) = 0;
    p_acl_list = (int *)*p_acl_list;
    dm_acl_callback_closed(piVar1,0x16);
    CsrPmemFree(piVar1);
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  while (DAT_0047f39c != (int *)0x0) {
    iVar3 = *DAT_0047f39c;
    CsrPmemFree();
    DAT_0047f39c = (int *)iVar3;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
