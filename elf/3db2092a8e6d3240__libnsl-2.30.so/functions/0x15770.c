// 功能：实现 nis_sperrno：处理相关业务逻辑；调用 FUN_00015754，使用字符串 "???"，根据条件分支处理，返回处理结果。
// 名称：nis_sperrno
// 地址：0x15770
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

char * nis_sperrno(nis_error __status)

{
  char *pcVar1;

  if (__status < (NIS_FOREIGNNS|NIS_INVALIDOBJ)) {
    pcVar1 = (char *)FUN_00015754();
    return pcVar1;
  }
  return "???";
}
