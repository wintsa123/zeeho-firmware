// 功能：实现 WriteServiceDocComment：设置、写入或发送数据；调用 google::protobuf::compiler::java::WriteServiceDocComment、EscapeJavadoc、google::protobuf::io::Printer::Print、operator_delete、google::protobuf::ServiceDescriptor::GetSourceLocation，使用字符串 "/** * Protobuf service {@code $…
// 名称：WriteServiceDocComment
// 地址：0x6870c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::WriteServiceDocComment(google::protobuf::io::Printer*,
   google::protobuf::ServiceDescriptor const*) */

void google::protobuf::compiler::java::WriteServiceDocComment
               (Printer *param_1,ServiceDescriptor *param_2)

{
  int iVar1;
  undefined1 *local_58 [2];
  undefined1 auStack_50 [8];
  undefined1 *local_48;
  undefined4 local_44;
  undefined1 local_40 [16];
  undefined1 *local_30;
  undefined4 local_2c;
  undefined1 local_28 [20];

  EscapeJavadoc((java *)local_58,*(string **)(param_2 + 4));
  google::protobuf::io::Printer::Print
            ((char *)param_1,"/**\n * Protobuf service {@code $fullname$}\n",(string *)"fullname");
  if (local_58[0] != auStack_50) {
    operator_delete(local_58[0]);
  }
  local_44 = 0;
  local_40[0] = 0;
  local_2c = 0;
  local_28[0] = 0;
  local_48 = local_40;
  local_30 = local_28;
  iVar1 = google::protobuf::ServiceDescriptor::GetSourceLocation((SourceLocation *)param_2);
  if (iVar1 != 0) {
    FUN_0006821c(param_1,local_58);
  }
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  if (local_48 != local_40) {
    operator_delete(local_48);
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
