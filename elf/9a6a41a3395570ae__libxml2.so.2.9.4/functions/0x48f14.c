// 功能：实现 xmlNewDoc：初始化、分配或创建对象并建立所需关联；调用 __xmlSimpleError、memset、xmlStrdup、__xmlRegisterNodeDefaultValue，使用字符串 "1.0"，根据条件分支处理，返回处理结果。
// 名称：xmlNewDoc
// 地址：0x48f14
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void * xmlNewDoc(char *param_1)

{
  void *__s;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;

  if (param_1 == (char *)0x0) {
    param_1 = "1.0";
  }
  __s = (void *)(*xmlMalloc)(0x60);
  if (__s == (void *)0x0) {
    __xmlSimpleError(2,2,0,0,"building doc");
  }
  else {
    memset(__s,0,0x60);
    *(undefined4 *)((int)__s + 4) = 9;
    iVar1 = xmlStrdup(param_1);
    *(int *)((int)__s + 0x38) = iVar1;
    if (iVar1 == 0) {
      __xmlSimpleError(2,2,0,0,"building doc");
      (*xmlFree)(__s);
      __s = (void *)0x0;
    }
    else {
      *(undefined4 *)((int)__s + 0x28) = 0xffffffff;
      *(undefined4 *)((int)__s + 0x24) = 0xffffffff;
      *(void **)((int)__s + 0x20) = __s;
      *(undefined4 *)((int)__s + 0x58) = 0;
      *(undefined4 *)((int)__s + 0x5c) = 0x20;
      *(undefined4 *)((int)__s + 0x4c) = 1;
      if (__xmlRegisterCallbacks != 0) {
        piVar2 = (int *)__xmlRegisterNodeDefaultValue();
        if (*piVar2 != 0) {
          puVar3 = (undefined4 *)__xmlRegisterNodeDefaultValue();
          (*(code *)*puVar3)(__s);
          return __s;
        }
      }
    }
  }
  return __s;
}
