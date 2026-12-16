// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、calloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003c66c
// 地址：0x3c66c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c66c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined4 *puVar5;

  if (*(int *)(param_1 + 0x37c) != 0) {
    free(*(void **)(*(int *)(param_1 + 0x37c) + 0x38));
    puVar5 = *(undefined4 **)(param_1 + 0x37c);
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar5 = 0;
    puVar5[1] = uVar1;
    puVar5[2] = uVar2;
    puVar5[3] = uVar3;
    puVar5[4] = 0;
    puVar5[5] = uVar1;
    puVar5[6] = uVar2;
    puVar5[7] = uVar3;
    puVar5[8] = 0;
    puVar5[9] = uVar1;
    puVar5[10] = uVar2;
    puVar5[0xb] = uVar3;
    puVar5[0xc] = 0;
    puVar5[0xd] = uVar1;
    puVar5[0xe] = uVar2;
    puVar5[0xf] = uVar3;
    return 0;
  }
  pvVar4 = calloc(1,0x40);
  if (pvVar4 == (void *)0x0) {
    return 0xfffffffb;
  }
  *(void **)(param_1 + 0x37c) = pvVar4;
  return 0;
}
