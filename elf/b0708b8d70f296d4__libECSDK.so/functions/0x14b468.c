// 功能：实现 DisposeTCPConn：处理相关业务逻辑；调用 mDNSPlatformTCPCloseConnection、mDNSPlatformMemFree，根据条件分支处理，读写参数对象字段。
// 名称：DisposeTCPConn
// 地址：0x14b468
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DisposeTCPConn(void *param_1)

{
  mDNSPlatformTCPCloseConnection(*(undefined4 *)((int)param_1 + 4));
  if (*(void **)((int)param_1 + 0x2324) != (void *)0x0) {
    mDNSPlatformMemFree(*(void **)((int)param_1 + 0x2324));
  }
  mDNSPlatformMemFree(param_1);
  return;
}
