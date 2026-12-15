// 功能：实现 rtw_set_scan_mode：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段，使用常量 0x5e0，返回处理结果。
// 名称：rtw_set_scan_mode
// 地址：0x2327c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_set_scan_mode(int param_1,uint param_2)

{
  if (param_2 < 2) {
    *(uint *)(param_1 + 0x5e0) = param_2;
  }
  return param_2 < 2;
}
