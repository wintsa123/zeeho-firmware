// 功能：实现 __asan_get_report_description：查询、读取或获取所需数据；操作全局量 DAT_0015ddc8、DAT_0015e284，根据条件分支处理，返回处理结果。
// 名称：__asan_get_report_description
// 地址：0xd7ec0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined * __asan_get_report_description(void)

{
  undefined *puVar1;

  if (DAT_0015ddc8 == 0x15) {
    puVar1 = DAT_0015e284;
  }
  else {
    puVar1 = &DAT_0015ddd0;
  }
  return puVar1;
}
