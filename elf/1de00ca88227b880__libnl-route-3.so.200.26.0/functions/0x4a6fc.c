// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：rtnl_realms2str
// 地址：0x4a6fc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

char * rtnl_realms2str(uint param_1,char *param_2,size_t param_3)

{
  snprintf(param_2,param_3,"%d/%d",param_1 >> 0x10,param_1 & 0xffff);
  return param_2;
}
