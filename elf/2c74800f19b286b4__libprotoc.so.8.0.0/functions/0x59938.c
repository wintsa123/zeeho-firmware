// 功能：实现 IsDefaultValueJavaDefault：检查条件或比较数据并返回判断结果；调用 google::protobuf::compiler::java::IsDefaultValueJavaDefault、google::protobuf::internal::LogMessage::LogMessage、google::protobuf::internal::LogMessage::~LogMessage，使用字符串 "Can\'t get here."，按多分支选择处理路径，读写参数对象字段。
// 名称：IsDefaultValueJavaDefault
// 地址：0x59938
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::IsDefaultValueJavaDefault(google::protobuf::FieldDescriptor
   const*) */

bool google::protobuf::compiler::java::IsDefaultValueJavaDefault(FieldDescriptor *param_1)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_30 [4];
  LogMessage aLStack_2c [36];

  switch((&FieldDescriptor::kTypeToCppTypeMap)[*(int *)(param_1 + 0x18)]) {
  case 1:
  case 3:
    return *(int *)(param_1 + 0x40) == 0;
  case 2:
  case 4:
    return *(int *)(param_1 + 0x44) == 0 && *(int *)(param_1 + 0x40) == 0;
  case 5:
    return *(double *)(param_1 + 0x40) == 0.0;
  case 6:
    return *(float *)(param_1 + 0x40) == 0.0;
  case 7:
    return (bool)((byte)param_1[0x40] ^ 1);
  case 8:
  case 9:
  case 10:
    return false;
  default:
    google::protobuf::internal::LogMessage::LogMessage(aLStack_2c,3,0x7fff8,0x185);
    pLVar1 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<(aLStack_2c,"Can\'t get here.");
    google::protobuf::internal::LogFinisher::operator=(aLStack_30,pLVar1);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_2c);
    return false;
  }
}
