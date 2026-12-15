// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00282284、av_log、FUN_0028043c，使用字符串 "Interlaced error concealment is not fully imp…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00282410
// 地址：0x282410
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00282410(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;

  *(undefined4 *)(param_1 + 0xdcc) = param_4;
  *(undefined4 *)(param_1 + 0xdc8) = param_3;
  *(undefined4 *)(param_1 + 0x10b8) = param_8;
  *(undefined4 *)(param_1 + 0x764) = param_9;
  *(undefined4 *)(param_1 + 0x10ac) = param_6;
  *(undefined4 *)(param_1 + 0x10b0) = param_7;
  puVar5 = (undefined4 *)(param_1 + 0xdd0);
  puVar9 = param_5;
  do {
    puVar10 = puVar9 + 4;
    uVar1 = puVar9[1];
    uVar2 = puVar9[2];
    uVar6 = puVar9[3];
    *puVar5 = *puVar9;
    puVar5[1] = uVar1;
    puVar5[2] = uVar2;
    puVar5[3] = uVar6;
    puVar5 = puVar5 + 4;
    puVar9 = puVar10;
  } while (puVar10 != param_5 + 0x10);
  FUN_00282284(param_1);
  uVar3 = *(uint *)(*(int *)(param_1 + 0x254) + 800);
  *(int *)(param_1 + 0x10c0) = *(int *)(param_1 + 0x10c0) + 2;
  iVar7 = 8 >> (uVar3 & 0xff);
  *(int *)(param_1 + 0x10c4) = *(int *)(param_1 + 0x10c4) + 2;
  *(int *)(param_1 + 0x10c8) = *(int *)(param_1 + 0x10c8) + 2;
  *(int *)(param_1 + 0x10cc) = *(int *)(param_1 + 0x10cc) + 2;
  *(int *)(param_1 + 0x10d0) = *(int *)(param_1 + 0x10d0) + 1;
  *(int *)(param_1 + 0x10d4) = *(int *)(param_1 + 0x10d4) + 1;
  *(int *)(param_1 + 0x10f0) = *(int *)(param_1 + 0x10f0) + iVar7 * 2;
  *(int *)(param_1 + 0x10f4) = *(int *)(param_1 + 0x10f4) + iVar7;
  *(int *)(param_1 + 0x10f8) = iVar7 + *(int *)(param_1 + 0x10f8);
  (**(code **)(param_1 + 0x7ec))(*(undefined4 *)(param_1 + 0x17e4));
  piVar11 = *(int **)(param_1 + 0x640);
  iVar8 = *(int *)(param_1 + 0x2e4) *
          *(int *)(param_1 + 0x10b0) * (0x10 >> (*(uint *)(param_1 + 0x176c) & 0xff)) +
          *(int *)(param_1 + 0x10ac) * (0x10 >> (*(uint *)(param_1 + 0x1768) & 0xff));
  iVar7 = piVar11[1];
  iVar4 = piVar11[2];
  *(int *)(param_1 + 0x10f0) =
       *piVar11 +
       (*(int *)(param_1 + 0x2e0) * *(int *)(param_1 + 0x10b0) + *(int *)(param_1 + 0x10ac)) * 0x10;
  *(int *)(param_1 + 0x10f4) = iVar7 + iVar8;
  *(int *)(param_1 + 0x10f8) = iVar8 + iVar4;
  if (param_2 != 0) {
    av_log(*(undefined4 *)(param_1 + 0x254),0x30,
           "Interlaced error concealment is not fully implemented\n");
  }
  FUN_0028043c(param_1,*(undefined4 *)(param_1 + 0x17e4));
  return;
}
