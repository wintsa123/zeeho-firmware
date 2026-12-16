// 功能：实现 ParsePartialFromCodedStream：解析输入并执行相应处理流程；调用 google::protobuf::MessageLite::ParsePartialFromCodedStream，返回处理结果。
// 名称：ParsePartialFromCodedStream
// 地址：0x21030
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::ParsePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
    */

void __thiscall
google::protobuf::MessageLite::ParsePartialFromCodedStream
          (MessageLite *this,CodedInputStream *param_1)

{
  (**(code **)(*(int *)this + 0x10))();
                    /* WARNING: Could not recover jumptable at 0x00021048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x20))(this,param_1);
  return;
}
