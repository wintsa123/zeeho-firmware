// 功能：实现 xmlDictCreate：初始化、分配或创建对象并建立所需关联；调用 FUN_0009a600、memset，操作全局量 DAT_000d7bdc，根据条件分支处理，返回处理结果。
// 名称：xmlDictCreate
// 地址：0x9a6d4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlDictCreate(void)

{
  undefined4 *puVar1;
  int iVar2;
  void *__s;

  if (((DAT_000d7bdc == 0) && (iVar2 = FUN_0009a600(), iVar2 == 0)) ||
     (puVar1 = (undefined4 *)(*xmlMalloc)(0x18), puVar1 == (undefined4 *)0x0)) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 1;
    puVar1[2] = 0x80;
    puVar1[3] = 0;
    __s = (void *)(*xmlMalloc)(0xa00);
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[1] = __s;
    if (__s == (void *)0x0) {
      (*xmlFree)(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      memset(__s,0,0xa00);
    }
  }
  return puVar1;
}
