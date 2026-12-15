// 功能：实现 gRelease：清理、释放相关资源或注销对象；调用 FUN_00095d98、Core_PopIdentity。
// 名称：gRelease
// 地址：0x96414
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void gRelease(void)

{
  FUN_00095d98();
  Core_PopIdentity();
  return;
}
