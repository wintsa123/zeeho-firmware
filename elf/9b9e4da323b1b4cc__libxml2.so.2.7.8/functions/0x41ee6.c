// 功能：实现 xmlNewTextLen：初始化、分配或创建对象并建立所需关联；调用 FUN_00040268、memset、xmlStrndup、__xmlRegisterNodeDefaultValue，使用字符串 "building text"，并访问全局量 DAT_000a954d，根据条件分支处理。
// 名称：xmlNewTextLen
// 地址：0x41ee6
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlNewTextLen(int param_1,undefined4 param_2)

{
  void *__s;
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;

  __s = (void *)(*xmlMalloc)(0x3c);
  if (__s == (void *)0x0) {
    FUN_00040268("building text");
  }
  else {
    memset(__s,0,0x3c);
    *(undefined4 *)((int)__s + 4) = 3;
    *(undefined5 **)((int)__s + 8) = &DAT_000a954d;
    if (param_1 != 0) {
      uVar1 = xmlStrndup(param_1,param_2);
      *(undefined4 *)((int)__s + 0x28) = uVar1;
    }
    if (__xmlRegisterCallbacks != 0) {
      piVar2 = (int *)__xmlRegisterNodeDefaultValue();
      if (*piVar2 != 0) {
        puVar3 = (undefined4 *)__xmlRegisterNodeDefaultValue();
        (*(code *)*puVar3)(__s);
      }
    }
  }
  return __s;
}
