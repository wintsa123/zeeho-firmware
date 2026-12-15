// 功能：构造 HttpStream 对象。
// 名称：HttpStream
// 地址：0x3f69ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpStream::HttpStream(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>
   const&) */

HttpStream * __thiscall Aws::Crt::Http::HttpStream::HttpStream(HttpStream *this,shared_ptr *param_1)

{
  std::enable_shared_from_this<Aws::Crt::Http::HttpStream>::enable_shared_from_this
            ((enable_shared_from_this<Aws::Crt::Http::HttpStream> *)(this + 4));
  *(undefined **)this = &DAT_00660458;
  *(undefined4 *)(this + 0xc) = 0;
  std::shared_ptr<Aws::Crt::Http::HttpClientConnection>::shared_ptr
            ((shared_ptr<Aws::Crt::Http::HttpClientConnection> *)(this + 0x10),param_1);
  std::
  function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block,aws_http_header_const*,unsigned_int)>
  ::function((function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block,aws_http_header_const*,unsigned_int)>
              *)(this + 0x18));
  std::function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block)>::function
            ((function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block)> *)(this + 0x28));
  std::function<void(Aws::Crt::Http::HttpStream&,aws_byte_cursor_const&)>::function
            ((function<void(Aws::Crt::Http::HttpStream&,aws_byte_cursor_const&)> *)(this + 0x38));
  std::function<void(Aws::Crt::Http::HttpStream&,int)>::function
            ((function<void(Aws::Crt::Http::HttpStream&,int)> *)(this + 0x48));
  return this;
}
