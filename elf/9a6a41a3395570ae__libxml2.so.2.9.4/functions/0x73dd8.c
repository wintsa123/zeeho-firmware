// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00073d9c，使用字符串 "allocating point"，根据条件分支处理，返回处理结果。
// 名称：FUN_00073dd8
// 地址：0x73dd8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00073dd8(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;

  uVar4 = param_2 >> 0x1f;
  if (param_1 == 0) {
    uVar4 = 1;
  }
  puVar5 = (undefined4 *)0x0;
  if (uVar4 == 0) {
    puVar5 = (undefined4 *)(*xmlMalloc)(0x30);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_00073d9c("allocating point");
    }
    else {
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar5[1] = 0;
      puVar5[2] = uVar1;
      puVar5[3] = uVar2;
      puVar5[4] = uVar3;
      puVar5[5] = 0;
      puVar5[6] = uVar1;
      puVar5[7] = uVar2;
      puVar5[8] = uVar3;
      puVar5[8] = 0;
      puVar5[9] = uVar1;
      puVar5[10] = uVar2;
      puVar5[0xb] = uVar3;
      puVar5[7] = param_1;
      puVar5[8] = param_2;
      *puVar5 = 5;
    }
  }
  return puVar5;
}
