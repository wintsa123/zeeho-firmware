// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorFloatToSignedFixed、__aeabi_f2lz、SBORROW4、FUN_0003a7c0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000206c0
// 地址：0x206c0
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000206c0(float param_1,int *param_2,uint *param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint *puVar3;
  uint *puVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  longlong lVar10;

  iVar7 = *param_2;
  param_4 = param_2[2] * param_4;
  if (iVar7 == 1) {
    iVar7 = VectorFloatToSignedFixed(param_1,0x20,0xf);
    if (param_4 != 0) {
      puVar3 = param_3;
      do {
        iVar8 = iVar7 * (short)*puVar3 >> 0xf;
        if (0x7ffe < iVar8) {
          iVar8 = 0x7fff;
        }
        if (iVar8 < -0x8000) {
          iVar8 = -0x8000;
        }
        puVar4 = (uint *)((int)puVar3 + 2);
        *(short *)puVar3 = (short)iVar8;
        puVar3 = puVar4;
      } while ((uint *)((int)param_3 + param_4 * 2) != puVar4);
    }
  }
  else if (iVar7 == 2) {
    lVar10 = __aeabi_f2lz(param_1 * 2.1474836e+09);
    if (param_4 != 0) {
      puVar3 = param_3;
      do {
        puVar4 = puVar3 + 1;
        iVar7 = (int)((ulonglong)(lVar10 * (int)*puVar3) >> 0x20);
        uVar6 = (uint)(lVar10 * (int)*puVar3) >> 0x1f | iVar7 * 2;
        iVar7 = iVar7 >> 0x1f;
        if ((int)(-(uint)(0x7fffffff < uVar6) - iVar7) < 0 !=
            (SBORROW4(0,iVar7) != SBORROW4(-iVar7,(uint)(0x7fffffff < uVar6)))) {
          uVar6 = 0x7fffffff;
          iVar7 = 0;
        }
        if ((int)((iVar7 + 1) - (uint)(uVar6 < 0x80000000)) < 0 !=
            (SBORROW4(iVar7,-1) != SBORROW4(iVar7 + 1,(uint)(uVar6 < 0x80000000)))) {
          uVar6 = 0x80000000;
        }
        *puVar3 = uVar6;
        puVar3 = puVar4;
      } while (param_3 + param_4 != puVar4);
    }
  }
  else {
    if (iVar7 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/Mixer.cpp","doVolume",0xcd,
                   "not supported format(%d)\n",iVar7);
      return 0xfffff450;
    }
    if (param_4 != 0) {
      pbVar2 = (byte *)((int)param_3 + -1);
      pbVar5 = pbVar2 + param_4;
      pbVar1 = pbVar2;
      do {
        pbVar1 = pbVar1 + 1;
        *pbVar1 = *pbVar1 + 0x80;
      } while (pbVar5 != pbVar1);
      uVar9 = VectorFloatToSignedFixed(param_1,0x20,7);
      pbVar1 = pbVar2;
      do {
        pbVar1 = pbVar1 + 1;
        iVar7 = (int)(short)(char)*pbVar1 * (int)(short)uVar9 * 0x200 >> 0x10;
        if (0x7e < iVar7) {
          iVar7 = 0x7f;
        }
        if (iVar7 < -0x80) {
          iVar7 = -0x80;
        }
        *pbVar1 = (byte)iVar7;
      } while (pbVar5 != pbVar1);
      do {
        pbVar2 = pbVar2 + 1;
        *pbVar2 = *pbVar2 ^ 0x80;
      } while (pbVar5 != pbVar2);
    }
  }
  return 0;
}
