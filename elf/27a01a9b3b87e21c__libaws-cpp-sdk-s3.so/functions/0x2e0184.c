// 功能：实现 DeleteArray<unsigned_char>：清理、释放相关资源或注销对象；调用 Aws::DeleteArray<unsigned char>、Aws::DeleteArray<unsigned_char>、ShouldDestroyArrayMembers<unsigned_char>、std::max<unsigned_int>、Aws::Free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：DeleteArray<unsigned_char>
// 地址：0x2e0184
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void Aws::DeleteArray<unsigned char>(unsigned char*) */

void Aws::DeleteArray<unsigned_char>(uchar *param_1)

{
  uint *puVar1;
  uint local_28 [3];
  int *local_1c;
  uint local_18;
  undefined1 local_11;
  int local_10;
  int *local_c;

  if (param_1 != (uchar *)0x0) {
    local_11 = ShouldDestroyArrayMembers<unsigned_char>();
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
    Aws::Free(local_c);
  }
  return;
}
