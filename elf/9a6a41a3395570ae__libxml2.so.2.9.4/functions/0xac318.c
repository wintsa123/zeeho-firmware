// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000abeb0，使用字符串 "allocating define "，并访问全局量 LAB_000ac394，根据条件分支处理。
// 名称：FUN_000ac318
// 地址：0xac318
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000ac318(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x50);
  if (iVar5 == 0) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0x10;
    iVar5 = (*xmlMalloc)(0x40);
    *(int *)(param_1 + 0x54) = iVar5;
    if (iVar5 == 0) goto LAB_000ac394;
  }
  else if (iVar5 <= *(int *)(param_1 + 0x4c)) {
    *(int *)(param_1 + 0x50) = iVar5 << 1;
    iVar5 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x54),iVar5 << 3);
    if (iVar5 == 0) goto LAB_000ac394;
    *(int *)(param_1 + 0x54) = iVar5;
  }
  puVar4 = (undefined4 *)(*xmlMalloc)(0x38);
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar4 = 0;
    puVar4[1] = uVar1;
    puVar4[2] = uVar2;
    puVar4[3] = uVar3;
    puVar4[4] = 0;
    puVar4[5] = uVar1;
    puVar4[6] = uVar2;
    puVar4[7] = uVar3;
    puVar4[8] = 0;
    puVar4[9] = uVar1;
    puVar4[10] = uVar2;
    puVar4[0xb] = uVar3;
    puVar4[0xc] = 0;
    puVar4[0xd] = uVar1;
    iVar5 = *(int *)(param_1 + 0x4c);
    *(int *)(param_1 + 0x4c) = iVar5 + 1;
    *(undefined4 **)(*(int *)(param_1 + 0x54) + iVar5 * 4) = puVar4;
    puVar4[1] = param_2;
    *(undefined2 *)(puVar4 + 0xc) = 0xffff;
    return puVar4;
  }
LAB_000ac394:
  FUN_000abeb0(param_1,"allocating define\n");
  return (undefined4 *)0x0;
}
