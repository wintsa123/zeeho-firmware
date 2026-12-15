// 功能：实现 ypbinderr_string：处理相关业务逻辑；调用 __dcgettext，使用字符串 "Success"，按多分支选择处理路径，返回处理结果。
// 名称：ypbinderr_string
// 地址：0x136d0
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

char * ypbinderr_string(int param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 0:
    pcVar1 = "Success";
    break;
  case 1:
    pcVar1 = "Internal ypbind error";
    break;
  case 2:
    pcVar1 = "Domain not bound";
    break;
  case 3:
    pcVar1 = "System resource allocation failure";
    break;
  default:
    pcVar1 = "Unknown ypbind error";
  }
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,pcVar1,5);
  return pcVar1;
}
