// 功能：设置 BYO 客户端 TLS 通道处理器回调；未启用 BYO_CRYPTO 时仅检查 logger 并可能以错误码 0x404 记录 SetBYOCryptoClientTlsCallback 无效果的警告。
// 名称：SetBYOCryptoClientTlsCallback
// 地址：0x3e7b10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ApiHandle::SetBYOCryptoClientTlsCallback(std::function<std::shared_ptr<Aws::Crt::Io::ClientTlsChannelHandler>
   (aws_channel_slot*, aws_tls_connection_options const&, aws_allocator*)>&&) */

void __thiscall
Aws::Crt::ApiHandle::SetBYOCryptoClientTlsCallback(ApiHandle *this,function *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)aws_logger_get();
  if ((piVar2 == (int *)0x0) || (iVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x404), iVar3 < 3)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    (**(code **)*piVar2)
              (piVar2,3,0x404,
               "SetBYOCryptoClientTlsCallback() has no effect unless compiled with BYO_CRYPTO",
               param_1,this);
  }
  return;
}
