// 功能：执行 8 点子带 DCT：对 8 个输入频域样本做蝶形变换，使用高 32 位乘法常量并舍入为 int16 输出。
// 名称：dct2_8
// 地址：0x7e868
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* dct2_8(short*, int const*) */

void dct2_8(short *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  iVar1 = param_2[4];
  iVar7 = param_2[3];
  iVar10 = *param_2 + param_2[7];
  iVar5 = *param_2 - param_2[7];
  iVar3 = iVar7 + iVar1;
  iVar8 = param_2[1] + param_2[6];
  iVar2 = iVar10 - iVar3;
  iVar4 = param_2[2] + param_2[5];
  iVar11 = param_2[2] - param_2[5];
  iVar6 = param_2[1] - param_2[6];
  iVar9 = iVar8 + iVar4;
  iVar4 = default_mul_32s_32s_hi(0x2d413ccd,(iVar8 - iVar4) + iVar2);
  iVar3 = iVar10 + iVar3 + iVar9;
  *param_1 = (short)((uint)(iVar3 + 0x8000) >> 0x10);
  param_1[4] = (short)((uint)(iVar3 + iVar9 * -2 + 0x8000) >> 0x10);
  iVar7 = ((iVar7 - iVar1) + iVar11) / 2;
  iVar1 = (iVar6 + iVar5) / 2;
  iVar2 = iVar2 + iVar4 * 4;
  param_1[2] = (short)((uint)(iVar2 + 0x8000) >> 0x10);
  param_1[6] = (short)(iVar2 + iVar4 * -8 + 0x4000 >> 0xf);
  iVar4 = default_mul_32s_32s_hi(0x2d413ccd,(iVar11 + iVar6) / 2);
  iVar3 = iVar5 / 2 + iVar4 * 4;
  iVar2 = default_mul_32s_32s_hi(0x187de2a7,iVar1 - iVar7);
  iVar5 = iVar3 + iVar4 * -8;
  iVar4 = default_mul_32s_32s_hi(0x22a2f4f8,iVar7);
  iVar4 = iVar4 * 4 + iVar2 * -4;
  iVar1 = default_mul_32s_32s_hi(0x539eba45,iVar1);
  param_1[3] = (short)((iVar5 - iVar4) + 0x4000 >> 0xf);
  param_1[5] = (short)(iVar4 + iVar5 + 0x4000 >> 0xf);
  iVar1 = iVar1 * 4 + iVar2 * -4;
  param_1[7] = (short)((iVar3 - iVar1) + 0x1000 >> 0xd);
  param_1[1] = (short)(iVar1 + iVar3 + 0x4000 >> 0xf);
  return;
}
