// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0003eff2、DAT_000518e8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003efa0
// 地址：0x3efa0
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_0003efa0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  int local_30;

  uVar2 = *(uint *)(param_1 + 0x24);
  if ((uVar2 == 1) && (*(int *)(param_1 + 0x28) == 1)) {
    return 3;
  }
  iVar1 = 0;
  puVar3 = (uint *)0x518cc;
  do {
    puVar3 = puVar3 + 1;
    uVar5 = *puVar3;
    bVar11 = uVar5 <= uVar2;
    if (uVar2 == uVar5) {
LAB_0003eff2:
      uVar6 = (&DAT_000518e8)[iVar1];
      iVar4 = *(int *)(param_1 + 0xd8);
      uVar5 = uVar6 + 7 & (int)uVar6 >> 0x20;
      if (!bVar11) {
        uVar5 = uVar6;
      }
      uVar5 = (int)uVar5 >> 3;
      if (*(uint *)(iVar4 + 8) == uVar5) {
        uVar7 = (&DAT_00051900)[iVar1];
        uVar6 = uVar7 + 7 & (int)uVar7 >> 0x20;
        if (*(uint *)(iVar4 + 8) < uVar5) {
          uVar6 = uVar7;
        }
        if (*(int *)(iVar4 + 0xc) == (int)uVar6 >> 3) {
          if ((int)uVar2 < 2) {
            local_30 = 0;
          }
          else {
            uVar7 = 1;
            local_30 = 0;
            do {
              iVar8 = (int)uVar6 >> 3;
              uVar9 = uVar5;
              if (uVar7 != 3 || *(int *)(param_1 + 0x28) != 5) {
                iVar8 = 1;
                uVar9 = 1;
              }
              uVar7 = uVar7 + 1;
              if ((uVar9 == *(uint *)(iVar4 + 0x5c)) && (iVar8 == *(int *)(iVar4 + 0x60))) {
                local_30 = local_30 + 1;
              }
              iVar4 = iVar4 + 0x54;
            } while (uVar2 != uVar7);
          }
          if (uVar2 - 1 == local_30) {
            return iVar1;
          }
        }
      }
    }
    else {
      uVar6 = *(int *)(param_1 + 0x28) - 4;
      bVar10 = uVar6 == 1;
      if (uVar6 < 2) {
        bVar10 = uVar2 == 4;
      }
      bVar11 = 2 < uVar5;
      if (uVar5 != 3) {
        bVar10 = false;
      }
      if (bVar10) goto LAB_0003eff2;
    }
    iVar1 = iVar1 + 1;
    if (iVar1 == 6) {
      return -1;
    }
  } while( true );
}
