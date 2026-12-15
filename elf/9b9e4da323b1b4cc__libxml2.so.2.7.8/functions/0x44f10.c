// 功能：实现 xmlBufferCreateSize：初始化、分配或创建对象并建立所需关联；调用 FUN_00040268、__xmlBufferAllocScheme，使用字符串 "creating buffer"，并访问全局量 LAB_00044f76，根据条件分支处理。
// 名称：xmlBufferCreateSize
// 地址：0x44f10
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlBufferCreateSize(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00040268("creating buffer");
    return (undefined4 *)0x0;
  }
  puVar1[1] = 0;
  puVar2 = (undefined4 *)__xmlBufferAllocScheme();
  puVar1[3] = *puVar2;
  if (param_1 == 0) {
    puVar1[2] = 0;
  }
  else {
    puVar1[2] = param_1 + 2;
    if (param_1 + 2 != 0) {
      puVar3 = (undefined1 *)(*xmlMallocAtomic)();
      *puVar1 = puVar3;
      if (puVar3 == (undefined1 *)0x0) {
        FUN_00040268("creating buffer");
        (*xmlFree)(puVar1);
        return (undefined4 *)0x0;
      }
      *puVar3 = 0;
      goto LAB_00044f76;
    }
  }
  *puVar1 = 0;
LAB_00044f76:
  puVar1[4] = 0;
  return puVar1;
}
