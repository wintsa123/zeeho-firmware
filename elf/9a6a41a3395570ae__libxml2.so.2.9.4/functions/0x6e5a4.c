// 功能：实现 xmlXPathNewParserContext：初始化、分配或创建对象并建立所需关联；调用 FUN_000672d0、FUN_000673d8、xmlDictReference，使用字符串 "creating parser context "，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathNewParserContext
// 地址：0x6e5a4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlXPathNewParserContext(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;

  puVar2 = (undefined4 *)(*xmlMalloc)(0x30);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_000672d0(param_2,"creating parser context\n");
  }
  else {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar2[2] = 0;
    puVar2[3] = uVar1;
    puVar2[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[6] = 0;
    puVar2[7] = uVar1;
    puVar2[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[10] = 0;
    puVar2[0xb] = uVar1;
    *puVar2 = param_1;
    puVar2[1] = param_1;
    puVar2[3] = param_2;
    iVar3 = FUN_000673d8();
    puVar2[8] = iVar3;
    if (iVar3 == 0) {
      (*xmlFree)(puVar2[7]);
      (*xmlFree)(puVar2);
      puVar2 = (undefined4 *)0x0;
    }
    else if ((param_2 != 0) && (*(int *)(param_2 + 0xc0) != 0)) {
      *(int *)(iVar3 + 0x14) = *(int *)(param_2 + 0xc0);
      xmlDictReference();
    }
  }
  return puVar2;
}
