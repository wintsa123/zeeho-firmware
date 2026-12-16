// 功能：调用 strdup 复制字符串并分配存储空间。
// 名称：nla_strdup
// 地址：0x17a54
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nla_strdup(void)

{
  char *__s;

  __s = (char *)nla_get_string();
  strdup(__s);
  return;
}
