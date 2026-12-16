// 功能：使用 ArrayDeleter<JsonView> 的释放路径 delete[] 一个连续 JsonView 数组，先按元素调用析构再释放存储。
// 名称：DeleteArray<Aws::Utils::Json::JsonView>
// 地址：0x36ac62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void Aws::DeleteArray<Aws::Utils::Json::JsonView>(Aws::Utils::Json::JsonView*) */

void Aws::DeleteArray<Aws::Utils::Json::JsonView>(JsonView *param_1)

{
  uint *puVar1;
  uint local_28 [3];
  JsonView *local_1c;
  uint local_18;
  undefined1 local_11;
  int local_10;
  JsonView *local_c;

  if (param_1 != (JsonView *)0x0) {
    local_11 = ShouldDestroyArrayMembers<Aws::Utils::Json::JsonView>();
    local_c = (JsonView *)0x0;
    if ((bool)local_11) {
      local_28[0] = 4;
      local_28[1] = 4;
      puVar1 = std::max<unsigned_int>(local_28,local_28 + 1);
      local_18 = *puVar1;
      local_1c = param_1 + -local_18;
      local_28[2] = *(uint *)local_1c;
      for (local_10 = local_28[2]; local_10 != 0; local_10 = local_10 + -1) {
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
