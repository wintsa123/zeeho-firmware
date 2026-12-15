// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0003f1ac、LAB_0003f1d6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003f154
// 地址：0x3f154
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003f154(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;

  puVar6 = param_2;
  puVar10 = param_1;
  while( true ) {
    iVar3 = (int)puVar6 - (int)param_1;
    if (iVar3 < 0x41) goto LAB_0003f1ac;
    if (param_3 == 0) break;
    uVar9 = param_1[1];
    uVar1 = puVar6[-1];
    param_3 = param_3 + -1;
    uVar4 = param_1[iVar3 >> 3];
    uVar2 = *param_1;
    if (uVar9 < uVar4) {
      if (uVar1 <= uVar4) {
        if (uVar9 < uVar1) goto LAB_0003f1d6;
        goto LAB_0003f1e2;
      }
LAB_0003f1ca:
      *param_1 = uVar4;
      param_1[iVar3 >> 3] = uVar2;
    }
    else if (uVar9 < uVar1) {
LAB_0003f1e2:
      *param_1 = uVar9;
      param_1[1] = uVar2;
    }
    else {
      if (uVar1 <= uVar4) goto LAB_0003f1ca;
LAB_0003f1d6:
      *param_1 = uVar1;
      puVar6[-1] = uVar2;
    }
    puVar5 = puVar6;
    puVar8 = param_1;
    while( true ) {
      do {
        puVar8 = puVar8 + 1;
        uVar4 = *puVar8;
      } while (uVar4 < *param_1);
      do {
        puVar5 = puVar5 + -1;
      } while (*param_1 < *puVar5);
      if (puVar5 <= puVar8) break;
      *puVar8 = *puVar5;
      *puVar5 = uVar4;
    }
    FUN_0003f154(puVar8,puVar6,param_3,puVar5,puVar10,param_2);
    puVar6 = puVar8;
  }
  iVar7 = (iVar3 >> 2) + -2 >> 1;
  while( true ) {
    puVar10 = (uint *)((uint)puVar10 & 0xffffff00);
    std::__adjust_heap<unsigned_int*,int,unsigned_int,__gnu_cxx::__ops::_Iter_less_iter>
              (param_1,iVar7,iVar3 >> 2,param_1[iVar7],puVar10);
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
  }
  do {
    puVar6 = puVar6 + -1;
    uVar4 = *puVar6;
    *puVar6 = *param_1;
    puVar10 = (uint *)((uint)puVar10 & 0xffffff00);
    std::__adjust_heap<unsigned_int*,int,unsigned_int,__gnu_cxx::__ops::_Iter_less_iter>
              (param_1,0,(int)puVar6 - (int)param_1 >> 2,uVar4,puVar10);
  } while (4 < (int)puVar6 - (int)param_1);
LAB_0003f1ac:
  return;
}
