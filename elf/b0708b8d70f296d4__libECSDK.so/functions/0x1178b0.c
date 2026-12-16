// 功能：实现 recycleRecvBuf：查询、读取或获取所需数据；调用 CarbitECSDK::PXCService::recycleRecvBuf、ecLog、ABuffer::resize，使用字符串 "PXCService"，根据条件分支处理，返回处理结果。
// 名称：recycleRecvBuf
// 地址：0x1178b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXCService::recycleRecvBuf() */

void __thiscall CarbitECSDK::PXCService::recycleRecvBuf(PXCService *this)

{
  char *pcVar1;
  uint uVar2;

  uVar2 = *(uint *)(this + 0x2c);
  if (uVar2 < 0x2801) {
    return;
  }
  if (*(code **)(*(int *)this + 0x14) == getName + 1) {
    pcVar1 = "PXCService";
  }
  else {
    pcVar1 = (char *)(**(code **)(*(int *)this + 0x14))();
    uVar2 = *(uint *)(this + 0x2c);
  }
  ecLog(1,2,"INFO","[%s]recycleRecvBuf: %d oversize MAX_BUF_SIZE",pcVar1,uVar2);
  ABuffer::resize((ABuffer *)(this + 0x28),0x2800);
  return;
}
