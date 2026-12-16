// 功能：实现 put_uint16：设置、写入或发送数据；读写参数对象字段。
// 名称：put_uint16
// 地址：0x13384
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

void put_uint16(undefined4 param_1,int *param_2)

{
  *(char *)*param_2 = (char)((uint)param_1 >> 8);
  *(char *)(*param_2 + 1) = (char)param_1;
  *param_2 = *param_2 + 2;
  return;
}
