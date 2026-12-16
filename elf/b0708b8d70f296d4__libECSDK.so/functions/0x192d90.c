// 功能：实现 inet_port：处理相关业务逻辑；调用 CarbitECSDK::SockUtil::inet_port，返回处理结果。
// 名称：inet_port
// 地址：0x192d90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SockUtil::inet_port(sockaddr const*) */

ushort CarbitECSDK::SockUtil::inet_port(sockaddr *param_1)

{
  return *(ushort *)param_1->sa_data << 8 | *(ushort *)param_1->sa_data >> 8;
}
