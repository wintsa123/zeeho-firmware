// 功能：实现 GenerateBuildingCode：处理相关业务逻辑；调用 google::protobuf::compiler::java::RepeatedMessageFieldGenerator::GenerateBuildingCode、PrintNestedBuilderCondition、unmodifiableList，使用字符串 "if ($get_mutable_bit_builder$) { $name$_ = …"，根据条件分支处理，返回处理结果。
// 名称：GenerateBuildingCode
// 地址：0x5f248
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedMessageFieldGenerator::GenerateBuildingCode(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::RepeatedMessageFieldGenerator::GenerateBuildingCode
          (RepeatedMessageFieldGenerator *this,Printer *param_1)

{
  PrintNestedBuilderCondition
            ((Printer *)this,(char *)param_1,
             "if ($get_mutable_bit_builder$) {\n  $name$_ = java.util.Collections.unmodifiableList($name$_);\n  $clear_mutable_bit_builder$;\n}\nresult.$name$_ = $name$_;\n"
            );
  return;
}
