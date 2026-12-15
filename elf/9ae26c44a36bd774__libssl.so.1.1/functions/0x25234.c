// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024210、FUN_00024788、FUN_000251fc、FUN_00042048、FUN_0002427c，使用字符串 "ssl/record/rec_layer_d1.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025234
// 地址：0x25234
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00025234(int param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  undefined1 auStack_1c [4];

  iVar1 = FUN_00024210(*(undefined4 *)(*(int *)(param_1 + 0xf20) + 0x20));
  if (iVar1 != 0) {
    psVar3 = *(short **)(param_1 + 0xf20);
    if ((psVar3[0xe] != *psVar3) || (*(int *)(param_1 + 0x65c) != 0)) {
      return 1;
    }
    while (iVar1 = FUN_00024210(*(undefined4 *)(psVar3 + 0x10)), iVar1 != 0) {
      FUN_00024788(param_1,*(int *)(param_1 + 0xf20) + 0x1c);
      iVar1 = FUN_000251fc(param_1,param_1 + 0x8e0,auStack_1c);
      if (iVar1 == 0) {
        FUN_00042048(param_1,0x50,0x1a8,0x44,"ssl/record/rec_layer_d1.c",0x109);
        return 0;
      }
      iVar2 = FUN_0002427c(param_1,iVar1);
      if ((iVar2 == 0) || (iVar1 = FUN_00029664(param_1,iVar1), iVar1 == 0)) {
        iVar1 = FUN_000428d0(param_1);
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        *(undefined4 *)(param_1 + 0x8e8) = 0;
        *(undefined4 *)(param_1 + 0xee4) = 0;
      }
      else {
        iVar1 = FUN_00024604(param_1,*(int *)(param_1 + 0xf20) + 0x24,param_1 + 0x908);
        if (iVar1 < 0) {
          return 0;
        }
      }
      psVar3 = *(short **)(param_1 + 0xf20);
    }
  }
  psVar3 = *(short **)(param_1 + 0xf20);
  psVar3[0xe] = *psVar3 + 1;
  psVar3[0x12] = *psVar3;
  return 1;
}
