// 功能：实现 is_filter：检查条件或比较数据并返回判断结果；调用 key_handle，根据条件分支处理，读写参数对象字段。
// 名称：is_filter
// 地址：0x11cb4
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void is_filter(int param_1)

{
  uint local_18;

  local_18 = *(uint *)(param_1 + 6) & 0xffffff0f;
  if (local_18 == 0x10103) {
    key_handle(param_1 + 0xc,*(undefined2 *)(param_1 + 10));
  }
  return;
}
