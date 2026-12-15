// 功能：实现 protobuf_AddDesc_google_2fprotobuf_2fcompiler_2fplugin_2eproto：设置、写入或发送数据；调用 google::protobuf::compiler::protobuf_AddDesc_google_2fprotobuf_2fcompiler_2fplugin_2eproto、google::protobuf::internal::VerifyVersion、google::protobuf::protobuf_AddDesc_google_2f…
// 名称：protobuf_AddDesc_google_2fprotobuf_2fcompiler_2fplugin_2eproto
// 地址：0x3ee28
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::protobuf_AddDesc_google_2fprotobuf_2fcompiler_2fplugin_2eproto() */

void google::protobuf::compiler::protobuf_AddDesc_google_2fprotobuf_2fcompiler_2fplugin_2eproto
               (void)

{
  protobuf *this;
  CodeGeneratorRequest *this_00;
  CodeGeneratorResponse *this_01;
  CodeGeneratorResponse_File *this_02;

  if (DAT_000a1b24 == '\0') {
    DAT_000a1b24 = 1;
    this = (protobuf *)
           google::protobuf::internal::VerifyVersion
                     (0x1e9808,0x1e9808,"google/protobuf/compiler/plugin.pb.cc");
    google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto(this);
    google::protobuf::DescriptorPool::InternalAddGeneratedFile(&LAB_00071370,0x1bd);
    google::protobuf::MessageFactory::InternalRegisterGeneratedFile
              ("google/protobuf/compiler/plugin.proto",FUN_0003f284 + 1);
    this_00 = operator_new(0x34);
    CodeGeneratorRequest::CodeGeneratorRequest(this_00);
    CodeGeneratorRequest::default_instance_ = this_00;
    this_01 = operator_new(0x24);
    CodeGeneratorResponse::CodeGeneratorResponse(this_01);
    CodeGeneratorResponse::default_instance_ = this_01;
    this_02 = operator_new(0x1c);
    CodeGeneratorResponse_File::CodeGeneratorResponse_File(this_02);
    CodeGeneratorResponse_File::default_instance_ = this_02;
    CodeGeneratorRequest::InitAsDefaultInstance();
    CodeGeneratorResponse::InitAsDefaultInstance();
    CodeGeneratorResponse_File::InitAsDefaultInstance();
    google::protobuf::internal::OnShutdown
              (protobuf_ShutdownFile_google_2fprotobuf_2fcompiler_2fplugin_2eproto);
    return;
  }
  return;
}
