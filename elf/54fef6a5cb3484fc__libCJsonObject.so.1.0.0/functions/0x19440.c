// 功能：从字符范围构造字符串，长度超过 15 时另分配空间，单字节直接复制，最后写回长度和零终止符。
// 名称：_M_construct<char*>
// 地址：0x19440
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

void std::__cxx11::string::_M_construct<char*>(uint *self, char *first, char *last)
{
  if (first == NULL && last != NULL)
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  uint length = (uint)last - (uint)first;
  uint capacity = length;  // 栈上长度以引用传给 _M_create，返回后按原栈槽写回。
  if (length > 15) {
    self[0] = (uint)_M_create(self, &capacity, 0);
    self[2] = capacity;
  }
  char *dest = (char *)self[0];
  if (length == 1) dest[0] = *first;
  else if (length != 0) memcpy(dest, first, length);
  self[1] = capacity;
  ((char *)self[0])[capacity] = '\0';
}
