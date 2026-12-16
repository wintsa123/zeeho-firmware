// 功能：构造 DefaultUnderlyingStream 对象。
// 名称：DefaultUnderlyingStream
// 地址：0x39200e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::DefaultUnderlyingStream::DefaultUnderlyingStream(std::unique_ptr<std::streambuf,
   Aws::Deleter<std::streambuf > >) */

DefaultUnderlyingStream * __thiscall
Aws::Utils::Stream::DefaultUnderlyingStream::DefaultUnderlyingStream
          (DefaultUnderlyingStream *this,
          unique_ptr<std::streambuf,Aws::Deleter<std::streambuf>> *param_2)

{
  std::ios::ios((ios *)(this + 0xc));
  std::unique_ptr<std::streambuf,Aws::Deleter<std::streambuf>>::release(param_2);
  std::iostream::iostream((iostream *)this,(streambuf *)&PTR_DAT_0065ee90);
  *(undefined4 *)this = 0x65ee5c;
  *(undefined4 *)(this + 0xc) = 0x65ee84;
  *(undefined4 *)(this + 8) = 0x65ee70;
  return this;
}
