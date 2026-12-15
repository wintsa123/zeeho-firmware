// 功能：CSVInputFormat：设置 CommentChar。
// 名称：setCommentChar
// 地址：0x1f7788
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CSVInputFormat::setCommentChar(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::CSVInputFormat::setCommentChar(CSVInputFormat *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x84),param_1);
  return;
}
