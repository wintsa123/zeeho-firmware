// 功能：实现 StringReplace：处理相关业务逻辑；调用 google::protobuf::StringReplace，读写参数对象字段，返回处理结果。
// 名称：StringReplace
// 地址：0x5cf04
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::StringReplace(std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&, bool) */

protobuf * __thiscall
google::protobuf::StringReplace
          (protobuf *this,string *param_1,string *param_2,string *param_3,bool param_4)

{
  *(protobuf **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (protobuf)0x0;
  StringReplace(param_1,param_2,param_3,param_4,(string *)this);
  return this;
}
