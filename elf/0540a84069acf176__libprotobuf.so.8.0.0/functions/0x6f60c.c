// 功能：实现 protobuf_ShutdownFile_google_2fprotobuf_2fdescriptor_2eproto：清理、释放相关资源或注销对象；调用 google::protobuf::protobuf_ShutdownFile_google_2fprotobuf_2fdescriptor_2eproto，操作全局量 DAT_000c140c、DAT_000c1410，根据条件分支处理，返回处理结果。
// 名称：protobuf_ShutdownFile_google_2fprotobuf_2fdescriptor_2eproto
// 地址：0x6f60c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::protobuf_ShutdownFile_google_2fprotobuf_2fdescriptor_2eproto() */

void __thiscall
google::protobuf::protobuf_ShutdownFile_google_2fprotobuf_2fdescriptor_2eproto(protobuf *this)

{
  if (FileDescriptorSet::default_instance_ != (int *)0x0) {
    (**(code **)(*FileDescriptorSet::default_instance_ + 4))();
  }
  if (DAT_000c140c != (int *)0x0) {
    (**(code **)(*DAT_000c140c + 4))();
  }
  if (FileDescriptorProto::default_instance_ != (int *)0x0) {
    (**(code **)(*FileDescriptorProto::default_instance_ + 4))();
  }
  if (DAT_000c1410 != (int *)0x0) {
    (**(code **)(*DAT_000c1410 + 4))();
  }
  if (DescriptorProto::default_instance_ != (int *)0x0) {
    (**(code **)(*DescriptorProto::default_instance_ + 4))();
  }
  if (DAT_000c1414 != (int *)0x0) {
    (**(code **)(*DAT_000c1414 + 4))();
  }
  if (DescriptorProto_ExtensionRange::default_instance_ != (int *)0x0) {
    (**(code **)(*DescriptorProto_ExtensionRange::default_instance_ + 4))();
  }
  if (DAT_000c1418 != (int *)0x0) {
    (**(code **)(*DAT_000c1418 + 4))();
  }
  if (FieldDescriptorProto::default_instance_ != (int *)0x0) {
    (**(code **)(*FieldDescriptorProto::default_instance_ + 4))();
  }
  if (DAT_000c141c != (int *)0x0) {
    (**(code **)(*DAT_000c141c + 4))();
  }
  if (EnumDescriptorProto::default_instance_ != (int *)0x0) {
    (**(code **)(*EnumDescriptorProto::default_instance_ + 4))();
  }
  if (DAT_000c1420 != (int *)0x0) {
    (**(code **)(*DAT_000c1420 + 4))();
  }
  if (EnumValueDescriptorProto::default_instance_ != (int *)0x0) {
    (**(code **)(*EnumValueDescriptorProto::default_instance_ + 4))();
  }
  if (DAT_000c1424 != (int *)0x0) {
    (**(code **)(*DAT_000c1424 + 4))();
  }
  if (ServiceDescriptorProto::default_instance_ != (int *)0x0) {
    (**(code **)(*ServiceDescriptorProto::default_instance_ + 4))();
  }
  if (DAT_000c1428 != (int *)0x0) {
    (**(code **)(*DAT_000c1428 + 4))();
  }
  if (MethodDescriptorProto::default_instance_ != (int *)0x0) {
    (**(code **)(*MethodDescriptorProto::default_instance_ + 4))();
  }
  if (DAT_000c142c != (int *)0x0) {
    (**(code **)(*DAT_000c142c + 4))();
  }
  if (FileOptions::default_instance_ != (int *)0x0) {
    (**(code **)(*FileOptions::default_instance_ + 4))();
  }
  if (DAT_000c1430 != (int *)0x0) {
    (**(code **)(*DAT_000c1430 + 4))();
  }
  if (MessageOptions::default_instance_ != (int *)0x0) {
    (**(code **)(*MessageOptions::default_instance_ + 4))();
  }
  if (DAT_000c1434 != (int *)0x0) {
    (**(code **)(*DAT_000c1434 + 4))();
  }
  if (FieldOptions::default_instance_ != (int *)0x0) {
    (**(code **)(*FieldOptions::default_instance_ + 4))();
  }
  if (DAT_000c1438 != (int *)0x0) {
    (**(code **)(*DAT_000c1438 + 4))();
  }
  if (EnumOptions::default_instance_ != (int *)0x0) {
    (**(code **)(*EnumOptions::default_instance_ + 4))();
  }
  if (DAT_000c143c != (int *)0x0) {
    (**(code **)(*DAT_000c143c + 4))();
  }
  if (EnumValueOptions::default_instance_ != (int *)0x0) {
    (**(code **)(*EnumValueOptions::default_instance_ + 4))();
  }
  if (DAT_000c1440 != (int *)0x0) {
    (**(code **)(*DAT_000c1440 + 4))();
  }
  if (ServiceOptions::default_instance_ != (int *)0x0) {
    (**(code **)(*ServiceOptions::default_instance_ + 4))();
  }
  if (DAT_000c1444 != (int *)0x0) {
    (**(code **)(*DAT_000c1444 + 4))();
  }
  if (MethodOptions::default_instance_ != (int *)0x0) {
    (**(code **)(*MethodOptions::default_instance_ + 4))();
  }
  if (DAT_000c1448 != (int *)0x0) {
    (**(code **)(*DAT_000c1448 + 4))();
  }
  if (UninterpretedOption::default_instance_ != (int *)0x0) {
    (**(code **)(*UninterpretedOption::default_instance_ + 4))();
  }
  if (DAT_000c144c != (int *)0x0) {
    (**(code **)(*DAT_000c144c + 4))();
  }
  if (UninterpretedOption_NamePart::default_instance_ != (int *)0x0) {
    (**(code **)(*UninterpretedOption_NamePart::default_instance_ + 4))();
  }
  if (DAT_000c1450 != (int *)0x0) {
    (**(code **)(*DAT_000c1450 + 4))();
  }
  if (SourceCodeInfo::default_instance_ != (int *)0x0) {
    (**(code **)(*SourceCodeInfo::default_instance_ + 4))();
  }
  if (DAT_000c1454 != (int *)0x0) {
    (**(code **)(*DAT_000c1454 + 4))();
  }
  if (SourceCodeInfo_Location::default_instance_ != (int *)0x0) {
    (**(code **)(*SourceCodeInfo_Location::default_instance_ + 4))();
  }
  if (DAT_000c1458 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0006f844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_000c1458 + 4))();
  return;
}
