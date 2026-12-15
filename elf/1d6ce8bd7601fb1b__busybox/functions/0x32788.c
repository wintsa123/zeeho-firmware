// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_0008f50c、FUN_0008a950、FUN_0009856e、FUN_000977ac、FUN_000985a2，使用字符串 "%s: "，并访问全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_00032788
// 地址：0x32788
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00032788(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  bool bVar12;
  uint uVar13;
  undefined8 uVar14;
  longlong lVar15;
  int iVar16;

  piVar10 = (int *)(param_1 + -4);
  iVar16 = param_2;
  do {
    piVar10 = piVar10 + 1;
    if (*piVar10 == 0) {
      return;
    }
    if ((DAT_000d9a98 & 0x4000) != 0 || DAT_000d9230 != 0) {
      if (iVar16 == 0) {
        thunk_FUN_0008f50c(10,param_2,DAT_000d9230,0,param_1,0,param_3);
      }
      FUN_0008a950("%s:\n",*(undefined4 *)(*piVar10 + 4));
      iVar16 = 0;
    }
    uVar11 = *(undefined4 *)(*piVar10 + 4);
    iVar1 = FUN_0009856e(uVar11);
    if (iVar1 == 0) {
      FUN_000977ac("can\'t open \'%s\'",uVar11);
      DAT_000d922c = 1;
      uVar7 = extraout_r1;
LAB_000327f0:
      iVar9 = 0;
      lVar15 = (ulonglong)uVar7 << 0x20;
    }
    else {
      iVar9 = 0;
      iVar6 = 0;
      while (iVar4 = FUN_000985a2(iVar1), iVar4 != 0) {
        if ((*(char *)(iVar4 + 0x13) != '.') ||
           (((DAT_000d9a98 & 0x402) != 0 &&
            (((int)(DAT_000d9a98 << 0x1e) < 0 ||
             ((*(char *)(iVar4 + 0x14) != '\0' && (*(short *)(iVar4 + 0x14) != 0x2e)))))))) {
          uVar2 = FUN_00081270(uVar11,iVar4 + 0x13);
          uVar3 = FUN_00097984();
          iVar4 = FUN_00031d7c(uVar2,uVar3,0);
          if (iVar4 == 0) {
            FUN_0008603c(uVar2);
          }
          else {
            *(int *)(iVar4 + 8) = iVar6;
            *(undefined4 *)(iVar4 + 0xc) = 1;
            iVar9 = iVar9 + 1;
            iVar6 = iVar4;
          }
        }
      }
      FUN_00098558(iVar1);
      uVar7 = extraout_r1_00;
      if (iVar6 == 0) goto LAB_000327f0;
      lVar15 = FUN_00091e16(iVar9);
      piVar5 = (int *)((int)lVar15 + -4);
      do {
        piVar5 = piVar5 + 1;
        *piVar5 = iVar6;
        iVar6 = *(int *)(iVar6 + 8);
      } while (iVar6 != 0);
    }
    param_2 = (int)((ulonglong)lVar15 >> 0x20);
    iVar1 = (int)lVar15;
    if ((DAT_000d9a98 & 0x120) != 0) {
      if (iVar1 == 0) {
        uVar7 = 0;
        uVar8 = 0;
      }
      else {
        piVar5 = (int *)(iVar1 + -4);
        uVar7 = 1;
        uVar8 = 0;
        while( true ) {
          piVar5 = piVar5 + 1;
          param_2 = 0;
          if (*piVar5 == 0) break;
          uVar14 = *(undefined8 *)(*piVar5 + 0x38);
          uVar13 = (uint)uVar14;
          bVar12 = CARRY4(uVar13,uVar7);
          uVar7 = uVar13 + uVar7;
          uVar8 = (int)((ulonglong)uVar14 >> 0x20) + uVar8 + bVar12;
        }
      }
      FUN_0008a950("total %llu\n",param_2,uVar7 >> 1 | uVar8 << 0x1f,uVar8 >> 1);
      param_2 = extraout_r1_01;
    }
    if (iVar9 != 0) {
      FUN_00032114(iVar1,iVar9);
      FUN_0003267c(iVar1,iVar9);
      param_2 = extraout_r1_02;
      if ((int)(DAT_000d9a98 << 0x11) < 0) {
        uVar11 = FUN_00091e22(iVar1,2);
        iVar6 = FUN_00091d6e(iVar1,2);
        param_2 = 0;
        if (iVar6 != 0) {
          FUN_00032114(uVar11);
          FUN_00032788(uVar11,0);
          FUN_0008603c(uVar11);
          param_2 = extraout_r1_03;
        }
      }
      if (iVar1 != 0) {
        piVar5 = (int *)(iVar1 + -4);
        while( true ) {
          piVar5 = piVar5 + 1;
          iVar6 = *piVar5;
          if (iVar6 == 0) break;
          if (*(int *)(iVar6 + 0xc) != 0) {
            FUN_0008603c(*(undefined4 *)(iVar6 + 4));
          }
          FUN_0008603c(iVar6);
        }
        FUN_0008603c(iVar1);
        param_2 = extraout_r1_04;
      }
    }
  } while( true );
}
