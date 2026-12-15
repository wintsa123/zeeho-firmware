// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、xmlGetProp、xmlURIEscapeStr，使用字符串 "data"，并访问全局量 LAB_00095264，根据条件分支处理。
// 名称：FUN_000951bc
// 地址：0x951bc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * FUN_000951bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;

  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x24) == 0) ||
       ((((iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 8),"data",param_3,*(int *)(param_1 + 0x24),
                               param_4), iVar1 == 0 ||
          (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_1 + 0x24) + 8),
                               "http://relaxng.org/ns/structure/1.0"), iVar1 == 0)) &&
         ((*(int *)(param_1 + 0x24) == 0 ||
          ((iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 8),"value"), iVar1 == 0 ||
           (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_1 + 0x24) + 8),
                                "http://relaxng.org/ns/structure/1.0"), iVar1 == 0)))))) ||
        (pcVar2 = (char *)xmlGetProp(param_1,"datatypeLibrary"), pcVar2 == (char *)0x0)))) {
      for (iVar1 = *(int *)(param_1 + 0x14); (iVar1 != 0 && (*(int *)(iVar1 + 4) == 1));
          iVar1 = *(int *)(iVar1 + 0x14)) {
        pcVar2 = (char *)xmlGetProp(iVar1,"datatypeLibrary");
        if (pcVar2 != (char *)0x0) {
          if (*pcVar2 != '\0') goto LAB_00095264;
          pcVar3 = (char *)0x0;
          goto LAB_0009520c;
        }
      }
    }
    else {
      if (*pcVar2 != '\0') {
LAB_00095264:
        pcVar3 = (char *)xmlURIEscapeStr(pcVar2,&DAT_000bef4b);
        if (pcVar3 == (char *)0x0) {
          return pcVar2;
        }
LAB_0009520c:
        (*xmlFree)(pcVar2);
        return pcVar3;
      }
      (*xmlFree)();
    }
  }
  return (char *)0x0;
}
