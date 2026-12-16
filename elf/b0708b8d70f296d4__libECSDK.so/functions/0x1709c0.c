// 功能：实现 EC_GetSystemTime：查询、读取或获取所需数据；调用 gettimeofday，返回处理结果。
// 名称：EC_GetSystemTime
// 地址：0x1709c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

longlong EC_GetSystemTime(void)

{
  timeval local_10;

  local_10.tv_sec = 0;
  local_10.tv_usec = 0;
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  return (longlong)local_10.tv_sec * 1000000000 +
         ((longlong)(int)((ulonglong)((longlong)local_10.tv_usec * 1000) >> 0x20) << 0x20 |
         (longlong)local_10.tv_usec * 1000 & 0xffffffffU);
}
