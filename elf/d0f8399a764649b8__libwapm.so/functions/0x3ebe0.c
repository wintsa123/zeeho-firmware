// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__adjust_heap<char*,int,char,__gnu_cxx::__ops::_Iter_less_iter>，操作全局量 LAB_0003ec34、LAB_0003ec5a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003ebe0
// 地址：0x3ebe0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003ebe0(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;

  pbVar6 = param_2;
  pbVar10 = param_1;
  while( true ) {
    iVar8 = (int)pbVar6 - (int)param_1;
    if (iVar8 < 0x11) goto LAB_0003ec34;
    if (param_3 == 0) break;
    bVar3 = param_1[1];
    bVar4 = pbVar6[-1];
    param_3 = param_3 + -1;
    bVar2 = param_1[iVar8 >> 1];
    bVar1 = *param_1;
    if (bVar3 < bVar2) {
      if (bVar4 <= bVar2) {
        if (bVar3 < bVar4) goto LAB_0003ec5a;
        goto LAB_0003ec66;
      }
LAB_0003ec50:
      *param_1 = bVar2;
      param_1[iVar8 >> 1] = bVar1;
    }
    else if (bVar3 < bVar4) {
LAB_0003ec66:
      *param_1 = bVar3;
      param_1[1] = bVar1;
    }
    else {
      if (bVar4 <= bVar2) goto LAB_0003ec50;
LAB_0003ec5a:
      *param_1 = bVar4;
      pbVar6[-1] = bVar1;
    }
    pbVar5 = pbVar6;
    pbVar7 = param_1;
    while( true ) {
      do {
        pbVar7 = pbVar7 + 1;
        bVar3 = *pbVar7;
      } while (bVar3 < *param_1);
      do {
        pbVar5 = pbVar5 + -1;
      } while (*param_1 < *pbVar5);
      if (pbVar5 <= pbVar7) break;
      *pbVar7 = *pbVar5;
      *pbVar5 = bVar3;
    }
    FUN_0003ebe0(pbVar7,pbVar6,param_3,pbVar5,pbVar10,param_2);
    pbVar6 = pbVar7;
  }
  iVar9 = iVar8 + -2 >> 1;
  while( true ) {
    pbVar10 = (byte *)((uint)pbVar10 & 0xffffff00);
    std::__adjust_heap<char*,int,char,__gnu_cxx::__ops::_Iter_less_iter>
              (param_1,iVar9,iVar8,param_1[iVar9],pbVar10);
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
  }
  do {
    pbVar6 = pbVar6 + -1;
    bVar3 = *pbVar6;
    *pbVar6 = *param_1;
    pbVar10 = (byte *)((uint)pbVar10 & 0xffffff00);
    std::__adjust_heap<char*,int,char,__gnu_cxx::__ops::_Iter_less_iter>
              (param_1,0,(int)pbVar6 - (int)param_1,bVar3,pbVar10);
  } while (1 < (int)pbVar6 - (int)param_1);
LAB_0003ec34:
  return;
}
