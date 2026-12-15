// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000250fc、FUN_000ebfbc，操作全局量 LAB_00059678，根据条件分支处理，包含循环遍历。
// 名称：FUN_00059668
// 地址：0x59668
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00059668(byte *param_1,uint *param_2,byte *param_3,byte *param_4)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  uint *puVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint *local_1c;
  byte *pbStack_18;

  puVar3 = param_2;
  if (param_2 == (uint *)0x0) goto LAB_00059678;
  do {
    if (*puVar3 == 0) {
      return 0xffffffff;
    }
LAB_00059678:
    pbVar4 = param_1;
    for (iVar1 = 0; *(int *)(param_1 + 0x3fc) != iVar1; iVar1 = iVar1 + 1) {
      if (*(int *)(pbVar4 + 0x40) != 0) {
        if ((param_2 == (uint *)0x0) || ((uint)*pbVar4 == *puVar3)) {
          *param_3 = *pbVar4;
          uVar5 = *(undefined4 *)(param_1 + iVar1 * 0x44 + 0x40);
          local_1c = param_2;
          pbStack_18 = param_3;
          iVar2 = FUN_000250fc(&local_1c);
          if (iVar2 < 0) {
            local_1c = (uint *)0x0;
          }
          FUN_000ebfbc(local_1c,uVar5);
          *param_4 = param_1[extraout_r1 + iVar1 * 0x44 + 1];
          return 0;
        }
      }
      pbVar4 = pbVar4 + 0x44;
    }
    puVar3 = puVar3 + 1;
    if (param_2 == (uint *)0x0) {
      return 0xffffffff;
    }
  } while( true );
}
