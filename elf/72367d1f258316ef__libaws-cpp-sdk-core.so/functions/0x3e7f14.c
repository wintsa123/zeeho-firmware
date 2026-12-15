// 功能：初始化 9 个全局 std::function BYO 加密回调对象并注册 __aeabi_atexit 析构器，涵盖 ByoHash（3 个）、ByoHMAC、ClientTlsChannelHandler、TlsContextOptions 工厂及 void(void*)/bool() 清理回调。
// 名称：FUN_003e7f14
// 地址：0x3e7f14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003e7f14(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::function<std::shared_ptr<Aws::Crt::Crypto::ByoHash>(unsigned_int,aws_allocator*)>::function
              ((function<std::shared_ptr<Aws::Crt::Crypto::ByoHash>(unsigned_int,aws_allocator*)> *)
               &DAT_00689330);
    __aeabi_atexit(&DAT_00689330,
                   std::
                   function<std::shared_ptr<Aws::Crt::Crypto::ByoHash>(unsigned_int,aws_allocator*)>
                   ::~function,&PTR_LOOP_00671540);
    std::function<std::shared_ptr<Aws::Crt::Crypto::ByoHash>(unsigned_int,aws_allocator*)>::function
              ((function<std::shared_ptr<Aws::Crt::Crypto::ByoHash>(unsigned_int,aws_allocator*)> *)
               &DAT_00689340);
    __aeabi_atexit(&DAT_00689340,
                   std::
                   function<std::shared_ptr<Aws::Crt::Crypto::ByoHash>(unsigned_int,aws_allocator*)>
                   ::~function,&PTR_LOOP_00671540);
    std::function<std::shared_ptr<Aws::Crt::Crypto::ByoHash>(unsigned_int,aws_allocator*)>::function
              ((function<std::shared_ptr<Aws::Crt::Crypto::ByoHash>(unsigned_int,aws_allocator*)> *)
               &DAT_00689350);
    __aeabi_atexit(&DAT_00689350,
                   std::
                   function<std::shared_ptr<Aws::Crt::Crypto::ByoHash>(unsigned_int,aws_allocator*)>
                   ::~function,&PTR_LOOP_00671540);
    std::
    function<std::shared_ptr<Aws::Crt::Crypto::ByoHMAC>(unsigned_int,aws_byte_cursor_const&,aws_allocator*)>
    ::function((function<std::shared_ptr<Aws::Crt::Crypto::ByoHMAC>(unsigned_int,aws_byte_cursor_const&,aws_allocator*)>
                *)&DAT_00689360);
    __aeabi_atexit(&DAT_00689360,
                   std::
                   function<std::shared_ptr<Aws::Crt::Crypto::ByoHMAC>(unsigned_int,aws_byte_cursor_const&,aws_allocator*)>
                   ::~function,&PTR_LOOP_00671540);
    std::
    function<std::shared_ptr<Aws::Crt::Io::ClientTlsChannelHandler>(aws_channel_slot*,aws_tls_connection_options_const&,aws_allocator*)>
    ::function((function<std::shared_ptr<Aws::Crt::Io::ClientTlsChannelHandler>(aws_channel_slot*,aws_tls_connection_options_const&,aws_allocator*)>
                *)&DAT_00689370);
    __aeabi_atexit(&DAT_00689370,
                   std::
                   function<std::shared_ptr<Aws::Crt::Io::ClientTlsChannelHandler>(aws_channel_slot*,aws_tls_connection_options_const&,aws_allocator*)>
                   ::~function,&PTR_LOOP_00671540);
    std::function<void*(Aws::Crt::Io::TlsContextOptions&,Aws::Crt::Io::TlsMode,aws_allocator*)>::
    function((function<void*(Aws::Crt::Io::TlsContextOptions&,Aws::Crt::Io::TlsMode,aws_allocator*)>
              *)&DAT_00689380);
    __aeabi_atexit(&DAT_00689380,
                   std::
                   function<void*(Aws::Crt::Io::TlsContextOptions&,Aws::Crt::Io::TlsMode,aws_allocator*)>
                   ::~function,&PTR_LOOP_00671540);
    std::function<void(void*)>::function((function<void(void*)> *)&DAT_00689390);
    __aeabi_atexit(&DAT_00689390,std::function<void(void*)>::~function,&PTR_LOOP_00671540);
    std::function<bool()>::function((function<bool()> *)&DAT_006893a0);
    __aeabi_atexit(&DAT_006893a0,std::function<bool()>::~function,&PTR_LOOP_00671540);
  }
  return;
}
