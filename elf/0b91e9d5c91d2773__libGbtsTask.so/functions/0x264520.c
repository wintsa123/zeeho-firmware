// 功能：实现 dm_acl_find_by_tbdaddr_acl_type：查询、读取或获取所需数据；调用 tbdaddr_eq、dm_acl_find_physical_transport_by_flags、__stack_chk_fail，操作全局量 LAB_0026455a，根据条件分支处理，包含循环遍历。
// 名称：dm_acl_find_by_tbdaddr_acl_type
// 地址：0x264520
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_find_by_tbdaddr_acl_type(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = __stack_chk_guard;
  for (piVar3 = (int *)p_acl_list; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    iVar2 = tbdaddr_eq(piVar3 + 2,param_1);
    if ((iVar2 != 0) &&
       (iVar2 = dm_acl_find_physical_transport_by_flags(*(undefined2 *)((int)piVar3 + 0x1a)),
       iVar2 == param_2)) goto LAB_0026455a;
  }
  piVar3 = (int *)0x0;
LAB_0026455a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar3);
  }
  return;
}
