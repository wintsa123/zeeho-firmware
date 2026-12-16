// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c1778，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c1da0
// 地址：0xc1da0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000c1da0(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  uint local_60 [4];
  uint local_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;

  local_60[0] = *param_2;
  local_60[1] = param_2[1];
  local_60[2] = param_2[2];
  local_60[3] = param_2[3];
  uVar8 = 0;
  uVar9 = 0;
  local_50 = param_2[4];
  uStack_4c = param_2[5];
  uStack_48 = param_2[6];
  uStack_44 = param_2[7];
  local_40 = param_2[8];
  uStack_3c = param_2[9];
  uStack_38 = param_2[10];
  uStack_34 = param_2[0xb];
  local_30 = param_2[0xc];
  uStack_2c = param_2[0xd];
  uStack_28 = param_2[0xe];
  uStack_24 = param_2[0xf];
  FUN_000c1778(local_60);
  uVar5 = 0;
  iVar4 = param_1 + -1;
  uVar3 = 0;
  do {
    bVar12 = 6 < uVar5;
    bVar11 = uVar5 == 7;
    if (uVar5 < 8) {
      bVar12 = 0xe < uVar3;
      bVar11 = uVar3 == 0xf;
    }
    if (bVar12 && !bVar11) {
      *(char *)(iVar4 + 1) = (char)uVar8;
      uVar5 = uVar5 - 8;
    }
    else {
      uVar6 = local_60[uVar3];
      uVar7 = uVar5 - 0x20;
      uVar10 = 0x20 - uVar5;
      uVar1 = uVar5 & 0xff;
      uVar3 = uVar3 + 1;
      uVar2 = uVar5 & 0xff;
      uVar5 = uVar5 + 0x14;
      uVar9 = uVar9 | 0 << uVar1 | uVar6 << (uVar7 & 0xff) | uVar6 >> (uVar10 & 0xff);
      uVar8 = uVar8 | uVar6 << uVar2;
      *(char *)(iVar4 + 1) = (char)uVar8;
    }
    iVar4 = iVar4 + 1;
    uVar8 = uVar8 >> 8 | uVar9 << 0x18;
    uVar9 = uVar9 >> 8;
  } while (param_1 + 0x37 != iVar4);
  return;
}
