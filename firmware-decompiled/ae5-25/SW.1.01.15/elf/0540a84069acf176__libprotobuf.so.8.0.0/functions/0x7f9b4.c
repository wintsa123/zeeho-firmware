// 功能：实现 FindNameOfFileContainingSymbol：查询、读取或获取所需数据；调用 google::protobuf::EncodedDescriptorDatabase::FindNameOfFileContainingSymbol、FindSymbol、io::CodedInputStream::ReadTagFallback、internal::WireFormatLite::ReadString、FileDescriptorProto::FileDescriptorProto，根据条件…
// 名称：FindNameOfFileContainingSymbol
// 地址：0x7f9b4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EncodedDescriptorDatabase::FindNameOfFileContainingSymbol(std::__cxx11::string
   const&, std::__cxx11::string*) */

int __thiscall
google::protobuf::EncodedDescriptorDatabase::FindNameOfFileContainingSymbol
          (EncodedDescriptorDatabase *this,string *param_1,string *param_2)

{
  int iVar1;
  byte *local_e4;
  int local_e0;
  undefined4 local_dc;
  byte *local_d8;
  byte *local_d4;
  int local_d0;
  undefined4 local_cc;
  uint local_c8;
  undefined2 local_c4;
  int local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  FileDescriptorProto aFStack_a0 [136];

  SimpleDescriptorDatabase::DescriptorIndex<std::pair<void_const*,int>>::FindSymbol
            ((string *)&local_e4);
  if (local_e4 == (byte *)0x0) {
    return 0;
  }
  local_d4 = local_e4 + local_e0;
  local_dc = 0;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_bc = 0;
  local_b0 = 0;
  local_b8 = 0x4000000;
  local_d8 = local_e4;
  local_d0 = local_e0;
  local_c0 = local_e0;
  local_b4 = 0x2000000;
  local_a8 = 0;
  uStack_a4 = 0;
  local_ac = io::CodedInputStream::default_recursion_limit_;
  if ((local_e4 < local_d4) && (-1 < (int)((uint)*local_e4 << 0x18))) {
    local_d8 = local_e4 + 1;
    local_c8 = (uint)*local_e4;
  }
  else {
    local_c8 = io::CodedInputStream::ReadTagFallback((CodedInputStream *)&local_dc);
  }
  if (local_c8 == 10) {
    iVar1 = internal::WireFormatLite::ReadString((CodedInputStream *)&local_dc,param_2);
  }
  else {
    FileDescriptorProto::FileDescriptorProto(aFStack_a0);
    iVar1 = MessageLite::ParseFromArray((MessageLite *)aFStack_a0,local_e4,local_e0);
    if (iVar1 != 0) {
      std::__cxx11::string::_M_assign(param_2);
    }
    FileDescriptorProto::~FileDescriptorProto(aFStack_a0);
  }
  io::CodedInputStream::~CodedInputStream((CodedInputStream *)&local_dc);
  return iVar1;
}
