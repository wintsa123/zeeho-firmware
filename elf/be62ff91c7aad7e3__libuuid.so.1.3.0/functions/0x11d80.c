// 功能：实现 uuid_get_template：查询、读取或获取所需数据；调用 strcmp，使用字符串 "dns"，并访问全局量 DAT_0001406c，根据条件分支处理。
// 名称：uuid_get_template
// 地址：0x11d80
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

undefined * uuid_get_template(char *param_1)

{
  int iVar1;

  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar1 = strcmp(param_1,"dns");
    if (iVar1 == 0) {
      return &DAT_0001406c;
    }
    iVar1 = strcmp(param_1,"url");
    if (iVar1 == 0) {
      return &DAT_0001405c;
    }
    iVar1 = strcmp(param_1,"oid");
    if (iVar1 == 0) {
      return &DAT_0001404c;
    }
    iVar1 = strcmp(param_1,"x500");
    if (iVar1 == 0) {
      return &DAT_0001407c;
    }
    iVar1 = strcmp(param_1,"x.500");
    if (iVar1 == 0) {
      return &DAT_0001407c;
    }
  }
  return (undefined *)0x0;
}
