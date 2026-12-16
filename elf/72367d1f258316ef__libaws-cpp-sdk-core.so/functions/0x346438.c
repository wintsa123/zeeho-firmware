// 功能：Document：执行赋值操作。
// 名称：operator=
// 地址：0x346438
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Document&&) */

Document * __thiscall Aws::Utils::Document::operator=(Document *this,Document *param_1)

{
  if (this != param_1) {
    std::swap<cJSON*>((cJSON **)this,(cJSON **)param_1);
    std::swap<char,std::char_traits<char>,std::allocator<char>>
              ((string *)(this + 8),(string *)(param_1 + 8));
    this[4] = param_1[4];
  }
  return this;
}
