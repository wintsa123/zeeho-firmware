// 功能：实现 reg_last_request_cell_base：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：reg_last_request_cell_base
// 地址：0x1548c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

bool reg_last_request_cell_base(void)

{
  bool bVar1;

  if (*(int *)(_LANCHOR0 + 0xc) == 1) {
    bVar1 = *(int *)(_LANCHOR0 + 0x10) == 1;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
