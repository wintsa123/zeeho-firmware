// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019e524，操作全局量 DAT_003624e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_001a9e78
// 地址：0x1a9e78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a9e78(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)(param_1 + 0x8fc);
  do {
    puVar2 = puVar2 + 1;
    (*DAT_003624e0)(*puVar2);
    *puVar2 = 0;
  } while (puVar2 != (undefined4 *)(param_1 + 0xa00));
  uVar1 = (uint)*(byte *)(param_1 + 0xa88);
  if ((int)(uVar1 << 0x1e) < 0) {
    (*DAT_003624e0)(*(undefined4 *)(param_1 + 0xa7c));
    uVar1 = *(byte *)(param_1 + 0xa88) & 0xfffffffd;
    *(char *)(param_1 + 0xa88) = (char)uVar1;
  }
  *(undefined4 *)(param_1 + 0xa7c) = 0;
  if ((int)(uVar1 << 0x1f) < 0) {
    (*DAT_003624e0)(*(undefined4 *)(param_1 + 0xa78));
    *(byte *)(param_1 + 0xa88) = *(byte *)(param_1 + 0xa88) & 0xfe;
  }
  *(undefined4 *)(param_1 + 0xa78) = 0;
  FUN_0019e524(param_1 + 0x668);
  return;
}
