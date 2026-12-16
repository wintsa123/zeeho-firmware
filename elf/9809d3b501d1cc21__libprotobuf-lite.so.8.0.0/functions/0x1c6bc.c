// 功能：实现 SStringPrintf：处理相关业务逻辑；调用 google::protobuf::SStringPrintf、StringAppendV，读写参数对象字段，返回处理结果。
// 名称：SStringPrintf
// 地址：0x1c6bc
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SStringPrintf(std::__cxx11::string*, char const*, ...) */

string * google::protobuf::SStringPrintf(string *param_1,char *param_2,...)

{
  *(undefined4 *)(param_1 + 4) = 0;
  **(undefined1 **)param_1 = 0;
  StringAppendV(param_1,param_2);
  return param_1;
}
