// 功能：把 std::__cxx11::string 转成 QString。
// 名称：fromStdString
// 地址：0x27e10
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QString::fromStdString(std::__cxx11::string const&) */

QString * __thiscall QString::fromStdString(QString *this,string *param_1)

{
  fromUtf8(this,*(char **)param_1,*(int *)(param_1 + 4));
  return this;
}
