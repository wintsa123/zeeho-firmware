// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、nl_addr_put、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00038b58
// 地址：0x38b58
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00038b58(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_1 + 0x37c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = calloc(1,0x18);
    if (puVar3 == (undefined4 *)0x0) {
      return 0xfffffffb;
    }
    *(undefined4 **)(param_1 + 0x37c) = puVar3;
  }
  else {
    if (puVar3[3] != 0) {
      uVar2 = 0;
      do {
        iVar1 = uVar2 * 4;
        uVar2 = uVar2 + 1;
        nl_addr_put(*(undefined4 *)(puVar3[5] + iVar1));
      } while (uVar2 < (uint)puVar3[3]);
    }
    free((void *)puVar3[5]);
    *puVar3 = 0;
    puVar3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar3[4] = 0;
    puVar3[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  }
  puVar3[4] = 3;
  return 0;
}
