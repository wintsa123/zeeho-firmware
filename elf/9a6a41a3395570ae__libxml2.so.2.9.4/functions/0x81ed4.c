// 功能：实现 xmlEscapeFormatString：转换、编码或序列化数据；调用 xmlErrMemory，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlEscapeFormatString
// 地址：0x81ed4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * xmlEscapeFormatString(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;

  if (param_1 == (undefined4 *)0x0) {
    pcVar5 = (char *)0x0;
  }
  else {
    pcVar5 = (char *)*param_1;
    if ((pcVar5 != (char *)0x0) && (cVar2 = *pcVar5, cVar2 != '\0')) {
      iVar1 = 0;
      pcVar4 = pcVar5;
      do {
        pcVar6 = pcVar4;
        bVar7 = cVar2 == '%';
        pcVar4 = pcVar6 + 1;
        cVar2 = *pcVar4;
        if (bVar7) {
          iVar1 = iVar1 + 1;
        }
      } while (cVar2 != '\0');
      if (iVar1 != 0) {
        pcVar6 = pcVar6 + iVar1 + (1 - (int)pcVar5);
        pcVar5 = (char *)(*xmlMallocAtomic)(pcVar6 + 1);
        if (pcVar5 == (char *)0x0) {
          (*xmlFree)(*param_1);
          *param_1 = 0;
          xmlErrMemory(0,0);
        }
        else {
          pcVar4 = (char *)*param_1;
          cVar2 = *pcVar4;
          if (cVar2 != '\0') {
            pcVar3 = pcVar5;
            do {
              *pcVar3 = cVar2;
              if (*pcVar4 == '%') {
                pcVar3[1] = '%';
                pcVar3 = pcVar3 + 1;
              }
              pcVar4 = pcVar4 + 1;
              cVar2 = *pcVar4;
              pcVar3 = pcVar3 + 1;
            } while (cVar2 != '\0');
          }
          pcVar5[(int)pcVar6] = '\0';
          (*xmlFree)(*param_1);
          *param_1 = pcVar5;
        }
      }
    }
  }
  return pcVar5;
}
