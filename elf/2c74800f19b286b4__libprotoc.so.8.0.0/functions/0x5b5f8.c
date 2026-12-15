// 功能：实现 GenerateSerializeOneField：转换、编码或序列化数据；调用 google::protobuf::compiler::java::MessageGenerator::GenerateSerializeOneField、FieldGeneratorMap::get，返回处理结果。
// 名称：GenerateSerializeOneField
// 地址：0x5b5f8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageGenerator::GenerateSerializeOneField(google::protobuf::io::Printer*,
   google::protobuf::FieldDescriptor const*) */

void __thiscall
google::protobuf::compiler::java::MessageGenerator::GenerateSerializeOneField
          (MessageGenerator *this,Printer *param_1,FieldDescriptor *param_2)

{
  int *piVar1;

  piVar1 = (int *)FieldGeneratorMap::get((FieldGeneratorMap *)(this + 4),param_2);
                    /* WARNING: Could not recover jumptable at 0x0005b60e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x38))(piVar1,param_1);
  return;
}
