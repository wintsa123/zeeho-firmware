// 功能：实现 xmlXPathNsLookup：查询、读取或获取所需数据；调用 xmlStrEqual、xmlHashLookup，使用字符串 "http://www.w3.org/XML/1998/namespace"，并访问全局量 DAT_000c5314，根据条件分支处理。
// 名称：xmlXPathNsLookup
// 地址：0x6b61c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * xmlXPathNsLookup(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0 || param_2 == 0) {
    return (char *)0x0;
  }
  iVar1 = xmlStrEqual(param_2,&DAT_000c5314);
  if (iVar1 != 0) {
    return "http://www.w3.org/XML/1998/namespace";
  }
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 != 0) {
    iVar3 = *(int *)(param_1 + 0x3c);
    iVar4 = 0;
    if (0 < iVar3) {
      while( true ) {
        iVar1 = *(int *)(iVar1 + iVar4 * 4);
        if (iVar1 != 0) {
          iVar1 = xmlStrEqual(*(undefined4 *)(iVar1 + 0xc),param_2);
          if (iVar1 != 0) {
            return *(char **)(*(int *)(*(int *)(param_1 + 0x38) + iVar4 * 4) + 8);
          }
          iVar3 = *(int *)(param_1 + 0x3c);
        }
        iVar4 = iVar4 + 1;
        if (iVar3 <= iVar4) break;
        iVar1 = *(int *)(param_1 + 0x38);
      }
    }
  }
  pcVar2 = (char *)xmlHashLookup(*(undefined4 *)(param_1 + 0x58),param_2);
  return pcVar2;
}
