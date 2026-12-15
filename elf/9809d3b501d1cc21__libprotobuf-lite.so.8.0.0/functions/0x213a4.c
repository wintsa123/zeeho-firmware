// 功能：实现 SerializeToString：转换、编码或序列化数据；调用 google::protobuf::MessageLite::SerializeToString、AppendToString，读写参数对象字段，返回处理结果。
// 名称：SerializeToString
// 地址：0x213a4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::SerializeToString(std::__cxx11::string*) const */

void __thiscall google::protobuf::MessageLite::SerializeToString(MessageLite *this,string *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  **(undefined1 **)param_1 = 0;
  AppendToString(this,param_1);
  return;
}
