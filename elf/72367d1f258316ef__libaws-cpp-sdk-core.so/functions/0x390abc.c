// 功能：构造 SimpleStringStream 对象。
// 名称：SimpleStringStream
// 地址：0x390abc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::SimpleStringStream::SimpleStringStream(std::__cxx11::string const&) */

SimpleStringStream * __thiscall
Aws::SimpleStringStream::SimpleStringStream(SimpleStringStream *this,string *param_1)

{
  string *in_r2;

  std::iostream::iostream((iostream *)this,(streambuf *)(param_1 + 4));
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x24);
  Utils::Stream::SimpleStreamBuf::SimpleStreamBuf((SimpleStreamBuf *)(this + 0xc),in_r2);
  return this;
}
