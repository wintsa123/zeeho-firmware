// 功能：实现 xmlStrncatNew：初始化、分配或创建对象并建立所需关联；调用 FUN_00081544、xmlStrndup、xmlErrMemory、memcpy，操作全局量 LAB_000819ea，根据条件分支处理，包含循环遍历。
// 名称：xmlStrncatNew
// 地址：0x81978
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void * xmlStrncatNew(char *param_1,void *param_2,size_t param_3)

{
  size_t __n;
  void *pvVar1;
  char *pcVar2;
  int iVar3;

  if ((int)param_3 < 0) {
    if (param_2 == (void *)0x0) goto LAB_000819ea;
    param_3 = FUN_00081544(param_2);
    if ((int)param_3 < 0) {
      return (void *)0x0;
    }
  }
  if (param_2 != (void *)0x0 && param_3 != 0) {
    if (param_1 == (char *)0x0) {
      pvVar1 = (void *)xmlStrndup(param_2,param_3);
      return pvVar1;
    }
    __n = FUN_00081544(param_1);
    if ((int)__n < 0) {
      return (void *)0x0;
    }
    pvVar1 = (void *)(*xmlMalloc)(param_3 + __n + 1);
    if (pvVar1 == (void *)0x0) {
      xmlErrMemory(0,0);
      pvVar1 = (void *)xmlStrndup(param_1,__n);
      return pvVar1;
    }
    memcpy(pvVar1,param_1,__n);
    memcpy((void *)((int)pvVar1 + __n),param_2,param_3);
    *(undefined1 *)((int)pvVar1 + param_3 + __n) = 0;
    return pvVar1;
  }
LAB_000819ea:
  if (param_1 == (char *)0x0) {
    return (void *)0x0;
  }
  iVar3 = 0;
  if (*param_1 != '\0') {
    pcVar2 = param_1;
    do {
      pcVar2 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
    iVar3 = (int)pcVar2 - (int)param_1;
  }
  pvVar1 = (void *)xmlStrndup(param_1,iVar3);
  return pvVar1;
}
