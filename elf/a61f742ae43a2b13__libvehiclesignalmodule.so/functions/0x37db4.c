// 功能：TransferHandle::SetError：在互斥锁下把 AWSError 的响应码、四条字符串、元数据、XML/JSON 负载等字段复制到句柄。
// 名称：SetError
// 地址：0x37db4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::SetError(Aws::Client::AWSError<Aws::S3::S3Errors> const&) */

void __thiscall Aws::Transfer::TransferHandle::SetError(TransferHandle *this,AWSError *param_1)

{
  mutex *local_14;

  local_14 = (mutex *)(this + 0x2a0);
  std::mutex::lock(local_14);
  *(undefined4 *)(this + 0x144) = *(undefined4 *)param_1;
  std::__cxx11::string::_M_assign((string *)(this + 0x148));
  std::__cxx11::string::_M_assign((string *)(this + 0x160));
  std::__cxx11::string::_M_assign((string *)(this + 0x178));
  std::__cxx11::string::_M_assign((string *)(this + 400));
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::operator=((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)(this + 0x1a8),(_Rb_tree *)(param_1 + 100));
  *(undefined4 *)(this + 0x1c0) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(this + 0x1c4) = *(undefined4 *)(param_1 + 0x80);
  Aws::Utils::Xml::XmlDocument::operator=
            ((XmlDocument *)(this + 0x1c8),(XmlDocument *)(param_1 + 0x84));
  Aws::Utils::Json::JsonValue::operator=((JsonValue *)(this + 0x1cc),(JsonValue *)(param_1 + 0x88));
  *(undefined4 *)(this + 0x1ec) = *(undefined4 *)(param_1 + 0xa8);
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_14);
  return;
}
