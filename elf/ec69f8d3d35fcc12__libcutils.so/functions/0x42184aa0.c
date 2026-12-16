// 功能：实现 atrace_set_debuggable：设置、写入或发送数据；操作全局量 DAT_421982b5、LAB_4218304c。
// 名称：atrace_set_debuggable
// 地址：0x42184aa0
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void atrace_set_debuggable(undefined1 param_1)

{
  DAT_421982b5 = param_1;
  (*(code *)&LAB_4218304c)();
  return;
}
