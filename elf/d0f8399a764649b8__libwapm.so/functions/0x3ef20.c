// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0003ef78、LAB_0003efa2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003ef20
// 地址：0x3ef20
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003ef20(ushort *param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar7;
  int iVar8;
  ushort *puVar9;
  ushort *puVar10;

  puVar7 = param_2;
  puVar10 = param_1;
  while( true ) {
    iVar5 = (int)puVar7 - (int)param_1;
    if (iVar5 < 0x21) goto LAB_0003ef78;
    if (param_3 == 0) break;
    uVar2 = param_1[1];
    uVar3 = puVar7[-1];
    param_3 = param_3 + -1;
    uVar4 = param_1[iVar5 >> 2];
    uVar1 = *param_1;
    if (uVar2 < uVar4) {
      if (uVar3 <= uVar4) {
        if (uVar2 < uVar3) goto LAB_0003efa2;
        goto LAB_0003efae;
      }
LAB_0003ef96:
      *param_1 = uVar4;
      param_1[iVar5 >> 2] = uVar1;
    }
    else if (uVar2 < uVar3) {
LAB_0003efae:
      *param_1 = uVar2;
      param_1[1] = uVar1;
    }
    else {
      if (uVar3 <= uVar4) goto LAB_0003ef96;
LAB_0003efa2:
      *param_1 = uVar3;
      puVar7[-1] = uVar1;
    }
    puVar6 = puVar7;
    puVar9 = param_1;
    while( true ) {
      do {
        puVar9 = puVar9 + 1;
        uVar2 = *puVar9;
      } while (uVar2 < *param_1);
      do {
        puVar6 = puVar6 + -1;
      } while (*param_1 < *puVar6);
      if (puVar6 <= puVar9) break;
      *puVar9 = *puVar6;
      *puVar6 = uVar2;
    }
    FUN_0003ef20(puVar9,puVar7,param_3,puVar6,puVar10,param_2);
    puVar7 = puVar9;
  }
  iVar8 = (iVar5 >> 1) + -2 >> 1;
  while( true ) {
    puVar10 = (ushort *)((uint)puVar10 & 0xffffff00);
    std::__adjust_heap<unsigned_short*,int,unsigned_short,__gnu_cxx::__ops::_Iter_less_iter>
              (param_1,iVar8,iVar5 >> 1,param_1[iVar8],puVar10);
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
  }
  do {
    puVar7 = puVar7 + -1;
    uVar2 = *puVar7;
    *puVar7 = *param_1;
    puVar10 = (ushort *)((uint)puVar10 & 0xffffff00);
    std::__adjust_heap<unsigned_short*,int,unsigned_short,__gnu_cxx::__ops::_Iter_less_iter>
              (param_1,0,(int)puVar7 - (int)param_1 >> 1,uVar2,puVar10);
  } while (2 < (int)puVar7 - (int)param_1);
LAB_0003ef78:
  return;
}
