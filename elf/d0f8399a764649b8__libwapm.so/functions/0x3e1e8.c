// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::swap<webrtc::SortKey<unsigned_long_long>>、FUN_0003b78a、FUN_0003b858，操作全局量 LAB_0003e1fa、LAB_0003e2da，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003e1e8
// 地址：0x3e1e8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003e1e8(SortKey *param_1,SortKey *param_2,int param_3,undefined4 param_4)

{
  SortKey *pSVar1;
  SortKey *pSVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  SortKey *pSVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  SortKey *pSVar10;
  uint uVar11;
  SortKey *pSVar12;
  int iVar13;
  int iVar14;
  bool bVar15;

LAB_0003e1fa:
  iVar14 = (int)param_2 - (int)param_1;
  if (0x100 < iVar14) {
    if (param_3 != 0) {
      uVar9 = *(uint *)(param_1 + 0x10);
      uVar11 = *(uint *)(param_1 + 0x14);
      uVar5 = *(uint *)(param_2 + -0x10);
      uVar8 = *(uint *)(param_2 + -0xc);
      param_3 = param_3 + -1;
      pSVar6 = param_1 + (iVar14 >> 5) * 0x10;
      uVar3 = *(uint *)pSVar6;
      uVar4 = *(uint *)(pSVar6 + 4);
      bVar15 = uVar4 <= uVar11;
      if (uVar11 == uVar4) {
        bVar15 = uVar3 <= uVar9;
      }
      if (bVar15) {
        bVar15 = uVar8 <= uVar11;
        if (uVar11 == uVar8) {
          bVar15 = uVar5 <= uVar9;
        }
        if (!bVar15) goto LAB_0003e2da;
        bVar15 = uVar8 <= uVar4;
        if (uVar4 == uVar8) {
          bVar15 = uVar5 <= uVar3;
        }
        if (!bVar15) goto LAB_0003e2ce;
      }
      else {
        bVar15 = uVar8 <= uVar4;
        if (uVar4 == uVar8) {
          bVar15 = uVar5 <= uVar3;
        }
        if (bVar15) {
          bVar15 = uVar8 <= uVar11;
          if (uVar11 == uVar8) {
            bVar15 = uVar5 <= uVar9;
          }
          if (!bVar15) {
LAB_0003e2ce:
            pSVar6 = param_2 + -0x10;
            goto LAB_0003e282;
          }
LAB_0003e2da:
          pSVar6 = param_1 + 0x10;
          goto LAB_0003e282;
        }
      }
LAB_0003e282:
      pSVar12 = param_1 + 0x20;
      std::swap<webrtc::SortKey<unsigned_long_long>>(param_1,pSVar6);
      pSVar6 = param_2;
      do {
        uVar3 = *(uint *)(param_1 + 4);
        pSVar10 = pSVar12 + -0x10;
        bVar15 = uVar3 <= *(uint *)(pSVar12 + -0xc);
        if (*(uint *)(pSVar12 + -0xc) == uVar3) {
          bVar15 = *(uint *)param_1 <= *(uint *)(pSVar12 + -0x10);
        }
        if (bVar15) {
          do {
            pSVar1 = pSVar6 + -0x10;
            pSVar2 = pSVar6 + -0xc;
            pSVar6 = pSVar6 + -0x10;
            bVar15 = *(uint *)pSVar2 <= uVar3;
            if (uVar3 == *(uint *)pSVar2) {
              bVar15 = *(uint *)pSVar1 <= *(uint *)param_1;
            }
          } while (!bVar15);
          if (pSVar6 <= pSVar10) goto code_r0x0003e2b6;
          std::swap<webrtc::SortKey<unsigned_long_long>>(pSVar10,pSVar6);
        }
        pSVar12 = pSVar12 + 0x10;
      } while( true );
    }
    iVar13 = (iVar14 >> 4) + -2 >> 1;
    while( true ) {
      pSVar6 = param_1 + iVar13 * 0x10;
      uVar7 = *(undefined4 *)(pSVar6 + 0xc);
      FUN_0003b78a(param_1,iVar13,iVar14 >> 4,uVar7,*(undefined4 *)pSVar6,
                   *(undefined4 *)(pSVar6 + 4),*(undefined4 *)(pSVar6 + 8),uVar7,
                   *(undefined4 *)pSVar6,*(undefined4 *)(pSVar6 + 4),*(undefined4 *)(pSVar6 + 8),
                   uVar7);
      if (iVar13 == 0) break;
      iVar13 = iVar13 + -1;
    }
    do {
      param_2 = param_2 + -0x10;
      FUN_0003b858(param_1,param_2,param_2);
    } while (0x10 < (int)param_2 - (int)param_1);
  }
  return;
code_r0x0003e2b6:
  FUN_0003e1e8(pSVar10,param_2,param_3,param_4);
  param_2 = pSVar10;
  goto LAB_0003e1fa;
}
