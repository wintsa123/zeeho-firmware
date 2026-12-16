// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b814c8，操作全局量 LAB_41b816dc、LAB_41b8176e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b816b0
// 地址：0x41b816b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

short * FUN_41b816b0(int param_1,int *param_2,short *param_3,short *param_4,undefined4 *param_5,
                    int param_6)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  FUN_41b814c8();
  iVar9 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 0x10);
  psVar5 = (short *)(iVar2 + *param_2 * 8);
  psVar6 = (short *)*param_5;
LAB_41b816dc:
  do {
    if ((param_6 == 0) || (param_4 <= param_3)) goto LAB_41b8176e;
    if ((short *)(iVar2 + iVar9 * 8) <= psVar5) {
      param_3 = param_4;
LAB_41b8176e:
      *param_5 = psVar6;
      *param_2 = (int)psVar5 - *(int *)(param_1 + 0x10) >> 3;
      return param_3;
    }
    sVar1 = param_3[2];
    iVar11 = (int)sVar1;
    psVar7 = psVar6;
    if (iVar11 < psVar5[2]) {
LAB_41b816f6:
      param_3 = param_3 + 4;
      psVar6 = psVar7;
      goto LAB_41b816dc;
    }
    if (psVar5[2] == iVar11) {
      iVar11 = (int)*param_3;
      iVar4 = (int)*psVar5;
      iVar10 = (uint)(ushort)param_3[1] + iVar11;
      iVar8 = (uint)(ushort)psVar5[1] + iVar4;
      if ((iVar11 <= iVar4) || (iVar11 <= iVar8)) {
        if (iVar11 < iVar4) {
          if (iVar10 < iVar4) goto LAB_41b816f6;
          iVar11 = iVar4;
        }
        iVar4 = iVar10;
        if (iVar8 <= iVar10) {
          iVar4 = iVar8;
        }
        if (iVar4 != iVar11) {
          *psVar6 = (short)iVar11;
          psVar6[2] = sVar1;
          param_6 = param_6 + -1;
          psVar6[1] = (short)iVar4 - (short)iVar11;
          psVar7 = psVar6 + 4;
          *(char *)(psVar6 + 3) =
               (char)((int)(short)(ushort)*(byte *)(param_3 + 3) *
                      (int)(short)(ushort)*(byte *)(psVar5 + 3) +
                      ((uint)((int)(short)(ushort)*(byte *)(param_3 + 3) *
                             (int)(short)(ushort)*(byte *)(psVar5 + 3)) >> 8) + 0x80 >> 8);
        }
        if (iVar10 < iVar8) goto LAB_41b816f6;
      }
    }
    else if ((iVar11 < iVar9) &&
            (psVar3 = *(short **)(*(int *)(param_1 + 4) + iVar11 * 8 + 4), psVar3 != (short *)0x0))
    {
      psVar5 = psVar3;
      goto LAB_41b816dc;
    }
    psVar5 = psVar5 + 4;
    psVar6 = psVar7;
  } while( true );
}
