// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_003473c6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00347348
// 地址：0x347348
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00347348(undefined1 *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;

  if (0 < param_2) {
    puVar9 = param_1 + param_2;
    do {
      while( true ) {
        uVar3 = param_5[2];
        iVar4 = *param_5;
        uVar5 = uVar3 & 7;
        iVar7 = param_5[4];
        bVar1 = *(byte *)(iVar4 + (uVar3 >> 3));
        if ((int)uVar3 < iVar7) {
          uVar3 = uVar3 + 1;
        }
        param_5[2] = uVar3;
        if (-1 < (int)(((uint)bVar1 << uVar5) << 0x18)) break;
        if (0 < param_3) {
          iVar6 = 0;
          puVar8 = param_1;
          while( true ) {
            iVar6 = iVar6 + 1;
            uVar2 = (undefined1)(((uint)*(byte *)(iVar4 + (uVar3 >> 3)) << (uVar3 & 7) & 0xff) >> 7)
            ;
            if ((int)uVar3 < iVar7) {
              param_5[2] = uVar3 + 1;
              *puVar8 = uVar2;
            }
            else {
              param_5[2] = uVar3;
              *puVar8 = uVar2;
            }
            if (iVar6 == param_3) break;
            puVar8 = puVar8 + param_4;
            uVar3 = param_5[2];
            iVar4 = *param_5;
            iVar7 = param_5[4];
          }
        }
LAB_003473c6:
        param_1 = param_1 + 1;
        if (param_1 == puVar9) {
          return;
        }
      }
      if (param_3 < 1) goto LAB_003473c6;
      iVar4 = 0;
      puVar8 = param_1;
      do {
        iVar4 = iVar4 + 1;
        *puVar8 = 0;
        puVar8 = puVar8 + param_4;
      } while (param_3 != iVar4);
      param_1 = param_1 + 1;
    } while (param_1 != puVar9);
  }
  return;
}
