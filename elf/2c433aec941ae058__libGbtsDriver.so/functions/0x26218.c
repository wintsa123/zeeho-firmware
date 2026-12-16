// 功能：实现 driver_get_time_us：查询、读取或获取所需数据；调用 clock_gettime，返回处理结果。
// 名称：driver_get_time_us
// 地址：0x26218
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int driver_get_time_us(void)

{
  timespec local_18;

  local_18.tv_sec = 0;
  local_18.tv_nsec = 0;
  clock_gettime(1,&local_18);
  return local_18.tv_sec * 1000000 + local_18.tv_nsec / 1000;
}
