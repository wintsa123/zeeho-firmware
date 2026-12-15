// 功能：实现 __p_type：处理相关业务逻辑；调用 sprintf，使用字符串 "%d"，并访问全局量 DAT_0002c170，根据条件分支处理。
// 名称：__p_type
// 地址：0x131bc
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

char * __p_type(int param_1)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;

  pcVar1 = "A";
  iVar3 = 1;
  piVar2 = (int *)(__p_type_syms + 0xc);
  while( true ) {
    if (param_1 == iVar3) {
      return pcVar1;
    }
    pcVar1 = (char *)piVar2[1];
    if (pcVar1 == (char *)0x0) break;
    iVar3 = *piVar2;
    piVar2 = piVar2 + 3;
  }
  sprintf(&DAT_0002c170,"%d",param_1);
  return &DAT_0002c170;
}
