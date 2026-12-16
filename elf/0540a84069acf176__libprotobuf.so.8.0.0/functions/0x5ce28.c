// 功能：实现 StripString：处理相关业务逻辑；调用 google::protobuf::StripString、strpbrk，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：StripString
// 地址：0x5ce28
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::StripString(std::__cxx11::string*, char const*, char) */

void google::protobuf::StripString(string *param_1,char *param_2,char param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *__s;

  __s = *(char **)param_1;
  pcVar1 = strpbrk(__s,param_2);
  if (pcVar1 != (char *)0x0) {
    pcVar2 = __s;
    while( true ) {
      pcVar2[(int)pcVar1 - (int)__s] = param_3;
      pcVar1 = strpbrk(pcVar1 + 1,param_2);
      if (pcVar1 == (char *)0x0) break;
      pcVar2 = *(char **)param_1;
    }
  }
  return;
}
