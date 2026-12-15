// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00034d60
// 地址：0x34d60
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00034d60(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 0x37c);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[4] = 0;
    puVar2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    return 0;
  }
  pvVar1 = calloc(1,0x20);
  if (pvVar1 == (void *)0x0) {
    return 0xfffffffb;
  }
  *(void **)(param_1 + 0x37c) = pvVar1;
  return 0;
}
