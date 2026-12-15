// 功能：DeleteArray<char>：非空时按字符数组语义析构（无操作）并按分配头定位后 Aws::Free 整块内存。
// 名称：DeleteArray<char>
// 地址：0x34b734
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void Aws::DeleteArray<char>(char*) */

void Aws::DeleteArray<char>(char *param_1)

{
  uint *puVar1;
  uint local_28 [3];
  int *local_1c;
  uint local_18;
  undefined1 local_11;
  int local_10;
  int *local_c;

  if (param_1 != (char *)0x0) {
    local_11 = ShouldDestroyArrayMembers<char>();
    local_c = (int *)0x0;
    if ((bool)local_11) {
      local_28[0] = 4;
      local_28[1] = 1;
      puVar1 = std::max<unsigned_int>(local_28,local_28 + 1);
      local_18 = *puVar1;
      local_1c = (int *)(param_1 + -local_18);
      local_28[2] = *local_1c;
      for (local_10 = local_28[2]; local_10 != 0; local_10 = local_10 + -1) {
      }
      local_c = local_1c;
    }
    else {
      local_c = (int *)param_1;
    }
    Free(local_c);
  }
  return;
}
