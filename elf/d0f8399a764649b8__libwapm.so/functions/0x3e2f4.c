// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::swap<webrtc::SortKey<double>>、FUN_0003b9ec、FUN_0003babc，操作全局量 LAB_0003e306、LAB_0003e3de，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003e2f4
// 地址：0x3e2f4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003e2f4(SortKey *param_1,SortKey *param_2,int param_3,undefined4 param_4)

{
  SortKey *pSVar1;
  int iVar2;
  SortKey *pSVar3;
  undefined4 uVar4;
  int iVar5;
  SortKey *pSVar6;
  SortKey *pSVar7;
  double dVar8;
  double dVar9;
  double dVar10;

LAB_0003e306:
  iVar2 = (int)param_2 - (int)param_1;
  if (0x100 < iVar2) {
    if (param_3 != 0) {
      dVar10 = *(double *)(param_1 + 0x10);
      param_3 = param_3 + -1;
      pSVar3 = param_1 + (iVar2 >> 5) * 0x10;
      dVar8 = *(double *)(param_2 + -0x10);
      dVar9 = *(double *)pSVar3;
      if (dVar9 <= dVar10) {
        if (dVar10 < dVar8) {
LAB_0003e3de:
          pSVar3 = param_1 + 0x10;
          goto LAB_0003e37e;
        }
        if (dVar8 <= dVar9) goto LAB_0003e37e;
      }
      else {
        if (dVar9 < dVar8) goto LAB_0003e37e;
        if (dVar8 <= dVar10) goto LAB_0003e3de;
      }
      pSVar3 = param_2 + -0x10;
LAB_0003e37e:
      pSVar7 = param_1 + 0x20;
      std::swap<webrtc::SortKey<double>>(param_1,pSVar3);
      pSVar3 = param_2;
      do {
        pSVar6 = pSVar7 + -0x10;
        if (*(double *)param_1 <= *(double *)(pSVar7 + -0x10)) {
          do {
            pSVar1 = pSVar3 + -0x10;
            pSVar3 = pSVar3 + -0x10;
          } while (*(double *)param_1 < *(double *)pSVar1);
          if (pSVar3 <= pSVar6) goto code_r0x0003e3b6;
          std::swap<webrtc::SortKey<double>>(pSVar6,pSVar3);
        }
        pSVar7 = pSVar7 + 0x10;
      } while( true );
    }
    iVar5 = (iVar2 >> 4) + -2 >> 1;
    while( true ) {
      pSVar3 = param_1 + iVar5 * 0x10;
      uVar4 = *(undefined4 *)(pSVar3 + 0xc);
      FUN_0003b9ec(param_1,iVar5,iVar2 >> 4,uVar4,*(undefined4 *)pSVar3,*(undefined4 *)(pSVar3 + 4),
                   *(undefined4 *)(pSVar3 + 8),uVar4,*(undefined4 *)pSVar3,
                   *(undefined4 *)(pSVar3 + 4),*(undefined4 *)(pSVar3 + 8),uVar4);
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
    }
    do {
      param_2 = param_2 + -0x10;
      FUN_0003babc(param_1,param_2,param_2);
    } while (0x10 < (int)param_2 - (int)param_1);
  }
  return;
code_r0x0003e3b6:
  FUN_0003e2f4(pSVar6,param_2,param_3,param_4);
  param_2 = pSVar6;
  goto LAB_0003e306;
}
