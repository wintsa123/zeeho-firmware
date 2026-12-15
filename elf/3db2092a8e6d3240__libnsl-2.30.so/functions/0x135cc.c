// 功能：实现 yperr_string：处理相关业务逻辑；调用 __dcgettext，使用字符串 "Success"，按多分支选择处理路径，返回处理结果。
// 名称：yperr_string
// 地址：0x135cc
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

char * yperr_string(int param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 0:
    pcVar1 = "Success";
    break;
  case 1:
    pcVar1 = "Request arguments bad";
    break;
  case 2:
    pcVar1 = "RPC failure on NIS operation";
    break;
  case 3:
    pcVar1 = "Can\'t bind to server which serves this domain";
    break;
  case 4:
    pcVar1 = "No such map in server\'s domain";
    break;
  case 5:
    pcVar1 = "No such key in map";
    break;
  case 6:
    pcVar1 = "Internal NIS error";
    break;
  case 7:
    pcVar1 = "Local resource allocation failure";
    break;
  case 8:
    pcVar1 = "No more records in map database";
    break;
  case 9:
    pcVar1 = "Can\'t communicate with portmapper";
    break;
  case 10:
    pcVar1 = "Can\'t communicate with ypbind";
    break;
  case 0xb:
    pcVar1 = "Can\'t communicate with ypserv";
    break;
  case 0xc:
    pcVar1 = "Local domain name not set";
    break;
  case 0xd:
    pcVar1 = "NIS map database is bad";
    break;
  case 0xe:
    pcVar1 = "NIS client/server version mismatch - can\'t supply service";
    break;
  case 0xf:
    pcVar1 = "Permission denied";
    break;
  case 0x10:
    pcVar1 = "Database is busy";
    break;
  default:
    pcVar1 = "Unknown NIS error code";
  }
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,pcVar1,5);
  return pcVar1;
}
