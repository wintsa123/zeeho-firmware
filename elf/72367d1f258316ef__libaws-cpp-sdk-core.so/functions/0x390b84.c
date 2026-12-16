// 功能：将调用转交给 Utils::Stream::SimpleStreamBuf::str。
// 名称：str
// 地址：0x390b84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::SimpleStringStream::str(std::__cxx11::string const&) */

void __thiscall Aws::SimpleStringStream::str(SimpleStringStream *this,string *param_1)

{
  Utils::Stream::SimpleStreamBuf::str((SimpleStreamBuf *)(this + 0xc),param_1);
  return;
}
