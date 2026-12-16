// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fff、0x10000、0x40000。
// 名称：FUN_00028430
// 地址：0x28430
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00028430(int param_1,int *param_2,int *param_3,int *param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;

  iVar5 = *param_3;
  iVar3 = param_3[1];
  if (0 < param_6) {
    iVar4 = *param_4;
    iVar6 = param_4[1];
    iVar8 = 0;
    iVar11 = 0;
    do {
      sVar2 = *(short *)(param_1 + iVar8);
      uVar9 = 0x7fff;
      iVar10 = (int)((uint6)((int6)*param_2 * (int6)sVar2 + (int6)iVar4 * 0x10000) >> 0x10) * 4;
      iVar4 = (int)((uint6)((int6)iVar10 * (int6)(short)(-iVar5 >> 0xe) +
                           (int6)(iVar6 + (((int)((ulonglong)
                                                  ((longlong)iVar10 *
                                                  (longlong)
                                                  (short)(ushort)((uint)(iVar5 * -0x40000) >> 0x12))
                                                 >> 0x10) >> 0xd) + 1 >> 1)) * 0x10000) >> 0x10);
      *param_4 = iVar4;
      iVar6 = (int)((uint6)((int6)iVar10 * (int6)(short)(-iVar3 >> 0xe) +
                           (int6)(((int)((ulonglong)
                                         ((longlong)iVar10 *
                                         (longlong)(short)(ushort)((uint)(iVar3 * -0x40000) >> 0x12)
                                         ) >> 0x10) >> 0xd) + 1 >> 1) * 0x10000) >> 0x10);
      iVar7 = param_2[1];
      iVar1 = iVar10 + 0x3fff >> 0xe;
      param_4[1] = iVar6;
      iVar4 = (int)((uint6)((int6)iVar7 * (int6)sVar2 + (int6)iVar4 * 0x10000) >> 0x10);
      *param_4 = iVar4;
      iVar6 = (int)((uint6)((int6)param_2[2] * (int6)sVar2 + (int6)iVar6 * 0x10000) >> 0x10);
      param_4[1] = iVar6;
      if ((iVar10 + 0x3fff < 0x20000000) && (uVar9 = 0x8000, -0x8001 < iVar1)) {
        uVar9 = (undefined2)iVar1;
      }
      iVar11 = iVar11 + 1;
      *(undefined2 *)(param_5 + iVar8) = uVar9;
      iVar8 = iVar8 + param_7 * 2;
    } while (param_6 != iVar11);
  }
  return;
}
