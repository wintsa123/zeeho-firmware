// 功能：按索引从 HPACK 表获取头字段条目指针并校验下标边界
// 名称：aws_hpack_get_header
// 地址：0x4511e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 * aws_hpack_get_header(int param_1,uint param_2)

{
  undefined1 *puVar1;

  if ((param_2 == 0) || (*(int *)(param_1 + 0x14) + 0x3eU <= param_2)) {
    FUN_00450dc4(10);
    return (undefined1 *)0x0;
  }
  if (param_2 < 0x3e) {
    return s_static_header_table + param_2 * 0x14;
  }
  puVar1 = (undefined1 *)FUN_0045118c(param_1,param_2 - 0x3e);
  return puVar1;
}
