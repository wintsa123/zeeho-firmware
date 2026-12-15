// 功能：构造 TransferHandle 对象。
// 名称：TransferHandle
// 地址：0x3eb10
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::TransferHandle(std::__cxx11::string const&, std::__cxx11::string
   const&, unsigned long long, unsigned long long, std::function<std::iostream* ()>,
   std::__cxx11::string const&) */

TransferHandle * __thiscall
Aws::Transfer::TransferHandle::TransferHandle
          (TransferHandle *this,string *param_1,string *param_2,undefined4 param_4_00,
          undefined4 param_3,undefined4 param_6,undefined4 param_4,undefined4 param_8,
          undefined4 param_9,string *param_10)

{
  *this = (TransferHandle)0x0;
  this[0xc] = (TransferHandle)0x0;
  *(TransferHandle **)(this + 4) = this + 0xc;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x1c) = 1;
  std::_Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(this + 0x24));
  std::_Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(this + 0x3c));
  std::_Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(this + 0x54));
  std::_Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(this + 0x6c));
  this[0x88] = (TransferHandle)0x0;
  *(undefined4 *)(this + 0x90) = param_4;
  *(undefined4 *)(this + 0x94) = param_8;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0xa0) = 1;
  *(undefined4 *)(this + 0xa8) = param_3;
  *(undefined4 *)(this + 0xac) = param_6;
  *(undefined8 *)(this + 0x98) = 0;
  std::__cxx11::string::string((string *)(this + 0xb0),param_1);
  std::__cxx11::string::string((string *)(this + 200),param_2);
  std::__cxx11::string::string((string *)(this + 0xe0),param_10);
  *(TransferHandle **)(this + 0xf8) = this + 0x100;
  *(undefined4 *)(this + 0xfc) = 0;
  this[0x100] = (TransferHandle)0x0;
  FUN_0003de68(this + 0x110,"");
  std::_Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(this + 300));
  *(undefined4 *)(this + 0x140) = 1;
  Client::AWSError<Aws::S3::S3Errors>::AWSError((AWSError<Aws::S3::S3Errors> *)(this + 0x144));
  this[0x1f0] = (TransferHandle)0x0;
  *(undefined4 *)(this + 500) = 0;
  *(undefined4 *)(this + 0x1f8) = 0;
  Aws::Utils::UUID::PseudoRandomUUID();
  std::function<std::iostream*()>::function((function *)(this + 0x20c));
  *(undefined4 *)(this + 0x21c) = 0;
  std::__mutex_base::__mutex_base((__mutex_base *)(this + 0x228));
  std::__mutex_base::__mutex_base((__mutex_base *)(this + 0x240));
  std::__mutex_base::__mutex_base((__mutex_base *)(this + 600));
  std::condition_variable::condition_variable((condition_variable *)(this + 0x270));
  std::__mutex_base::__mutex_base((__mutex_base *)(this + 0x2a0));
  return this;
}
