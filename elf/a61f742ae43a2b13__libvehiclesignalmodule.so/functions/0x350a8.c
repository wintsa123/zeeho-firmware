// 功能：构造 AWSError 对象。
// 名称：AWSError
// 地址：0x350a8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError(Aws::Client::CoreErrors,
   std::__cxx11::string, std::__cxx11::string, bool) */

AWSError<Aws::Client::CoreErrors> * __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError
          (AWSError<Aws::Client::CoreErrors> *this,undefined4 param_2,string *param_3,
          string *param_4,byte param_5)

{
  string asStack_50 [24];
  string asStack_38 [28];

  std::__cxx11::string::string(asStack_50,param_3);
  std::__cxx11::string::string(asStack_38,param_4);
  *(undefined4 *)this = param_2;
  std::__cxx11::string::string((string *)(this + 4),asStack_50);
  std::__cxx11::string::string((string *)(this + 0x1c),asStack_38);
  *(undefined4 *)(this + 0x38) = 0;
  *(AWSError<Aws::Client::CoreErrors> **)(this + 0x34) = this + 0x3c;
  this[0x3c] = (AWSError<Aws::Client::CoreErrors>)0x0;
  *(AWSError<Aws::Client::CoreErrors> **)(this + 0x4c) = this + 0x54;
  *(undefined4 *)(this + 0x50) = 0;
  this[0x54] = (AWSError<Aws::Client::CoreErrors>)0x0;
  std::_Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(this + 0x68));
  *(undefined4 *)(this + 0x7c) = 0xffffffff;
  *(undefined4 *)(this + 0x80) = 0;
  Aws::Utils::Xml::XmlDocument::XmlDocument((XmlDocument *)(this + 0x84));
  Aws::Utils::Json::JsonValue::JsonValue((JsonValue *)(this + 0x88));
  *(uint *)(this + 0xa8) = (uint)param_5;
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return this;
}
