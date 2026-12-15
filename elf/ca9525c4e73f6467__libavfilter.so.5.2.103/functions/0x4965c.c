// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0004973a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004965c
// 地址：0x4965c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0004965c(int param_1,int param_2,int *param_3,int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  char cVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;

  pfVar9 = (float *)param_3[2];
  pfVar1 = (float *)*param_3;
  pfVar8 = (float *)param_3[1];
  if ((0 < param_6) && (0 < param_5)) {
    pfVar11 = pfVar1 + param_5;
    iVar10 = 0;
    do {
      iVar5 = param_1 + 3;
      pfVar2 = pfVar1;
      pfVar6 = pfVar9;
      pfVar7 = pfVar8;
      do {
        while( true ) {
          pfVar3 = pfVar2 + 1;
          uVar12 = (uint)(*pfVar7 * 0.70710677 + *pfVar2 * 0.57735026 + *pfVar6 * 0.4082483);
          cVar4 = (char)uVar12;
          if ((uVar12 & 0xffffff00) != 0) {
            cVar4 = (char)((int)-uVar12 >> 0x1f);
          }
          *(char *)(iVar5 + -3) = cVar4;
          uVar12 = (uint)(*pfVar6 * -0.8164966 + *pfVar2 * 0.57735026);
          cVar4 = (char)uVar12;
          if ((uVar12 & 0xffffff00) != 0) {
            cVar4 = (char)((int)-uVar12 >> 0x1f);
          }
          *(char *)(iVar5 + -2) = cVar4;
          uVar12 = (uint)(*pfVar7 * -0.70710677 + *pfVar2 * 0.57735026 + *pfVar6 * 0.4082483);
          pfVar2 = pfVar3;
          if ((uVar12 & 0xffffff00) == 0) break;
          *(char *)(iVar5 + -1) = (char)((int)-uVar12 >> 0x1f);
          iVar5 = iVar5 + 3;
          pfVar6 = pfVar6 + 1;
          pfVar7 = pfVar7 + 1;
          if (pfVar11 == pfVar3) goto LAB_0004973a;
        }
        *(char *)(iVar5 + -1) = (char)uVar12;
        iVar5 = iVar5 + 3;
        pfVar6 = pfVar6 + 1;
        pfVar7 = pfVar7 + 1;
      } while (pfVar11 != pfVar3);
LAB_0004973a:
      iVar10 = iVar10 + 1;
      param_1 = param_1 + param_2;
      pfVar8 = pfVar8 + param_4;
      pfVar1 = pfVar1 + param_4;
      pfVar9 = pfVar9 + param_4;
      pfVar11 = pfVar11 + param_4;
    } while (param_6 != iVar10);
  }
  return;
}
