// 功能：功能未能确认；函数体调用了 FUN_00019d68。
// 名称：mnt_cache_find_tag_value
// 地址：0x19dd8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_cache_find_tag_value(void)

{
  int iVar1;

  iVar1 = FUN_00019d68();
  if (iVar1 == 0) {
    return 0;
  }
  return 0;
}
