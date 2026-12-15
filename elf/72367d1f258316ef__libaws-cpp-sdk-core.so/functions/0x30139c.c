// 功能：通过过程链接表转发对 std::function::function 的调用。
// 名称：function
// 地址：0x30139c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
function<std::shared_ptr<Aws::Crt::Io::ClientTlsChannelHandler>(aws_channel_slot*,aws_tls_connection_options_const&,aws_allocator*)>
::function(function<std::shared_ptr<Aws::Crt::Io::ClientTlsChannelHandler>(aws_channel_slot*,aws_tls_connection_options_const&,aws_allocator*)>
           *this)

{
  function(this);
  return;
}
