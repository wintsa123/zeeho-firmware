// 功能：释放 char const* 数组：按 ShouldDestroyArrayMembers 判断元素析构需求（字符指针无需销毁资源），随后整块 Free。
// 名称：DeleteArray<char_const*>
// 地址：0x3bf31e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void Aws::DeleteArray<char const*>(char const**) */

void Aws::DeleteArray<char_const*>(char **param_1)

{
  uint *puVar1;
  uint local_28 [2];
  char *local_20;
  char **local_1c;
  uint local_18;
  undefined1 local_11;
  char *local_10;
  char **local_c;

  if (param_1 != (char **)0x0) {
    local_11 = ShouldDestroyArrayMembers<char_const*>();
    local_c = (char **)0x0;
    if ((bool)local_11) {
      local_28[0] = 4;
      local_28[1] = 4;
      puVar1 = std::max<unsigned_int>(local_28,local_28 + 1);
      local_18 = *puVar1;
      local_1c = (char **)((int)param_1 - local_18);
      local_20 = *local_1c;
      for (local_10 = local_20; local_10 != (char *)0x0; local_10 = local_10 + -1) {
      }
      local_c = local_1c;
    }
    else {
      local_c = param_1;
    }
    Free(local_c);
  }
  return;
}
