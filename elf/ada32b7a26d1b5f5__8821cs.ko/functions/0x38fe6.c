// 功能：实现 scan_state_str：解析输入并执行相应处理流程；操作全局量 PTR_s_SCAN_DISABLE_00118cd4，根据条件分支处理，返回处理结果。
// 名称：scan_state_str
// 地址：0x38fe6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined * scan_state_str(uint param_1)

{
  if (0xc < param_1) {
    param_1 = 0xd;
  }
  return (&PTR_s_SCAN_DISABLE_00118cd4)[param_1];
}
