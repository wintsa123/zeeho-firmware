// 功能：读取版本属性：把参数转为 std::string 属性名，property_get 读入缓冲区并构造 QString 返回。
// 名称：PROread_VERSION
// 地址：0x146004
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::PROread_VERSION(QString) */

QString * CustomFunction::PROread_VERSION(QString *param_1)

{
  undefined4 local_b0;
  char local_98 [132];

  QString::toStdString_abi_cxx11_();
  local_98[0] = '\0';
  local_98[1] = '\0';
  local_98[2] = '\0';
  local_98[3] = '\0';
  memset(local_98 + 4,0,0x7c);
  property_get(local_b0,local_98,"");
  QString::QString(param_1,local_98);
  std::__cxx11::string::_M_dispose();
  return param_1;
}
