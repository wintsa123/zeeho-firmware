// 功能：实现 ParsePartialFromIstream：解析输入并执行相应处理流程；调用 google::protobuf::Message::ParsePartialFromIstream、io::IstreamInputStream::IstreamInputStream、MessageLite::ParsePartialFromZeroCopyStream、io::IstreamInputStream::~IstreamInputStream，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ParsePartialFromIstream
// 地址：0x8930c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::ParsePartialFromIstream(std::istream*) */

uint __thiscall google::protobuf::Message::ParsePartialFromIstream(Message *this,istream *param_1)

{
  int iVar1;
  uint uVar2;
  IstreamInputStream aIStack_48 [56];

  io::IstreamInputStream::IstreamInputStream(aIStack_48,param_1,-1);
  iVar1 = MessageLite::ParsePartialFromZeroCopyStream
                    ((MessageLite *)this,(ZeroCopyInputStream *)aIStack_48);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (*(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x14) & 3) >> 1;
  }
  io::IstreamInputStream::~IstreamInputStream(aIStack_48);
  return uVar2;
}
