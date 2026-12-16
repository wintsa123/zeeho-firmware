// 功能：实现 __asan_get_report_access_size：检查条件或比较数据并返回判断结果；操作全局量 DAT_0015ddc8、DAT_0015e280，根据条件分支处理，返回处理结果。
// 名称：__asan_get_report_access_size
// 地址：0xd7ea8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 __asan_get_report_access_size(void)

{
  undefined4 uVar1;

  if (DAT_0015ddc8 == 0x15) {
    uVar1 = DAT_0015e280;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
