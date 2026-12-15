// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、memcpy、FUN_00054846，使用字符串 "Update peer %02x:%02x:%02x:%02x:%02x:%02x con…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00054d1c
// 地址：0x54d1c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00054d1c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  void *__dest;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte bVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  undefined2 *puVar8;
  short sVar9;

  puVar3 = (undefined4 *)(param_2 + 0x2e);
  puVar6 = (undefined4 *)(param_4 + 0x79);
  do {
    puVar7 = puVar6 + 1;
    puVar2 = puVar3 + 1;
    *puVar3 = *puVar6;
    puVar3 = puVar2;
    puVar6 = puVar7;
  } while (puVar7 != (undefined4 *)(param_4 + 0x99));
  *(undefined1 *)puVar2 = *(undefined1 *)puVar7;
  if ((*(int *)(param_4 + 0x104) != 0) && (*(uint *)(param_4 + 0x108) < 0x41)) {
    __dest = memset((void *)(param_2 + 0x4f),0,0x41);
    memcpy(__dest,*(void **)(param_4 + 0x104),*(size_t *)(param_4 + 0x108));
  }
  if ((*(int *)(param_4 + 0x10c) != 0) && (*(uint *)(param_4 + 0x110) < 0x21)) {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(param_2 + 0x90) = 0;
    *(undefined4 *)(param_2 + 0x94) = uVar1;
    *(undefined4 *)(param_2 + 0x98) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(param_2 + 0x9c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    *(undefined4 *)(param_2 + 0xa0) = 0;
    *(undefined4 *)(param_2 + 0xa4) = uVar1;
    *(undefined4 *)(param_2 + 0xa8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(param_2 + 0xac) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    *(undefined4 *)(param_2 + 0xa9) = 0;
    *(undefined4 *)(param_2 + 0xad) = uVar1;
    memcpy((undefined4 *)(param_2 + 0x90),*(void **)(param_4 + 0x10c),*(size_t *)(param_4 + 0x110));
  }
  if ((*(int *)(param_4 + 0x114) != 0) && (*(uint *)(param_4 + 0x118) < 0x21)) {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(param_2 + 0xb1) = 0;
    *(undefined4 *)(param_2 + 0xb5) = uVar1;
    *(undefined4 *)(param_2 + 0xb9) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(param_2 + 0xbd) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    *(undefined4 *)(param_2 + 0xc1) = 0;
    *(undefined4 *)(param_2 + 0xc5) = uVar1;
    *(undefined4 *)(param_2 + 0xc9) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(param_2 + 0xcd) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    *(undefined4 *)(param_2 + 0xca) = 0;
    *(undefined4 *)(param_2 + 0xce) = uVar1;
    memcpy((undefined4 *)(param_2 + 0xb1),*(void **)(param_4 + 0x114),*(size_t *)(param_4 + 0x118));
  }
  if ((*(int *)(param_4 + 0x11c) != 0) && (*(uint *)(param_4 + 0x120) < 0x21)) {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(param_2 + 0xd2) = 0;
    *(undefined4 *)(param_2 + 0xd6) = uVar1;
    *(undefined4 *)(param_2 + 0xda) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(param_2 + 0xde) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    *(undefined4 *)(param_2 + 0xe2) = 0;
    *(undefined4 *)(param_2 + 0xe6) = uVar1;
    *(undefined4 *)(param_2 + 0xea) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(param_2 + 0xee) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    *(undefined4 *)(param_2 + 0xeb) = 0;
    *(undefined4 *)(param_2 + 0xef) = uVar1;
    memcpy((undefined4 *)(param_2 + 0xd2),*(void **)(param_4 + 0x11c),*(size_t *)(param_4 + 0x120));
  }
  puVar3 = *(undefined4 **)(param_4 + 0x74);
  if ((puVar3 != (undefined4 *)0x0) ||
     (puVar3 = *(undefined4 **)(param_4 + 0xa8), puVar3 != (undefined4 *)0x0)) {
    *(undefined4 *)(param_2 + 0x26) = *puVar3;
    *(undefined4 *)(param_2 + 0x2a) = puVar3[1];
  }
  if (*(void **)(param_4 + 0xac) != (void *)0x0) {
    memcpy((void *)(param_2 + 0xfc),*(void **)(param_4 + 0xac),*(size_t *)(param_4 + 0xb0));
    *(undefined4 *)(param_2 + 0x17c) = *(undefined4 *)(param_4 + 0xb0);
  }
  pbVar4 = *(byte **)(param_4 + 0x10);
  if (pbVar4 != (byte *)0x0) {
    bVar5 = *(byte *)(param_2 + 0xfa) & 2;
    *(byte *)(param_2 + 0xfa) = bVar5;
    *(byte *)(param_2 + 0xfa) = bVar5 | *pbVar4 & 0xfd;
    *(byte *)(param_2 + 0xfb) = pbVar4[1];
  }
  puVar8 = *(undefined2 **)(param_4 + 0x5c);
  if (puVar8 != (undefined2 *)0x0) {
    *(undefined2 *)(param_2 + 0x620) = *puVar8;
    *(undefined2 *)(param_2 + 0x622) = puVar8[1];
  }
  if ((param_3 == 0) &&
     (((sVar9 = *(short *)(param_4 + 0x9a), sVar9 != 0 ||
       (sVar9 = *(short *)(param_4 + 0xa4), sVar9 != 0)) && (*(short *)(param_2 + 0xf8) != sVar9))))
  {
    FUN_00054846(param_1,"Update peer %02x:%02x:%02x:%02x:%02x:%02x config_methods 0x%x -> 0x%x",
                 *(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
                 *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                 *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25),
                 *(short *)(param_2 + 0xf8),sVar9);
    *(short *)(param_2 + 0xf8) = sVar9;
  }
  return;
}
