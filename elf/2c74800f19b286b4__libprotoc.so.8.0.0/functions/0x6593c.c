// 功能：实现 Generate：处理相关业务逻辑；调用 google::protobuf::compiler::java::ServiceGenerator::Generate、WriteServiceDocComment、builtin_strncpy、google::protobuf::io::Printer::Print、operator_delete，使用字符串 "static"，根据条件分支处理，返回处理结果。
// 名称：Generate
// 地址：0x6593c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::ServiceGenerator::Generate(google::protobuf::io::Printer*) */

void __thiscall
google::protobuf::compiler::java::ServiceGenerator::Generate
          (ServiceGenerator *this,Printer *param_1)

{
  char cVar1;
  undefined1 *local_48 [2];
  undefined1 auStack_40 [16];
  char *local_30;
  int local_2c;
  char local_28 [16];

  cVar1 = *(char *)(*(int *)(*(int *)(*(ServiceDescriptor **)this + 8) + 0x44) + 0x2c);
  WriteServiceDocComment(param_1,*(ServiceDescriptor **)this);
  if (cVar1 == '\0') {
    local_2c = 6;
    builtin_strncpy(local_28,"static",6);
  }
  else {
    local_2c = 0;
  }
  local_28[local_2c] = '\0';
  local_30 = local_28;
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "public $static$ abstract class $classname$\n    implements com.google.protobuf.Service {\n"
             ,(string *)"static",(char *)&local_30,(string *)0x71bec);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Print
            ((char *)param_1,"protected $classname$() {}\n\n",(string *)0x71bec);
  GenerateInterface(this,param_1);
  GenerateNewReflectiveServiceMethod(this,param_1);
  GenerateNewReflectiveBlockingServiceMethod(this,param_1);
  GenerateAbstractMethods((Printer *)this);
  ClassName_abi_cxx11_((java *)local_48,*(FileDescriptor **)(*(int *)this + 8));
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_30);
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "public static final\n    com.google.protobuf.Descriptors.ServiceDescriptor\n    getDescriptor() {\n  return $file$.getDescriptor().getServices().get($index$);\n}\n"
             ,(string *)0x7ff08,(char *)local_48,(string *)"index");
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  if (local_48[0] != auStack_40) {
    operator_delete(local_48[0]);
  }
  GenerateGetDescriptorForType(this,param_1);
  GenerateCallMethod(this,param_1);
  GenerateGetPrototype(this,0,param_1);
  GenerateGetPrototype(this,1,param_1);
  GenerateStub(this,param_1);
  GenerateBlockingStub(this,param_1);
  google::protobuf::io::Printer::Print
            ((char *)param_1,"\n// @@protoc_insertion_point(class_scope:$full_name$)\n",
             (string *)"full_name");
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
