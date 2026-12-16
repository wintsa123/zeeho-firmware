// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000257a0、free，使用字符串 "TDLS: Clear state for peer %02x:%02x:%02x:%02…"，并访问全局量 LAB_0003e452_1，读写参数对象字段。
// 名称：FUN_0003d64c
// 地址：0x3d64c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003d64c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  FUN_000204c8(2,"TDLS: Clear state for peer %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
               *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),
               *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11));
  FUN_000257a0(0x3f9a9,param_1,param_2);
  FUN_000257a0(&LAB_0003e452_1,param_1,param_2);
  *(undefined4 *)(param_2 + 8) = 0;
  *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) & 0xfe;
  *(undefined4 *)(param_2 + 0x134) = 0;
  free(*(void **)(param_2 + 0x154));
  *(undefined4 *)(param_2 + 0x154) = 0;
  free(*(void **)(param_2 + 0x180));
  *(undefined4 *)(param_2 + 0x180) = 0;
  free(*(void **)(param_2 + 0x184));
  *(undefined4 *)(param_2 + 0x184) = 0;
  free(*(void **)(param_2 + 0x188));
  *(undefined4 *)(param_2 + 0x188) = 0;
  free(*(void **)(param_2 + 400));
  *(undefined4 *)(param_2 + 400) = 0;
  free(*(void **)(param_2 + 0x198));
  *(undefined4 *)(param_2 + 0x198) = 0;
  free(*(void **)(param_2 + 0x1a0));
  *(undefined4 *)(param_2 + 0x1a0) = 0;
  free(*(void **)(param_2 + 0x1a8));
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_2 + 0x1a8) = 0;
  *(undefined4 *)(param_2 + 0xf8) = 0;
  *(undefined4 *)(param_2 + 0xa4) = 0;
  *(undefined4 *)(param_2 + 0x100) = 0;
  *(undefined1 *)(param_2 + 0x194) = 0;
  *(undefined1 *)(param_2 + 0x1b0) = 0;
  *(undefined4 *)(param_2 + 0x130) = 0;
  *(undefined4 *)(param_2 + 0x1b4) = 0;
  *(undefined4 *)(param_2 + 0x128) = 0;
  *(undefined4 *)(param_2 + 300) = 0;
  *(undefined4 *)(param_2 + 0x105) = 0;
  *(undefined4 *)(param_2 + 0x109) = uVar1;
  *(undefined4 *)(param_2 + 0x10d) = uVar2;
  *(undefined4 *)(param_2 + 0x111) = uVar3;
  *(undefined4 *)(param_2 + 0x115) = 0;
  *(undefined4 *)(param_2 + 0x119) = uVar1;
  *(undefined4 *)(param_2 + 0x11d) = uVar2;
  *(undefined4 *)(param_2 + 0x121) = uVar3;
  *(undefined4 *)(param_2 + 0x12) = 0;
  *(undefined4 *)(param_2 + 0x16) = uVar1;
  *(undefined4 *)(param_2 + 0x1a) = uVar2;
  *(undefined4 *)(param_2 + 0x1e) = uVar3;
  *(undefined4 *)(param_2 + 0x22) = 0;
  *(undefined4 *)(param_2 + 0x26) = uVar1;
  *(undefined4 *)(param_2 + 0x2a) = uVar2;
  *(undefined4 *)(param_2 + 0x2e) = uVar3;
  *(undefined4 *)(param_2 + 0x32) = 0;
  *(undefined4 *)(param_2 + 0x36) = uVar1;
  *(undefined4 *)(param_2 + 0x3a) = uVar2;
  *(undefined4 *)(param_2 + 0x3e) = uVar3;
  *(undefined4 *)(param_2 + 0x42) = 0;
  *(undefined4 *)(param_2 + 0x46) = uVar1;
  *(undefined4 *)(param_2 + 0x4a) = uVar2;
  *(undefined4 *)(param_2 + 0x4e) = uVar3;
  return;
}
