// 功能：实现 xmlAllocOutputBuffer：初始化、分配或创建对象并建立所需关联；调用 FUN_00047966、xmlBufferCreate、xmlBufferCreateSize、xmlCharEncOutFunc，使用字符串 "creating output buffer"，并访问全局量 LAB_00048476，根据条件分支处理。
// 名称：xmlAllocOutputBuffer
// 地址：0x4843c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlAllocOutputBuffer(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00047966("creating output buffer");
    return (undefined4 *)0x0;
  }
  *puVar1 = 0;
  puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[4] = 0;
  puVar1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar2 = xmlBufferCreate();
  puVar1[4] = iVar2;
  if (iVar2 == 0) {
LAB_00048476:
    (*xmlFree)(puVar1);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    if (*(int *)(iVar2 + 0xc) == 1) {
      *(undefined4 *)(iVar2 + 0xc) = 0;
    }
    puVar1[3] = param_1;
    if (param_1 == 0) {
      puVar1[5] = 0;
    }
    else {
      iVar2 = xmlBufferCreateSize(4000);
      puVar1[5] = iVar2;
      if (iVar2 == 0) goto LAB_00048476;
      xmlCharEncOutFunc(param_1,iVar2,0);
    }
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[6] = 0;
  }
  return puVar1;
}
