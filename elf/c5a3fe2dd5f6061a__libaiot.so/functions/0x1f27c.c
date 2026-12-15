// 功能：实现 mbedtls_pk_get_name：查询、读取或获取所需数据；使用字符串 "invalid PK"，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_pk_get_name
// 地址：0x1f27c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

char * mbedtls_pk_get_name(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return "invalid PK";
  }
  if (*param_1 == 0) {
    return "invalid PK";
  }
  return *(char **)(*param_1 + 4);
}
