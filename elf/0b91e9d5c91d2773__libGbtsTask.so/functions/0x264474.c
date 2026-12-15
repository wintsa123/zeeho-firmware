// 功能：实现 dm_acl_exists：处理相关业务逻辑；调用 block，包含循环遍历。
// 名称：dm_acl_exists
// 地址：0x264474
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002644ae) */

void dm_acl_exists(int param_1)

{
  int *piVar1;

  for (piVar1 = (int *)p_acl_list; (piVar1 != (int *)0x0 && (piVar1 != (int *)param_1));
      piVar1 = (int *)*piVar1) {
  }
  return;
}
