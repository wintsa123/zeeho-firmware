// 功能：SelectObjectRequest：设置 Expression。
// 名称：setExpression
// 地址：0x209252
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SelectObjectRequest::setExpression(std::__cxx11::string const&,
   AlibabaCloud::OSS::ExpressionType) */

void __thiscall
AlibabaCloud::OSS::SelectObjectRequest::setExpression
          (SelectObjectRequest *this,string *param_1,undefined4 param_3)

{
  *(undefined4 *)(this + 0x144) = param_3;
  std::__cxx11::string::operator=((string *)(this + 0x148),param_1);
  return;
}
