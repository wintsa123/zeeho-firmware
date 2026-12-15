// 功能：析构 SocketClient 对象。
// 名称：~SocketClient
// 地址：0x49460
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::SocketClient::~SocketClient() */

SocketClient * __thiscall apis::socket_l::SocketClient::~SocketClient(SocketClient *this)

{
  *(undefined ***)this = &PTR_metaObject_0007d92c;
  std::__cxx11::string::_M_dispose();
  if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0xc) !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0xc));
  }
  *(undefined ***)this = &PTR_metaObject_0007d8c4;
  QObject::~QObject((QObject *)this);
  return this;
}
