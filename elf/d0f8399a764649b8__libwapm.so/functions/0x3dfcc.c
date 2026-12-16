// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__adjust_heap<double*,int,double,__gnu_cxx::__ops::_Iter_less_iter>，操作全局量 LAB_0003e02a、LAB_0003e06e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003dfcc
// 地址：0x3dfcc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003dfcc(double *param_1,double *param_2,int param_3)

{
  double *pdVar1;
  undefined4 uVar2;
  double *pdVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  double *pdVar7;
  double dVar8;
  double dVar9;
  double dVar10;

  while( true ) {
    iVar4 = (int)param_2 - (int)param_1;
    if (iVar4 < 0x81) goto LAB_0003e02a;
    if (param_3 == 0) break;
    dVar10 = param_1[1];
    uVar5 = *(undefined4 *)param_1;
    uVar2 = *(undefined4 *)((int)param_1 + 4);
    param_3 = param_3 + -1;
    pdVar7 = param_1 + (iVar4 >> 4);
    dVar8 = param_2[-1];
    dVar9 = *pdVar7;
    if (dVar9 <= dVar10) {
      if (dVar8 <= dVar10) {
        if (dVar9 < dVar8) goto LAB_0003e06e;
        goto LAB_0003e05a;
      }
LAB_0003e082:
      *param_1 = dVar10;
      *(undefined4 *)(param_1 + 1) = uVar5;
      *(undefined4 *)((int)param_1 + 0xc) = uVar2;
    }
    else if (dVar8 <= dVar9) {
      if (dVar8 <= dVar10) goto LAB_0003e082;
LAB_0003e06e:
      *param_1 = dVar8;
      *(undefined4 *)(param_2 + -1) = uVar5;
      *(undefined4 *)((int)param_2 + -4) = uVar2;
    }
    else {
LAB_0003e05a:
      *param_1 = dVar9;
      *(undefined4 *)pdVar7 = uVar5;
      *(undefined4 *)((int)pdVar7 + 4) = uVar2;
    }
    pdVar3 = param_2;
    pdVar7 = param_1;
    while( true ) {
      do {
        pdVar7 = pdVar7 + 1;
        dVar8 = *pdVar7;
      } while (dVar8 < *param_1);
      do {
        pdVar1 = pdVar3 + -1;
        pdVar3 = pdVar3 + -1;
      } while (*param_1 < *pdVar1);
      if (pdVar3 <= pdVar7) break;
      *pdVar7 = *pdVar1;
      *pdVar3 = dVar8;
    }
    FUN_0003dfcc(pdVar7,param_2,param_3);
    param_2 = pdVar7;
  }
  iVar6 = (iVar4 >> 3) + -2 >> 1;
  pdVar7 = param_1 + iVar6 + 1;
  while( true ) {
    pdVar7 = pdVar7 + -1;
    std::__adjust_heap<double*,int,double,__gnu_cxx::__ops::_Iter_less_iter>
              (SUB84(*pdVar7,0),param_1,iVar6,iVar4 >> 3,0);
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
  }
  do {
    pdVar7 = param_2 + -1;
    dVar8 = *pdVar7;
    uVar5 = *(undefined4 *)((int)param_1 + 4);
    *(undefined4 *)pdVar7 = *(undefined4 *)param_1;
    *(undefined4 *)((int)param_2 + -4) = uVar5;
    std::__adjust_heap<double*,int,double,__gnu_cxx::__ops::_Iter_less_iter>
              (SUB84(dVar8,0),param_1,0,(int)pdVar7 - (int)param_1 >> 3,0);
    param_2 = pdVar7;
  } while (8 < (int)pdVar7 - (int)param_1);
LAB_0003e02a:
  return;
}
