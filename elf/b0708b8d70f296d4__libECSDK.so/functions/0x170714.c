// 功能：实现 ecUtil_GetTickCount：检查条件或比较数据并返回判断结果；调用 gettimeofday，返回处理结果。
// 名称：ecUtil_GetTickCount
// 地址：0x170714
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

longlong ecUtil_GetTickCount(void)

{
  timeval local_18;

  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  return (longlong)local_18.tv_sec * 1000 + (longlong)(local_18.tv_usec / 1000);
}
