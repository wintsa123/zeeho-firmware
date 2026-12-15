// 功能：实现 fusion_dispatch_cleanup_add：解析输入并执行相应处理流程；返回处理结果。
// 名称：fusion_dispatch_cleanup_add
// 地址：0x14698
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_dispatch_cleanup_add(undefined4 param_1,code *param_2,undefined4 param_3)

{
  (*param_2)(param_3);
  return 0;
}
