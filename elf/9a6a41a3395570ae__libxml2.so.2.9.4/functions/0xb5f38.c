// 功能：实现 xmlDictCreate：初始化、分配或创建对象并建立所需关联；调用 __xmlInitializeDict、memset、__xmlRandom，操作全局量 DAT_000f7c74，根据条件分支处理，返回处理结果。
// 名称：xmlDictCreate
// 地址：0xb5f38
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlDictCreate(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  void *__s;
  undefined4 uVar3;
  int iVar4;

  if ((DAT_000f7c74 != 0) || (iVar4 = __xmlInitializeDict(), iVar4 != 0)) {
    puVar2 = (undefined4 *)(*xmlMalloc)(0x20);
    pcVar1 = xmlMalloc;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 1;
      puVar2[7] = 0;
      puVar2[3] = 0;
      puVar2[2] = 0x80;
      __s = (void *)(*pcVar1)(0xa00);
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[1] = __s;
      if (__s == (void *)0x0) {
        (*xmlFree)(puVar2);
        return (undefined4 *)0x0;
      }
      memset(__s,0,0xa00);
      uVar3 = __xmlRandom();
      puVar2[6] = uVar3;
      return puVar2;
    }
  }
  return (undefined4 *)0x0;
}
