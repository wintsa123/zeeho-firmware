// 功能：实现 ft_service_list_lookup：查询、读取或获取所需数据；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ft_service_list_lookup
// 地址：0x18bbc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 ft_service_list_lookup(undefined4 *param_1,char *param_2)

{
  char *__s1;
  int iVar1;

  if (param_1 == (undefined4 *)0x0 || param_2 == (char *)0x0) {
    return 0;
  }
  __s1 = (char *)*param_1;
  while( true ) {
    if (__s1 == (char *)0x0) {
      return 0;
    }
    iVar1 = strcmp(__s1,param_2);
    if (iVar1 == 0) break;
    param_1 = param_1 + 2;
    __s1 = (char *)*param_1;
  }
  return param_1[1];
}
