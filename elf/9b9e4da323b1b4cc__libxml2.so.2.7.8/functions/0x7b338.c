// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00078190、xmlFreeStreamCtxt、xmlPatternGetStreamCtxt、FUN_00079a40，使用字符串 "allocating an IDC state object"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007b338
// 地址：0x7b338
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0007b338(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_1 + 0x74);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)(*xmlMalloc)(0x24);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_00078190(0,"allocating an IDC state object");
      return 0xffffffff;
    }
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *puVar3 = 0;
    puVar3[1] = uVar2;
    puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar3[4] = 0;
    puVar3[5] = uVar2;
    puVar3[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar3[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar3[7] = 0;
    puVar3[8] = uVar2;
  }
  else {
    *(undefined4 *)(param_1 + 0x74) = puVar3[1];
    puVar3[1] = 0;
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    puVar3[1] = *(int *)(param_1 + 0x70);
  }
  iVar1 = puVar3[8];
  *(undefined4 **)(param_1 + 0x70) = puVar3;
  if (iVar1 != 0) {
    xmlFreeStreamCtxt();
  }
  iVar1 = xmlPatternGetStreamCtxt(*(undefined4 *)(param_3 + 0x10));
  puVar3[8] = iVar1;
  if (iVar1 == 0) {
    FUN_00079a40(param_1,"xmlSchemaIDCAddStateObject","failed to create an XPath validation context"
                );
    return 0xffffffff;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x5c);
  *puVar3 = param_4;
  puVar3[6] = param_2;
  puVar3[7] = param_3;
  puVar3[2] = uVar2;
  puVar3[4] = 0;
  return 0;
}
