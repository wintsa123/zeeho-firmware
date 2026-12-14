// 功能：实现 ParseFromArray：解析输入并执行相应处理流程；调用 google::protobuf::UnknownFieldSet::ParseFromArray、io::ArrayInputStream::ArrayInputStream、ParseFromZeroCopyStream、io::ArrayInputStream::~ArrayInputStream，返回处理结果。
// 名称：ParseFromArray
// 地址：0x91ba0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UnknownFieldSet::ParseFromArray(void const*, int) */

undefined4 __thiscall
google::protobuf::UnknownFieldSet::ParseFromArray(UnknownFieldSet *this,void *param_1,int param_2)

{
  undefined4 uVar1;
  ArrayInputStream aAStack_28 [28];

  io::ArrayInputStream::ArrayInputStream(aAStack_28,param_1,param_2,-1);
  uVar1 = ParseFromZeroCopyStream(this,(ZeroCopyInputStream *)aAStack_28);
  io::ArrayInputStream::~ArrayInputStream(aAStack_28);
  return uVar1;
}
