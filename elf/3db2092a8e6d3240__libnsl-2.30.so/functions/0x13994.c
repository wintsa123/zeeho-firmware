// 功能：实现 __yp_check：检查条件或比较数据并返回判断结果；调用 yp_get_default_domain、yp_bind，操作全局量 DAT_0002c220，根据条件分支处理，读写参数对象字段。
// 名称：__yp_check
// 地址：0x13994
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

int __yp_check(char **param_1)

{
  int iVar1;
  char *apcStack_14 [2];

  if (((char)DAT_0002c220 == '\0') && (iVar1 = yp_get_default_domain(apcStack_14), iVar1 != 0)) {
    return 0;
  }
  if (param_1 != (char **)0x0) {
    *param_1 = (char *)&DAT_0002c220;
  }
  iVar1 = yp_bind((char *)&DAT_0002c220);
  return (uint)(iVar1 == 0);
}
