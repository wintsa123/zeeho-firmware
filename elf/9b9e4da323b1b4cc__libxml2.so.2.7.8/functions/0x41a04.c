// 功能：实现 xmlNewNode：初始化、分配或创建对象并建立所需关联；调用 FUN_00040268、memset、xmlStrdup、__xmlRegisterNodeDefaultValue，使用字符串 "building node"，根据条件分支处理，返回处理结果。
// 名称：xmlNewNode
// 地址：0x41a04
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlNewNode(undefined4 param_1,int param_2)

{
  void *__s;
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;

  if (param_2 == 0) {
    __s = (void *)0x0;
  }
  else {
    __s = (void *)(*xmlMalloc)(0x3c);
    if (__s == (void *)0x0) {
      FUN_00040268("building node");
    }
    else {
      memset(__s,0,0x3c);
      *(undefined4 *)((int)__s + 4) = 1;
      uVar1 = xmlStrdup(param_2);
      *(undefined4 *)((int)__s + 0x24) = param_1;
      *(undefined4 *)((int)__s + 8) = uVar1;
      if (__xmlRegisterCallbacks != 0) {
        piVar2 = (int *)__xmlRegisterNodeDefaultValue();
        if (*piVar2 != 0) {
          puVar3 = (undefined4 *)__xmlRegisterNodeDefaultValue();
          (*(code *)*puVar3)(__s);
        }
      }
    }
  }
  return __s;
}
