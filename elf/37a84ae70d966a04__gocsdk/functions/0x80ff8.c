// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006fb60、memset，操作全局量 PTR_LAB_000afa90，根据条件分支处理，包含循环遍历。
// 名称：FUN_00080ff8
// 地址：0x80ff8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00080ff8(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  size_t __n;
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  uVar2 = param_3 + 3U & 0xfffffffc;
  param_1[1] = uVar2;
  param_1[2] = uVar2 - 1;
  *param_1 = &PTR_LAB_000afa90;
  uVar1 = FUN_0006fb60(uVar2 << 2,0x10);
  param_1[3] = uVar1;
  uVar1 = FUN_0006fb60((param_4 + param_1[2]) * 4,0x10);
  param_1[4] = uVar1;
  __n = (param_1[1] - param_3) * 4;
  memset((void *)param_1[3],0,__n);
  if (param_3 != 0) {
    puVar3 = param_2 + param_3;
    puVar4 = (undefined4 *)(param_1[3] + __n);
    do {
      puVar3 = puVar3 + -1;
      *puVar4 = *puVar3;
      puVar4 = puVar4 + 1;
    } while (puVar3 != param_2);
  }
  memset((void *)param_1[4],0,(param_4 + param_1[2]) * 4);
  return param_1;
}
