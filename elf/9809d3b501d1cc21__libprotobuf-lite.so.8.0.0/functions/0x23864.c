// 功能：构造 StringOutputStream 对象。
// 名称：StringOutputStream
// 地址：0x23864
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::StringOutputStream::StringOutputStream(std::__cxx11::string*) */

void __thiscall
google::protobuf::io::StringOutputStream::StringOutputStream
          (StringOutputStream *this,string *param_1)

{
  *(string **)(this + 4) = param_1;
  *(undefined ***)this = &PTR__StringOutputStream_00036e6c;
  return;
}
