// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlSimpleError、xmlFreeStreamCtxt、xmlPatternGetStreamCtxt、FUN_0008dcbc，使用字符串 "allocating an IDC state object"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008f714
// 地址：0x8f714
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008f714(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  puVar4 = *(undefined4 **)(param_1 + 0x78);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(*xmlMalloc)(0x24);
    if (puVar4 == (undefined4 *)0x0) {
      __xmlSimpleError(0x11,2,0,0,"allocating an IDC state object");
      return 0xffffffff;
    }
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *puVar4 = 0;
    puVar4[1] = uVar2;
    puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar4[4] = 0;
    puVar4[5] = uVar2;
    puVar4[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar4[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar4[7] = 0;
    puVar4[8] = uVar2;
    if (*(int *)(param_1 + 0x74) == 0) {
      *(undefined4 **)(param_1 + 0x74) = puVar4;
    }
    else {
      puVar4[1] = *(int *)(param_1 + 0x74);
      *(undefined4 **)(param_1 + 0x74) = puVar4;
    }
  }
  else {
    iVar1 = puVar4[8];
    *(undefined4 *)(param_1 + 0x78) = puVar4[1];
    puVar4[1] = *(undefined4 *)(param_1 + 0x74);
    *(undefined4 **)(param_1 + 0x74) = puVar4;
    if (iVar1 != 0) {
      xmlFreeStreamCtxt();
    }
  }
  iVar1 = xmlPatternGetStreamCtxt(*(undefined4 *)(param_3 + 0x10));
  puVar4[8] = iVar1;
  if (iVar1 == 0) {
    FUN_0008dcbc(param_1,"xmlSchemaIDCAddStateObject","failed to create an XPath validation context"
                );
    uVar2 = 0xffffffff;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x60);
    uVar2 = 0;
    *puVar4 = param_4;
    puVar4[6] = param_2;
    puVar4[2] = uVar3;
    puVar4[7] = param_3;
    puVar4[4] = 0;
  }
  return uVar2;
}
