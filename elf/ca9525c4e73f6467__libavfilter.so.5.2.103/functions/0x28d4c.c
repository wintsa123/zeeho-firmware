// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN_0007d5ac、CARRY4、sin、pow，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00028d4c
// 地址：0x28d4c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00028d4c(int *param_1,int *param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 uint param_7,int param_8,undefined4 param_9,undefined4 param_10)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  float fVar9;
  double dVar10;
  double dVar11;

  iVar8 = *param_1;
  iVar6 = *param_2;
  if (0 < param_3) {
    iVar7 = 0;
    dVar10 = (double)VectorSignedToFloat(param_9,(byte)(in_fpscr >> 0x16) & 3);
    iVar4 = 0;
    do {
      uVar1 = iVar7 * param_5;
      dVar11 = (double)FUN_0007d5ac(param_7 + uVar1,
                                    param_8 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(param_7,uVar1));
      dVar11 = dVar11 / dVar10;
      if (dVar11 < 1.0) {
        if (dVar11 < 0.0) {
          dVar11 = 0.0;
        }
      }
      else {
        dVar11 = 1.0;
      }
      switch(param_10) {
      case 1:
        dVar11 = sin(dVar11 * 3.141592653589793 * 0.5);
        break;
      case 2:
        dVar11 = pow((dVar11 + dVar11) - 1.0,3.0);
        dVar11 = cos((dVar11 + 1.0) * 0.7853981633974483);
        dVar11 = 1.0 - dVar11;
        break;
      case 3:
        dVar11 = cos(dVar11 * 3.141592653589793);
        dVar11 = (1.0 - dVar11) * 0.5;
        break;
      case 4:
        dVar11 = pow(0.1,(1.0 - dVar11) * 5.0);
        break;
      case 5:
        dVar11 = (1.0 - dVar11) * (dVar11 - 1.0) + 1.0;
        break;
      case 6:
        dVar11 = dVar11 * dVar11;
        break;
      case 7:
        dVar11 = dVar11 * dVar11 * dVar11;
        break;
      case 8:
        dVar11 = SQRT(dVar11);
        break;
      case 9:
        dVar11 = cbrt(dVar11);
      }
      iVar2 = iVar4;
      if (0 < param_4) {
        iVar2 = param_4 + iVar4;
        pfVar3 = (float *)(iVar6 + iVar4 * 4);
        pfVar5 = (float *)(iVar4 * 4 + iVar8);
        do {
          fVar9 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          *pfVar5 = (float)((double)fVar9 * dVar11);
          pfVar5 = pfVar5 + 1;
        } while ((float *)(iVar6 + iVar2 * 4) != pfVar3);
      }
      iVar7 = iVar7 + 1;
      iVar4 = iVar2;
    } while (iVar7 < param_3);
  }
  return;
}
