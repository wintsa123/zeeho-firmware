// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004f3d8、FUN_0004f268、FUN_0004f390、FUN_0004f42c、fmaf，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004f4e0
// 地址：0x4f4e0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004f4e0(float param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;

  FUN_0004f3d8(param_2,param_2[0x11],param_2[0x2e]);
  FUN_0004f3d8(param_2,param_2[0x23],param_2[0x2f]);
  FUN_0004f268(0xa33877aa,param_2,param_2[0x34],param_2[0x36]);
  fVar9 = (float)FUN_0004f390(param_2[0x36],param_2[0x2e],param_2[3]);
  FUN_0004f268(0xbf800000,param_2,param_2[0x34],param_2[0x36]);
  fVar10 = (float)FUN_0004f390(param_2[0x36],param_2[0x2e],param_2[3]);
  if (param_1 <= fVar9 && fVar10 <= param_1) {
    FUN_0004f42c(param_1,fVar10,fVar9,param_2);
    iVar5 = *param_2;
    if (iVar5 != 0) {
      iVar7 = param_2[3];
      iVar2 = 0;
      pfVar3 = (float *)param_2[0x39];
      do {
        *pfVar3 = 0.0;
        if (iVar7 != 0) {
          iVar4 = param_2[0x30];
          iVar8 = 0;
          pfVar6 = (float *)param_2[0x36];
          fVar9 = 0.0;
          do {
            piVar1 = (int *)(iVar4 + iVar8);
            iVar8 = iVar8 + 0xc;
            fVar10 = *pfVar6;
            pfVar6 = pfVar6 + 1;
            fVar9 = fmaf(*(float *)(*piVar1 + iVar2),fVar10,fVar9);
            *pfVar3 = fVar9;
          } while (iVar8 != iVar7 * 0xc);
        }
        iVar2 = iVar2 + 4;
        pfVar3 = pfVar3 + 1;
      } while (iVar2 != iVar5 << 2);
    }
    return;
  }
  return;
}
