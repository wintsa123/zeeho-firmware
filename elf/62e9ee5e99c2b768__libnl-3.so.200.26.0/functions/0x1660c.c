// 功能：实现 _INIT_2：初始化、分配或创建对象并建立所需关联；调用 getenv、strcasecmp、fwrite，使用字符串 "NLCB"，并访问全局量 DAT_000354b0，根据条件分支处理。
// 名称：_INIT_2
// 地址：0x1660c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  char *__s1;
  int iVar1;

  __s1 = getenv("NLCB");
  if (__s1 != (char *)0x0) {
    iVar1 = strcasecmp(__s1,"default");
    if (iVar1 != 0) {
      iVar1 = strcasecmp(__s1,"verbose");
      if (iVar1 == 0) {
        DAT_000354b0 = 1;
        return;
      }
      iVar1 = strcasecmp(__s1,"debug");
      if (iVar1 == 0) {
        DAT_000354b0 = 2;
        return;
      }
      fwrite("Unknown value for NLCB, valid values: {default | verbose | debug}\n",1,0x42,stderr);
      return;
    }
    DAT_000354b0 = 0;
  }
  return;
}
