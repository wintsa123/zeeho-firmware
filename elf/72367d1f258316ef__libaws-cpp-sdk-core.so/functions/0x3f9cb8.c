// 功能：设置请求体（std::istream 重载）：先清空旧 body，非空时用 MakeShared 创建 StdIOStreamInputStream 包装器并保存到成员，再调用 InputStream 重载把底层流交给 C 消息。
// 名称：SetBody
// 地址：0x3f9cb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpMessage::SetBody(std::shared_ptr<std::istream > const&) */

undefined4 __thiscall Aws::Crt::Http::HttpMessage::SetBody(HttpMessage *this,shared_ptr *param_1)

{
  bool bVar1;
  InputStream *this_00;
  undefined4 uVar2;
  undefined4 uVar3;
  shared_ptr asStack_20 [8];
  Crt aCStack_18 [12];

  aws_http_message_set_body_stream(*(undefined4 *)(this + 8),0);
  std::shared_ptr<Aws::Crt::Io::InputStream>::shared_ptr((_func_decltype_nullptr *)asStack_20);
  std::shared_ptr<Aws::Crt::Io::InputStream>::operator=
            ((shared_ptr<Aws::Crt::Io::InputStream> *)(this + 0xc),asStack_20);
  std::shared_ptr<Aws::Crt::Io::InputStream>::~shared_ptr
            ((shared_ptr<Aws::Crt::Io::InputStream> *)asStack_20);
  bVar1 = std::operator!=(param_1,(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>
              (aCStack_18,*(aws_allocator **)(this + 4),param_1,(aws_allocator **)(this + 4));
    std::shared_ptr<Aws::Crt::Io::InputStream>::operator=
              ((shared_ptr<Aws::Crt::Io::InputStream> *)(this + 0xc),(shared_ptr *)aCStack_18);
    std::shared_ptr<Aws::Crt::Io::StdIOStreamInputStream>::~shared_ptr
              ((shared_ptr<Aws::Crt::Io::StdIOStreamInputStream> *)aCStack_18);
    bVar1 = std::operator==((shared_ptr *)(this + 0xc),(_func_decltype_nullptr *)0x0);
    if ((bVar1) ||
       (bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0xc)), !bVar1)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      return 0;
    }
    uVar3 = *(undefined4 *)(this + 8);
    this_00 = (InputStream *)
              std::
              __shared_ptr_access<Aws::Crt::Io::InputStream,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<Aws::Crt::Io::InputStream,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(this + 0xc));
    uVar2 = Io::InputStream::GetUnderlyingStream(this_00);
    aws_http_message_set_body_stream(uVar3,uVar2);
  }
  return 1;
}
