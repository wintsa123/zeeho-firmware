// 功能：将调用转交给 smProgress，不传入参数。
// 名称：GetProgress
// 地址：0x12140
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void GetProgress(void)

{
  smProgress();
  return;
}
