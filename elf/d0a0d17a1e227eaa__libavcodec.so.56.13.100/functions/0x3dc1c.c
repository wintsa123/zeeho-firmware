// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00033150、av_malloc、VectorSignedToFloat、sincos，操作全局量 LAB_0003dd2a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003dc1c
// 地址：0x3dc1c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0003dc1c(void *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  double in_d0;
  double dVar9;
  double dVar10;
  double dVar11;
  double local_58;
  double local_50;

  iVar5 = 1;
  iVar7 = 1 << (param_2 & 0xff);
  memset(param_1,0,0x40);
  *(int *)((int)param_1 + 0x10) = iVar7;
  *(uint *)((int)param_1 + 0x14) = param_2;
  iVar2 = FUN_00033150(param_1,param_2 - 2,param_3);
  if (-1 < iVar2) {
    if ((uint)(iVar7 / 2) < 0x1fffffff) {
      iVar2 = av_malloc(iVar7 / 2 << 2);
      *(int *)((int)param_1 + 0x18) = iVar2;
      if (iVar2 != 0) {
        iVar1 = iVar7 >> 2;
        if (*(int *)((int)param_1 + 0x3c) == 0) {
          *(int *)((int)param_1 + 0x1c) = iVar2 + iVar1 * 4;
        }
        else {
          if (*(int *)((int)param_1 + 0x3c) != 1) goto LAB_0003dd2a;
          iVar5 = 2;
          *(int *)((int)param_1 + 0x1c) = iVar2 + 4;
        }
        in_fpscr = in_fpscr & 0xfffffff;
        if (0.0 <= in_d0) {
          dVar10 = 0.0;
        }
        else {
          dVar10 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
        }
        iVar6 = 0;
        iVar8 = 0;
        while (iVar8 < iVar1) {
          dVar11 = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
          dVar9 = (double)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
          sincos(((dVar11 + dVar10 + 0.125) * 6.283185307179586) / dVar9,&local_50,&local_58);
          pfVar3 = (float *)(iVar2 + iVar6);
          pfVar4 = (float *)(*(int *)((int)param_1 + 0x1c) + iVar6);
          iVar6 = iVar6 + iVar5 * 4;
          *pfVar3 = (float)-(local_58 * SQRT(ABS(in_d0)));
          *pfVar4 = (float)-(local_50 * SQRT(ABS(in_d0)));
          iVar8 = iVar8 + 1;
        }
        return 0;
      }
    }
    else {
      *(undefined4 *)((int)param_1 + 0x18) = 0;
    }
  }
LAB_0003dd2a:
  FUN_0003dc08(param_1);
  return 0xffffffff;
}
