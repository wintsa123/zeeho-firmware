// 功能：功能未能确认；可见对 MessageLite::ParseFromArray 的调用。
// 名称：MaybeParse
// 地址：0x7f130
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EncodedDescriptorDatabase::MaybeParse(std::pair<void const*, int>,
   google::protobuf::FileDescriptorProto*) */

undefined4
google::protobuf::EncodedDescriptorDatabase::MaybeParse
          (undefined4 param_1,void *param_2,int param_3,MessageLite *param_4)

{
  undefined4 uVar1;

  if (param_2 == (void *)0x0) {
    return 0;
  }
  uVar1 = MessageLite::ParseFromArray(param_4,param_2,param_3);
  return uVar1;
}
