// 功能：构造 RepeatedMessageFieldGenerator 对象。
// 名称：RepeatedMessageFieldGenerator
// 地址：0x61460
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedMessageFieldGenerator::RepeatedMessageFieldGenerator(google::protobuf::FieldDescriptor
   const*, int, int) */

RepeatedMessageFieldGenerator * __thiscall
google::protobuf::compiler::java::RepeatedMessageFieldGenerator::RepeatedMessageFieldGenerator
          (RepeatedMessageFieldGenerator *this,FieldDescriptor *param_1,int param_2,int param_3)

{
  *(int *)(this + 0x20) = param_2;
  *(int *)(this + 0x24) = param_3;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__RepeatedMessageFieldGenerator_000a0cd8;
  *(FieldDescriptor **)(this + 4) = param_1;
  *(undefined4 *)(this + 0x1c) = 0;
  *(RepeatedMessageFieldGenerator **)(this + 0x14) = this + 0xc;
  *(RepeatedMessageFieldGenerator **)(this + 0x18) = this + 0xc;
  FUN_0005f654(param_1,param_2,param_3,this + 8,param_3);
  return this;
}
