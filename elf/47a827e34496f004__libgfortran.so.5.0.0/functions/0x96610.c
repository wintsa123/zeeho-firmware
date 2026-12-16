// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ca9c、SBORROW4、FUN_0009ca30、FUN_00098d18、FUN_00095068，使用字符串 "POS=specifier must be positive"，并访问全局量 LAB_0009669a，根据条件分支处理。
// 名称：FUN_00096610
// 地址：0x96610
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00096610(uint *param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  __locale_t p_Var3;
  int iVar4;
  code *pcVar5;
  int extraout_r1;
  undefined4 uVar6;
  int extraout_r1_00;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;

  uVar8 = *param_1;
  uVar2 = param_1[0x27];
  if ((((param_2 != 0) && (*(int *)(uVar2 + 0x3c) != 1)) && ((int)(uVar8 << 0x18) < 0)) &&
     (*(int *)(uVar2 + 0x1d0) == 0)) {
    *(undefined4 *)(uVar2 + 0x1d4) = 0xfffffffe;
  }
  if ((param_1[0x29] != *(uint *)(uVar2 + 0x28)) &&
     (-1 < (int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1a))) {
    iVar4 = FUN_0009ca9c();
    if (iVar4 != 0) {
      pcVar5 = *(code **)(**(int **)(param_1[0x27] + 4) + 8);
      (*pcVar5)(*(int **)(param_1[0x27] + 4),pcVar5,iVar4,iVar4 >> 0x1f,1);
    }
    (**(code **)(**(int **)(param_1[0x27] + 4) + 0x18))();
  }
  if ((int)(uVar8 << 0xe) < 0) {
    uVar2 = param_1[0x27];
    if (*(int *)(uVar2 + 0x2c) == 3) {
      uVar9 = param_1[0x16];
      uVar10 = param_1[0x17];
      if ((int)uVar10 < (int)(uint)(uVar9 == 0)) {
        pcVar7 = "POS=specifier must be positive";
      }
      else {
        iVar4 = *(int *)(uVar2 + 0x9c);
        bVar12 = uVar9 < *(uint *)(uVar2 + 0x98);
        if ((int)((uVar10 - iVar4) - (uint)bVar12) < 0 !=
            (SBORROW4(uVar10,iVar4) != SBORROW4(uVar10 - iVar4,(uint)bVar12))) {
          param_1[8] = uVar9;
          param_1[9] = uVar10;
          if (param_1[0x29] == 0) {
            *(undefined4 *)(uVar2 + 0x24) = 0;
          }
          if (uVar10 == *(uint *)(uVar2 + 0xac) && uVar9 == *(uint *)(uVar2 + 0xa8)) {
            if ((int)(uVar8 << 0x16) < 0) goto LAB_0009669a;
            goto LAB_00096772;
          }
          FUN_0009ca30(uVar2);
          pcVar5 = *(code **)(**(int **)(param_1[0x27] + 4) + 8);
          (*pcVar5)(*(int **)(param_1[0x27] + 4),pcVar5,param_1[0x16] - 1,
                    (param_1[0x17] - 1) + (uint)(param_1[0x16] != 0),0);
          if (-1 < extraout_r1_00) {
            uVar9 = param_1[0x27];
            uVar2 = param_1[0x17];
            *(uint *)(uVar9 + 0xa8) = param_1[0x16];
            *(uint *)(uVar9 + 0xac) = uVar2;
            goto LAB_0009676a;
          }
LAB_0009689a:
          pcVar7 = (char *)0x0;
          uVar6 = 5000;
          goto LAB_00096818;
        }
        pcVar7 = "POS=specifier too large";
      }
    }
    else {
      pcVar7 = "POS=specifier not allowed, Try OPEN with ACCESS=\'stream\'";
    }
  }
  else {
LAB_0009676a:
    if (-1 < (int)(uVar8 << 0x16)) {
      uVar2 = param_1[0x27];
LAB_00096772:
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1a)) {
        FUN_00098d18(*(undefined4 *)(uVar2 + 4));
        uVar2 = param_1[0x27];
      }
      *(uint *)(uVar2 + 0x28) = param_1[0x29];
      param_1[0x2d] = *(uint *)(uVar2 + 0x1c);
      FUN_00095068(param_1);
      if (param_2 == 0) {
        if ((param_1[0x31] != 0) || ((int)((uint)(byte)param_1[0x32] << 0x1d) < 0)) {
          iVar4 = *(int *)(param_1[0x27] + 0x3c);
          goto joined_r0x0009682a;
        }
        uVar2 = param_1[0x27];
        *(undefined4 *)(uVar2 + 0x14) = 1;
      }
      else {
        uVar2 = param_1[0x27];
        if ((*(int *)(uVar2 + 0x14) != 0) && (*(int *)(uVar2 + 0x2c) != 3)) {
          pcVar7 = "Cannot READ after a nonadvancing WRITE";
          goto LAB_00096814;
        }
      }
      iVar4 = *(int *)(uVar2 + 0x3c);
joined_r0x0009682a:
      if (iVar4 == 0) {
        p_Var3 = uselocale(DAT_000c4a1c);
        param_1[0x3e] = (uint)p_Var3;
        if (((uVar8 & 0x8080) == 0) && (param_1[0x3d] == 0)) {
          FUN_00096594(param_1,0,0,0,0,1);
        }
      }
      return;
    }
    uVar9 = param_1[8];
    uVar10 = param_1[9];
    if ((int)uVar10 < (int)(uint)(uVar9 == 0)) {
      pcVar7 = "Record number must be positive";
    }
    else {
      uVar2 = param_1[0x27];
      iVar4 = *(int *)(uVar2 + 0x9c);
      bVar12 = uVar9 < *(uint *)(uVar2 + 0x98);
      if ((int)((uVar10 - iVar4) - (uint)bVar12) < 0 !=
          (SBORROW4(uVar10,iVar4) != SBORROW4(uVar10 - iVar4,(uint)bVar12))) {
LAB_0009669a:
        if (*(int *)(uVar2 + 0x3c) == 0) {
          FUN_0009ca9c(uVar2);
          uVar2 = param_1[0x27];
        }
        if (param_1[0x29] == 0) {
          uVar9 = param_1[8] - 1;
          lVar1 = (ulonglong)*(uint *)(uVar2 + 0x88) * (ulonglong)uVar9;
          iVar11 = (int)((ulonglong)lVar1 >> 0x20) +
                   *(uint *)(uVar2 + 0x88) * ((param_1[9] - 1) + (uint)(param_1[8] != 0)) +
                   uVar9 * *(int *)(uVar2 + 0x8c);
          uVar13 = (**(code **)(**(int **)(uVar2 + 4) + 0x10))();
          iVar4 = (int)((ulonglong)uVar13 >> 0x20);
          bVar12 = (uint)lVar1 < (uint)uVar13;
          if ((int)((iVar11 - iVar4) - (uint)bVar12) < 0 ==
              (SBORROW4(iVar11,iVar4) != SBORROW4(iVar11 - iVar4,(uint)bVar12))) {
            pcVar7 = "Non-existing record number";
            goto LAB_00096814;
          }
          uVar2 = param_1[0x27];
        }
        uVar9 = param_1[8] - 1;
        lVar1 = (ulonglong)*(uint *)(uVar2 + 0x88) * (ulonglong)uVar9;
        pcVar5 = *(code **)(**(int **)(uVar2 + 4) + 8);
        (*pcVar5)(*(int **)(uVar2 + 4),pcVar5,(int)lVar1,
                  (int)((ulonglong)lVar1 >> 0x20) +
                  *(uint *)(uVar2 + 0x88) * ((param_1[9] - 1) + (uint)(param_1[8] != 0)) +
                  uVar9 * *(int *)(uVar2 + 0x8c),0);
        if (extraout_r1 < 0) goto LAB_0009689a;
        uVar2 = param_1[0x27];
        if (*(int *)(uVar2 + 0x2c) == 3) {
          uVar6 = 0x1389;
          pcVar7 = "Record number not allowed for stream access data transfer";
          goto LAB_00096818;
        }
        goto LAB_00096772;
      }
      pcVar7 = "Record number too large";
    }
  }
LAB_00096814:
  uVar6 = 0x138a;
LAB_00096818:
  _gfortran_generate_error(param_1,uVar6,pcVar7);
  return;
}
