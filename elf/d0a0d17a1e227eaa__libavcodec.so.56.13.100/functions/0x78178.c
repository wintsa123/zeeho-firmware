// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00078178
// 地址：0x78178
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00078178(float param_1,int param_2,uint *param_3,int param_4)

{
  uint uVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;

  uVar5 = *param_3;
  if (0 < (int)uVar5) {
    uVar7 = param_3[0x15];
    uVar8 = param_3[0x16];
    if (0 < (int)uVar8) {
      if (uVar8 == 1) {
        uVar8 = 0;
        puVar6 = param_3;
        do {
          uVar1 = puVar6[1];
          pfVar2 = (float *)(param_2 + uVar1 * 4);
          fVar9 = param_1 * (float)puVar6[0xb];
          do {
            uVar1 = uVar1 + 1;
            if ((int)uVar1 < param_4) {
              uVar3 = ~((int)uVar7 >> (uVar8 & 0xff)) & 1;
            }
            else {
              uVar3 = 0;
            }
            *pfVar2 = *pfVar2 + fVar9;
            pfVar2 = pfVar2 + 1;
            fVar9 = fVar9 * (float)param_3[0x17];
          } while (uVar3 != 0);
          uVar8 = uVar8 + 1;
          puVar6 = puVar6 + 1;
        } while (uVar5 != uVar8);
        return;
      }
      uVar1 = 0;
      puVar6 = param_3;
      do {
        uVar3 = puVar6[1];
        pfVar2 = (float *)(param_2 + uVar3 * 4);
        fVar9 = param_1 * (float)puVar6[0xb];
        do {
          uVar3 = uVar3 + uVar8;
          if ((int)uVar3 < param_4) {
            uVar4 = ~((int)uVar7 >> (uVar1 & 0xff)) & 1;
          }
          else {
            uVar4 = 0;
          }
          *pfVar2 = *pfVar2 + fVar9;
          pfVar2 = pfVar2 + uVar8;
          fVar9 = fVar9 * (float)param_3[0x17];
        } while (uVar4 != 0);
        uVar1 = uVar1 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar1 != uVar5);
    }
  }
  return;
}
