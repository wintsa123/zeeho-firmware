// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00055320、xmlCopyEnumeration、xmlStrdup，使用字符串 "malloc failed"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000578d8
// 地址：0x578d8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000578d8(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  puVar2 = (undefined4 *)(*xmlMalloc)(0x40);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_00055320(0,"malloc failed");
  }
  else {
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar2 = 0;
    puVar2[1] = uVar3;
    puVar2[2] = uVar4;
    puVar2[3] = uVar1;
    puVar2[4] = 0;
    puVar2[5] = uVar3;
    puVar2[6] = uVar4;
    puVar2[7] = uVar1;
    puVar2[8] = 0;
    puVar2[9] = uVar3;
    puVar2[10] = uVar4;
    puVar2[0xb] = uVar1;
    puVar2[0xc] = 0;
    puVar2[0xd] = uVar3;
    puVar2[0xe] = uVar4;
    puVar2[0xf] = uVar1;
    uVar3 = *(undefined4 *)(param_1 + 0x28);
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    puVar2[1] = 0x10;
    puVar2[10] = uVar3;
    puVar2[0xb] = uVar4;
    uVar3 = xmlCopyEnumeration(*(undefined4 *)(param_1 + 0x34));
    iVar5 = *(int *)(param_1 + 0x3c);
    puVar2[0xd] = uVar3;
    if (iVar5 != 0) {
      uVar3 = xmlStrdup(iVar5);
      puVar2[0xf] = uVar3;
    }
    if (*(int *)(param_1 + 8) != 0) {
      uVar3 = xmlStrdup();
      puVar2[2] = uVar3;
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      uVar3 = xmlStrdup();
      puVar2[0xe] = uVar3;
    }
    if (*(int *)(param_1 + 0x30) != 0) {
      uVar3 = xmlStrdup();
      puVar2[0xc] = uVar3;
    }
  }
  return puVar2;
}
