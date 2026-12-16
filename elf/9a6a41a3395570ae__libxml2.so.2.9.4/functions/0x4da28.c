// 功能：实现 xmlDOMWrapNewCtxt：初始化、分配或创建对象并建立所需关联；调用 __xmlSimpleError，使用字符串 "allocating DOM-wrapper context"，根据条件分支处理，返回处理结果。
// 名称：xmlDOMWrapNewCtxt
// 地址：0x4da28
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlDOMWrapNewCtxt(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    __xmlSimpleError(2,2,0,0,"allocating DOM-wrapper context");
  }
  else {
    *puVar1 = 0;
    puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  }
  return puVar1;
}
