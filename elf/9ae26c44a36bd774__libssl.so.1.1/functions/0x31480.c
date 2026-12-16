// 功能：实现 SSL_COMP_get_name：查询、读取或获取所需数据；调用 COMP_get_name，根据条件分支处理，返回处理结果。
// 名称：SSL_COMP_get_name
// 地址：0x31480
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

char * SSL_COMP_get_name(COMP_METHOD *comp)

{
  char *pcVar1;

  if (comp == (COMP_METHOD *)0x0) {
    return (char *)0x0;
  }
  pcVar1 = (char *)COMP_get_name();
  return pcVar1;
}
