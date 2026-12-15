// 功能：实现 SkipMessage：输出日志或调试信息；调用 google::protobuf::internal::WireFormat::SkipMessage、io::CodedInputStream::ReadTagFallback、SkipField，操作全局量 LAB_00091db6，根据条件分支处理，包含循环遍历。
// 名称：SkipMessage
// 地址：0x91d8c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormat::SkipMessage(google::protobuf::io::CodedInputStream*,
   google::protobuf::UnknownFieldSet*) */

undefined4
google::protobuf::internal::WireFormat::SkipMessage
          (CodedInputStream *param_1,UnknownFieldSet *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;

  do {
    pbVar3 = *(byte **)(param_1 + 4);
    if (pbVar3 < *(byte **)(param_1 + 8)) {
      uVar2 = (uint)*pbVar3;
      if ((int)(uVar2 << 0x18) < 0) goto LAB_00091db6;
      *(byte **)(param_1 + 4) = pbVar3 + 1;
      *(uint *)(param_1 + 0x14) = uVar2;
    }
    else {
LAB_00091db6:
      uVar2 = io::CodedInputStream::ReadTagFallback(param_1);
      *(uint *)(param_1 + 0x14) = uVar2;
    }
    if ((uVar2 == 0) || ((uVar2 & 7) == 4)) {
      return 1;
    }
    iVar1 = SkipField(param_1,uVar2,param_2);
    if (iVar1 == 0) {
      return 0;
    }
  } while( true );
}
