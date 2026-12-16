// 功能：构造 SourceCodeInfo_Location 对象。
// 名称：SourceCodeInfo_Location
// 地址：0x7d208
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SourceCodeInfo_Location::SourceCodeInfo_Location(google::protobuf::SourceCodeInfo_Location
   const&) */

SourceCodeInfo_Location * __thiscall
google::protobuf::SourceCodeInfo_Location::SourceCodeInfo_Location
          (SourceCodeInfo_Location *this,SourceCodeInfo_Location *param_1)

{
  *(undefined ***)this = &PTR__SourceCodeInfo_Location_000bf648;
  UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)(this + 4));
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  SharedCtor(this);
  MergeFrom(this,param_1);
  return this;
}
