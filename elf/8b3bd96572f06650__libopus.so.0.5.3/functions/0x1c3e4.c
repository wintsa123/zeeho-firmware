// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e890，操作全局量 LAB_0001c456、LAB_0001c476，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c3e4
// 地址：0x1c3e4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001c3e4(short *param_1,undefined2 *param_2,undefined2 *param_3,int param_4,int param_5,
                 undefined2 *param_6)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined2 uStack_6a;
  short asStack_68 [2];
  int local_64;
  uint local_60;
  undefined2 *local_5c;
  int local_58;
  short *local_54;
  undefined1 *local_50;
  short *local_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int local_3c;

  local_54 = param_1;
  local_58 = param_5 * 2;
  iVar1 = -(param_5 * 2 + 7U & 0xfffffff8);
  local_5c = param_3;
  local_50 = (undefined1 *)((int)asStack_68 + (iVar1 - ((param_5 + param_4) * 2 + 7U & 0xfffffff8)))
  ;
  if (param_5 < 1) {
    if (param_4 < 1) {
      return;
    }
LAB_0001c456:
    psVar3 = local_54 + -1;
    iVar11 = 0;
    psVar2 = (short *)(local_50 + local_58);
    do {
      psVar3 = psVar3 + 1;
      iVar11 = iVar11 + 1;
      *psVar2 = *psVar3;
      psVar2 = psVar2 + 1;
    } while (iVar11 < param_4);
    if (0 < param_5) goto LAB_0001c476;
    if (param_4 < 4) {
      iVar11 = 0;
      goto LAB_0001c592;
    }
LAB_0001c49a:
    iVar11 = 0;
    iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar15 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_60 = param_4 - 4U >> 2;
    local_4c = local_54 + local_60 * 4 + 4;
    psVar3 = local_54;
    puVar5 = local_5c;
    puVar14 = local_50;
    local_64 = param_4;
    do {
      local_48 = iVar11;
      iStack_44 = iVar7;
      local_40 = iVar8;
      local_3c = iVar15;
      FUN_0001e890((int)asStack_68 + iVar1,puVar14,&local_48,param_5);
      iVar12 = (int)*psVar3 + (local_48 + 0x800 >> 0xc);
      if (iVar12 < 0x8000) {
        if (iVar12 < -0x8000) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = (undefined2)iVar12;
        }
      }
      else {
        uVar4 = 0x7fff;
      }
      *puVar5 = uVar4;
      iVar12 = (int)psVar3[1] + (iStack_44 + 0x800 >> 0xc);
      if (iVar12 < 0x8000) {
        if (iVar12 < -0x8000) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = (undefined2)iVar12;
        }
      }
      else {
        uVar4 = 0x7fff;
      }
      puVar5[1] = uVar4;
      iVar12 = (int)psVar3[2] + (local_40 + 0x800 >> 0xc);
      if (iVar12 < 0x8000) {
        if (iVar12 < -0x8000) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = (undefined2)iVar12;
        }
      }
      else {
        uVar4 = 0x7fff;
      }
      puVar5[2] = uVar4;
      iVar12 = (int)psVar3[3] + (local_3c + 0x800 >> 0xc);
      if (iVar12 < 0x8000) {
        if (iVar12 < -0x8000) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = (undefined2)iVar12;
        }
      }
      else {
        uVar4 = 0x7fff;
      }
      puVar5[3] = uVar4;
      psVar3 = psVar3 + 4;
      puVar14 = puVar14 + 8;
      puVar5 = puVar5 + 4;
    } while (psVar3 != local_4c);
    iVar11 = (local_60 + 1) * 4;
    param_4 = local_64;
  }
  else {
    puVar6 = (undefined2 *)((int)asStack_68 + iVar1 + -2);
    puVar5 = param_2 + param_5;
    do {
      puVar5 = puVar5 + -1;
      puVar6 = puVar6 + 1;
      *puVar6 = *puVar5;
    } while (puVar5 != param_2);
    puVar5 = param_6 + param_5;
    puVar6 = (undefined2 *)(local_50 + -2);
    do {
      puVar5 = puVar5 + -1;
      puVar6 = puVar6 + 1;
      *puVar6 = *puVar5;
    } while (puVar5 != param_6);
    if (0 < param_4) goto LAB_0001c456;
LAB_0001c476:
    psVar2 = param_6 + -1;
    psVar3 = local_54 + param_4;
    iVar11 = 0;
    do {
      psVar3 = psVar3 + -1;
      iVar11 = iVar11 + 1;
      psVar2 = psVar2 + 1;
      *psVar2 = *psVar3;
    } while (iVar11 < param_5);
    if (3 < param_4) goto LAB_0001c49a;
    iVar11 = 0;
  }
  if (param_4 <= iVar11) {
    return;
  }
LAB_0001c592:
  local_4c = (short *)0xffff8000;
  do {
    if (param_5 < 1) {
      sVar10 = local_54[iVar11];
      sVar9 = 0;
LAB_0001c60e:
      sVar9 = sVar9 + sVar10;
    }
    else {
      iVar7 = 0;
      psVar3 = (short *)(local_50 + iVar11 * 2);
      psVar2 = (short *)((int)asStack_68 + iVar1);
      do {
        psVar13 = psVar2 + 1;
        iVar7 = (int)*psVar2 * (int)*psVar3 + iVar7;
        psVar3 = psVar3 + 1;
        psVar2 = psVar13;
      } while (psVar13 != (short *)((int)asStack_68 + local_58 + iVar1));
      sVar10 = local_54[iVar11];
      iVar8 = iVar7 + 0x800 >> 0xc;
      iVar7 = sVar10 + iVar8;
      if (iVar7 < 0x8000) {
        if (-0x8001 < iVar7) {
          sVar9 = (short)iVar8;
          goto LAB_0001c60e;
        }
        sVar9 = -0x8000;
      }
      else {
        sVar9 = 0x7fff;
      }
    }
    local_5c[iVar11] = sVar9;
    iVar11 = iVar11 + 1;
    if (param_4 == iVar11) {
      return;
    }
  } while( true );
}
