// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__adjust_heap<short*,int,short,__gnu_cxx::__ops::_Iter_less_iter>，操作全局量 LAB_0003ee5a、LAB_0003ee88，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003ee00
// 地址：0x3ee00
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003ee00(short *param_1,short *param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  short *psVar9;
  short *psVar10;

  psVar7 = param_2;
  psVar10 = param_1;
  while( true ) {
    iVar5 = (int)psVar7 - (int)param_1;
    if (iVar5 < 0x21) goto LAB_0003ee5a;
    if (param_3 == 0) break;
    sVar2 = param_1[1];
    sVar3 = psVar7[-1];
    param_3 = param_3 + -1;
    sVar4 = param_1[iVar5 >> 2];
    sVar1 = *param_1;
    if (sVar2 < sVar4) {
      if (sVar3 <= sVar4) {
        if (sVar2 < sVar3) goto LAB_0003ee88;
        goto LAB_0003ee94;
      }
LAB_0003ee7c:
      *param_1 = sVar4;
      param_1[iVar5 >> 2] = sVar1;
    }
    else if (sVar2 < sVar3) {
LAB_0003ee94:
      *param_1 = sVar2;
      param_1[1] = sVar1;
    }
    else {
      if (sVar3 <= sVar4) goto LAB_0003ee7c;
LAB_0003ee88:
      *param_1 = sVar3;
      psVar7[-1] = sVar1;
    }
    psVar6 = psVar7;
    psVar9 = param_1;
    while( true ) {
      do {
        psVar9 = psVar9 + 1;
        sVar2 = *psVar9;
      } while (sVar2 < *param_1);
      do {
        psVar6 = psVar6 + -1;
      } while (*param_1 < *psVar6);
      if (psVar6 <= psVar9) break;
      *psVar9 = *psVar6;
      *psVar6 = sVar2;
    }
    FUN_0003ee00(psVar9,psVar7,param_3,psVar6,psVar10,param_2);
    psVar7 = psVar9;
  }
  iVar8 = (iVar5 >> 1) + -2 >> 1;
  while( true ) {
    psVar10 = (short *)((uint)psVar10 & 0xffffff00);
    std::__adjust_heap<short*,int,short,__gnu_cxx::__ops::_Iter_less_iter>
              (param_1,iVar8,iVar5 >> 1,(int)param_1[iVar8],psVar10);
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
  }
  do {
    psVar7 = psVar7 + -1;
    sVar2 = *psVar7;
    *psVar7 = *param_1;
    psVar10 = (short *)((uint)psVar10 & 0xffffff00);
    std::__adjust_heap<short*,int,short,__gnu_cxx::__ops::_Iter_less_iter>
              (param_1,0,(int)psVar7 - (int)param_1 >> 1,(int)sVar2,psVar10);
  } while (2 < (int)psVar7 - (int)param_1);
LAB_0003ee5a:
  return;
}
