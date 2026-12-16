// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN_000a46ec、FUN_000a4688、FUN_000a4904、LZCOUNT，操作全局量 LAB_00030926、LAB_0003096e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003089c
// 地址：0x3089c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0003089c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint in_fpscr;
  float fVar8;
  uint local_30;
  int aiStack_2c [2];

  fVar8 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = FUN_000a46ec(param_3,(int)(fVar8 * 1000.0),&local_30);
  iVar1 = FUN_000a4688(param_5,(int)((ulonglong)((longlong)iVar1 * 0x6487fc80) >> 0x20) << 1,
                       aiStack_2c);
  aiStack_2c[0] = local_30 + aiStack_2c[0];
  if (0 < param_2) {
    iVar5 = 0x4000000;
    piVar7 = param_1;
    do {
      while( true ) {
        uVar2 = FUN_000a4904(0x56fc5048,2,
                             (int)((ulonglong)
                                   ((longlong)
                                    -(int)((ulonglong)((longlong)iVar1 * (longlong)iVar1) >> 0x20) *
                                   (longlong)
                                   ((int)((ulonglong)((longlong)iVar5 * (longlong)iVar5) >> 0x20) <<
                                   1)) >> 0x20) << 1,(aiStack_2c[0] + 3) * 2 + 8,&local_30);
        iVar3 = LZCOUNT(uVar2 ^ (int)uVar2 >> 0x1f);
        if ((int)local_30 < 0) break;
        iVar4 = uVar2 << (local_30 & 0xff);
        if (iVar3 <= (int)local_30) {
          if ((int)uVar2 < 1) {
            iVar3 = -0x7fffffff;
          }
          else {
            iVar3 = 0x7fffffff;
          }
          goto LAB_00030926;
        }
LAB_0003096e:
        iVar5 = iVar5 + 0x8000000;
        if (iVar4 < -0x7fffffff) {
          iVar4 = -0x7fffffff;
        }
        piVar6 = piVar7 + 1;
        *piVar7 = iVar4;
        piVar7 = piVar6;
        if (piVar6 == param_1 + param_2) {
          return;
        }
      }
      iVar4 = (int)uVar2 >> (-local_30 & 0xff);
      if ((int)-local_30 < 0x20 - iVar3) goto LAB_0003096e;
      iVar3 = 0;
LAB_00030926:
      piVar6 = piVar7 + 1;
      *piVar7 = iVar3;
      iVar5 = iVar5 + 0x8000000;
      piVar7 = piVar6;
    } while (piVar6 != param_1 + param_2);
  }
  return;
}
