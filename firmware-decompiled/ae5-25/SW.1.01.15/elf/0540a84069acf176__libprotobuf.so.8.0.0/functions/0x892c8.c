// 功能：功能未能确认；可见对 io::IstreamInputStream::IstreamInputStream、MessageLite::ParseFromZeroCopyStream 的调用。
// 名称：ParseFromIstream
// 地址：0x892c8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::ParseFromIstream(std::istream*) */

uint __thiscall google::protobuf::Message::ParseFromIstream(Message *this,istream *param_1)

{
  int iVar1;
  uint uVar2;
  IstreamInputStream aIStack_48 [56];

  io::IstreamInputStream::IstreamInputStream(aIStack_48,param_1,-1);
  iVar1 = MessageLite::ParseFromZeroCopyStream
                    ((MessageLite *)this,(ZeroCopyInputStream *)aIStack_48);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (*(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x14) & 3) >> 1;
  }
  io::IstreamInputStream::~IstreamInputStream(aIStack_48);
  return uVar2;
}
