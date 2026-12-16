// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016e4c、FUN_0001832c、FUN_00018340、CARRY4、SBORROW4，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013398
// 地址：0x13398
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_00013398(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  longlong lVar15;

  if (param_1 == 0) {
    return;
  }
  puVar3 = (uint *)FUN_00016e4c();
  if (*(int *)(param_1 + 0x14) != 0) {
    for (iVar4 = FUN_0001832c(param_1); iVar4 != 0; iVar4 = FUN_00018340(iVar4)) {
      FUN_00013398(iVar4,param_2,param_3 + 1);
    }
    if (puVar3[4] == 4) {
      uVar5 = *param_2 + 0x11;
      uVar7 = param_2[1] + (uint)(0xffffffee < *param_2);
    }
    else if (puVar3[4] == 5) {
      uVar5 = *param_2 + 0xf;
      uVar7 = param_2[1] + (uint)(0xfffffff0 < *param_2);
    }
    else {
      uVar5 = *param_2;
      uVar7 = param_2[1];
    }
    *param_2 = uVar5 + param_3 * 2;
    param_2[1] = uVar7 + CARRY4(uVar5,param_3 * 2);
    return;
  }
  if (7 < param_3) {
    param_3 = 8;
  }
  switch(puVar3[4]) {
  case 0:
    if ((char)*puVar3 == '\0') {
      uVar7 = 9;
    }
    else {
      uVar7 = 8;
    }
    uVar5 = *param_2 + uVar7;
    uVar7 = param_2[1] + (uint)CARRY4(*param_2,uVar7);
    break;
  case 1:
    uVar5 = *puVar3;
    uVar7 = puVar3[1];
    if (puVar3[3] == 0 && puVar3[2] == 0x10) {
      if (uVar7 == 0 && uVar5 < 10) {
        uVar10 = 1;
      }
      else {
        uVar8 = 10;
        uVar11 = 0;
        uVar10 = 2;
        do {
          bVar13 = CARRY4(uVar8,uVar8);
          uVar1 = uVar8 * 2;
          bVar14 = CARRY4(uVar8,uVar8 * 4);
          uVar2 = uVar8 * 5;
          uVar8 = uVar8 * 10;
          uVar11 = (uVar11 * 5 + (uint)bVar13 * 2 + (uint)CARRY4(uVar1,uVar1) + (uint)bVar14) * 2 +
                   (uint)CARRY4(uVar2,uVar2);
          bVar13 = uVar11 <= uVar7;
          if (uVar7 == uVar11) {
            bVar13 = uVar8 <= uVar5;
          }
        } while ((bVar13) && (uVar10 = uVar10 + 1, uVar10 != 0x14));
      }
    }
    else {
      if ((int)uVar7 < 0) {
        bVar13 = uVar5 != 0;
        uVar5 = -uVar5;
        uVar10 = 2;
        uVar7 = -uVar7 - (uint)bVar13;
      }
      else {
        uVar10 = 1;
      }
      if ((int)(uint)(uVar5 < 10) <= (int)uVar7) {
        uVar8 = 10;
        uVar11 = uVar10 + 0x12;
        iVar4 = 0;
        uVar10 = uVar10 + 1;
        do {
          bVar13 = CARRY4(uVar8,uVar8);
          uVar1 = uVar8 * 2;
          bVar14 = CARRY4(uVar8,uVar8 * 4);
          uVar2 = uVar8 * 5;
          uVar8 = uVar8 * 10;
          iVar4 = (iVar4 * 5 + (uint)bVar13 * 2 + (uint)CARRY4(uVar1,uVar1) + (uint)bVar14) * 2 +
                  (uint)CARRY4(uVar2,uVar2);
          if ((int)((uVar7 - iVar4) - (uint)(uVar5 < uVar8)) < 0 !=
              (SBORROW4(uVar7,iVar4) != SBORROW4(uVar7 - iVar4,(uint)(uVar5 < uVar8)))) break;
          uVar10 = uVar10 + 1;
        } while (uVar10 != uVar11);
      }
    }
    uVar7 = *param_2 + uVar10;
    uVar5 = uVar7 + 0x14;
    uVar7 = param_2[1] + ((int)uVar10 >> 0x1f) + (uint)CARRY4(*param_2,uVar10) +
            (uint)(0xffffffeb < uVar7);
    break;
  case 2:
    lVar15 = FUN_00018910(*puVar3,puVar3[1]);
    if (lVar15 < 0) {
      iVar4 = 2;
      lVar15 = CONCAT44(-(int)((ulonglong)lVar15 >> 0x20) - (uint)((int)lVar15 != 0),-(int)lVar15);
    }
    else {
      iVar4 = 1;
    }
    iVar6 = (int)((ulonglong)lVar15 >> 0x20);
    uVar5 = (uint)lVar15;
    if ((int)(uint)(uVar5 < 10) <= iVar6) {
      uVar7 = 10;
      iVar12 = iVar4 + 0x12;
      iVar9 = 0;
      iVar4 = iVar4 + 1;
      do {
        bVar13 = CARRY4(uVar7,uVar7);
        uVar10 = uVar7 * 2;
        bVar14 = CARRY4(uVar7,uVar7 * 4);
        uVar8 = uVar7 * 5;
        uVar7 = uVar7 * 10;
        iVar9 = (iVar9 * 5 + (uint)bVar13 * 2 + (uint)CARRY4(uVar10,uVar10) + (uint)bVar14) * 2 +
                (uint)CARRY4(uVar8,uVar8);
        if ((int)((iVar6 - iVar9) - (uint)(uVar5 < uVar7)) < 0 !=
            (SBORROW4(iVar6,iVar9) != SBORROW4(iVar6 - iVar9,(uint)(uVar5 < uVar7)))) break;
        iVar4 = iVar4 + 1;
      } while (iVar4 != iVar12);
    }
    uVar10 = iVar4 + 7;
    uVar7 = *param_2 + 0xe;
    uVar5 = uVar7 + uVar10;
    uVar7 = param_2[1] + (uint)(0xfffffff1 < *param_2) +
            ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar7,uVar10);
    break;
  case 3:
    uVar7 = *param_2 + 0x12;
    uVar5 = uVar7 + puVar3[2];
    uVar7 = param_2[1] + (uint)(0xffffffed < *param_2) + puVar3[3] + (uint)CARRY4(uVar7,puVar3[2]);
    break;
  case 4:
    uVar5 = *param_2 + 9;
    uVar7 = param_2[1] + (uint)(0xfffffff6 < *param_2);
    break;
  case 5:
    uVar5 = *param_2 + 8;
    uVar7 = param_2[1] + (uint)(0xfffffff7 < *param_2);
    break;
  case 6:
    uVar5 = *param_2 + 0x22;
    uVar7 = param_2[1] + (uint)(0xffffffdd < *param_2);
    break;
  case 7:
    uVar7 = puVar3[3];
    uVar10 = puVar3[2];
    iVar4 = FUN_000188d4(uVar10,uVar7,3,0);
    uVar5 = param_3 * -8 + 0x4c;
    iVar6 = FUN_000188d4(uVar10,uVar7,(uVar5 >> 1) + (uVar5 >> 2),0);
    uVar10 = (iVar4 + uVar10 & 3) + iVar4 + uVar10;
    uVar7 = param_3 * (iVar6 + 2) + iVar6 + 2 + 0xe;
    uVar8 = uVar10 + uVar7;
    uVar5 = uVar8 + *param_2;
    uVar7 = (uint)CARRY4(uVar10,uVar7) + param_2[1] + (uint)CARRY4(uVar8,*param_2);
    break;
  case 8:
    uVar7 = *param_2 + 0xc;
    uVar5 = uVar7 + puVar3[2];
    uVar7 = param_2[1] + (uint)(0xfffffff3 < *param_2) + puVar3[3] + (uint)CARRY4(uVar7,puVar3[2]);
    break;
  case 9:
    uVar5 = *puVar3;
    uVar7 = puVar3[1];
    if ((int)uVar7 < 0) {
      bVar13 = uVar5 != 0;
      uVar5 = -uVar5;
      uVar10 = 2;
      uVar7 = -uVar7 - (uint)bVar13;
    }
    else {
      uVar10 = 1;
    }
    if ((int)(uint)(uVar5 < 10) <= (int)uVar7) {
      uVar8 = 10;
      uVar11 = uVar10 + 0x12;
      iVar4 = 0;
      uVar10 = uVar10 + 1;
      do {
        bVar13 = CARRY4(uVar8,uVar8);
        uVar1 = uVar8 * 2;
        bVar14 = CARRY4(uVar8,uVar8 * 4);
        uVar2 = uVar8 * 5;
        uVar8 = uVar8 * 10;
        iVar4 = (iVar4 * 5 + (uint)bVar13 * 2 + (uint)CARRY4(uVar1,uVar1) + (uint)bVar14) * 2 +
                (uint)CARRY4(uVar2,uVar2);
        if ((int)((uVar7 - iVar4) - (uint)(uVar5 < uVar8)) < 0 !=
            (SBORROW4(uVar7,iVar4) != SBORROW4(uVar7 - iVar4,(uint)(uVar5 < uVar8)))) break;
        uVar10 = uVar10 + 1;
      } while (uVar10 != uVar11);
    }
    uVar8 = *param_2 + 0x35;
    uVar7 = param_3 * 3 + 2;
    uVar11 = uVar8 + uVar7;
    uVar5 = uVar11 + uVar10;
    uVar7 = param_2[1] + (uint)(0xffffffca < *param_2) + (uint)CARRY4(uVar8,uVar7) +
            ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar11,uVar10);
    break;
  default:
    uVar5 = *param_2;
    uVar7 = param_2[1];
  }
  *param_2 = uVar5 + param_3;
  param_2[1] = uVar7 + CARRY4(uVar5,param_3);
  return;
}
