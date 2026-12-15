// 功能：实现 xmlSplitQName2：复制、移动或整理数据；调用 xmlStrndup、__xmlSimpleError、xmlStrdup，使用字符串 "QName split"，根据条件分支处理，包含循环遍历。
// 名称：xmlSplitQName2
// 地址：0x47870
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSplitQName2(char *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  if (param_2 != (int *)0x0) {
    *param_2 = 0;
    if (((param_1 != (char *)0x0) && (*param_1 != ':')) && (*param_1 != '\0')) {
      iVar2 = 0;
      pcVar4 = param_1;
      do {
        iVar3 = iVar2;
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
        iVar2 = iVar3 + 1;
      } while (cVar1 != '\0' && cVar1 != ':');
      if (cVar1 != '\0') {
        iVar2 = xmlStrndup(param_1);
        *param_2 = iVar2;
        if (iVar2 == 0) {
          __xmlSimpleError(2,2,0,0,"QName split");
          iVar2 = 0;
        }
        else {
          iVar2 = xmlStrdup(param_1 + iVar3 + 2);
          if (iVar2 == 0) {
            __xmlSimpleError(2,2,0,0,"QName split");
            if (*param_2 == 0) {
              return 0;
            }
            (*xmlFree)();
            *param_2 = 0;
          }
        }
        return iVar2;
      }
    }
  }
  return 0;
}
