// 功能：构造 SourceCodeInfo 对象。
// 名称：SourceCodeInfo
// 地址：0x7d3f0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SourceCodeInfo::SourceCodeInfo(google::protobuf::SourceCodeInfo const&) */

SourceCodeInfo * __thiscall
google::protobuf::SourceCodeInfo::SourceCodeInfo(SourceCodeInfo *this,SourceCodeInfo *param_1)

{
  *(undefined ***)this = &PTR__SourceCodeInfo_000bf6a0;
  UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)(this + 4));
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  SharedCtor(this);
  MergeFrom(this,param_1);
  return this;
}
