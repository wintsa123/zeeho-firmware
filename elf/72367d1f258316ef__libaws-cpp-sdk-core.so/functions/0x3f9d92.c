// 功能：设置请求体（InputStream 重载）：保存 shared_ptr<InputStream>，若非空且 isValid 则取 GetUnderlyingStream 原生流，调用 aws_http_message_set_body_stream 绑定。
// 名称：SetBody
// 地址：0x3f9d92
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpMessage::SetBody(std::shared_ptr<Aws::Crt::Io::InputStream> const&) */

undefined4 __thiscall Aws::Crt::Http::HttpMessage::SetBody(HttpMessage *this,shared_ptr *param_1)

{
  bool bVar1;
  InputStream *pIVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  std::shared_ptr<Aws::Crt::Io::InputStream>::operator=
            ((shared_ptr<Aws::Crt::Io::InputStream> *)(this + 0xc),param_1);
  uVar4 = *(undefined4 *)(this + 8);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0xc));
  if (bVar1) {
    pIVar2 = (InputStream *)
             std::
             __shared_ptr_access<Aws::Crt::Io::InputStream,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator*((__shared_ptr_access<Aws::Crt::Io::InputStream,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(this + 0xc));
    bVar1 = Io::InputStream::operator_cast_to_bool(pIVar2);
    if (bVar1) {
      pIVar2 = (InputStream *)
               std::
               __shared_ptr_access<Aws::Crt::Io::InputStream,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<Aws::Crt::Io::InputStream,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)(this + 0xc));
      uVar3 = Io::InputStream::GetUnderlyingStream(pIVar2);
      goto LAB_003f9dec;
    }
  }
  uVar3 = 0;
LAB_003f9dec:
  aws_http_message_set_body_stream(uVar4,uVar3);
  return 1;
}
