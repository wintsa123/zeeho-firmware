// 功能：实现 mtdev_match：检查条件或比较数据并返回判断结果；调用 memset、FUN_00011cf8，操作全局量 LAB_00011e9a、LAB_00011f08，根据条件分支处理，包含循环遍历。
// 名称：mtdev_match
// 地址：0x122d0
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

void mtdev_match(undefined4 *param_1,int *param_2,uint param_3,uint param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar9;
  undefined4 *puVar8;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  bool bVar18;
  uint uStack_1b0;
  undefined4 uStack_1ac;
  uint auStack_1a8 [32];
  undefined1 auStack_128 [128];
  undefined1 auStack_a8 [132];

  uStack_1ac = 0;
  uStack_1b0 = 0;
  memset(auStack_1a8,0,0x80);
  memset(auStack_128,0,0x80);
  memset(auStack_a8,0,0x80);
  if ((int)param_3 < 1) {
    if ((int)param_4 < (int)param_3) goto LAB_00011e9a;
  }
  else {
    puVar8 = param_1;
    do {
      puVar9 = puVar8 + 1;
      *puVar8 = 0xffffffff;
      puVar8 = puVar9;
    } while (param_1 + param_3 != puVar9);
    if ((int)param_4 < (int)param_3) {
LAB_00011e9a:
      if (0 < (int)param_4) {
        piVar14 = param_2 + 1;
        uVar11 = 0;
        piVar16 = param_2;
        piVar2 = param_2;
        while( true ) {
          piVar2 = piVar2 + param_3;
          iVar4 = piVar14[-1];
          iVar17 = iVar4;
          piVar6 = piVar14;
          while (piVar6 < piVar2) {
            piVar3 = piVar6 + 1;
            iVar10 = *piVar6;
            piVar6 = piVar3;
            if (iVar10 <= iVar17) {
              iVar17 = iVar10;
            }
          }
          piVar6 = piVar16;
          if (piVar16 < piVar2) {
            while( true ) {
              piVar3 = piVar6 + 1;
              *piVar6 = iVar4 - iVar17;
              if (piVar2 <= piVar3) break;
              iVar4 = *piVar3;
              piVar6 = piVar3;
            }
          }
          piVar16 = piVar16 + param_3;
          piVar14 = piVar14 + param_3;
          if (param_4 == uVar11 + 1) break;
          uVar11 = uVar11 + 1;
        }
        iVar17 = 0;
        uVar15 = 0;
        uVar5 = 0;
        uVar13 = 0;
        bVar1 = false;
        puVar12 = auStack_1a8;
        do {
          if (0 < (int)param_3) {
            uVar7 = 0;
            piVar2 = param_2 + iVar17;
            do {
              if ((uVar15 >> (uVar7 & 0xff) & 1) == 0 && *piVar2 == 0) {
                uVar7 = 1 << (uVar7 & 0xff);
                uVar5 = uVar5 | 1 << (uVar13 & 0xff);
                bVar1 = true;
                uVar15 = uVar15 | uVar7;
                *puVar12 = uVar7 | *puVar12;
                break;
              }
              uVar7 = uVar7 + 1;
              piVar2 = piVar2 + 1;
            } while (param_3 != uVar7);
          }
          bVar18 = uVar13 != uVar11;
          puVar12 = puVar12 + 1;
          iVar17 = iVar17 + param_3;
          uVar13 = uVar13 + 1;
        } while (bVar18);
        if (bVar1) {
          uStack_1b0 = uVar5;
        }
      }
      uStack_1ac = 0;
      uVar11 = param_4;
      goto LAB_00011f08;
    }
    piVar14 = param_2 + param_4 * param_3;
    piVar2 = param_2 + param_3;
    piVar16 = param_2;
    do {
      iVar4 = *piVar16;
      iVar17 = iVar4;
      piVar6 = piVar2;
      while (piVar6 < piVar14) {
        iVar10 = *piVar6;
        piVar6 = piVar6 + param_3;
        if (iVar10 <= iVar17) {
          iVar17 = iVar10;
        }
      }
      piVar6 = piVar16;
      if (piVar16 < piVar14) {
        while( true ) {
          *piVar6 = iVar4 - iVar17;
          piVar6 = piVar6 + param_3;
          if (piVar14 <= piVar6) break;
          iVar4 = *piVar6;
        }
      }
      piVar16 = piVar16 + 1;
      piVar2 = piVar2 + 1;
    } while (param_2 + param_3 != piVar16);
    bVar1 = false;
    uVar13 = 0;
    uVar11 = 0;
    do {
      piVar2 = param_2 + uVar11;
      uVar5 = 0;
      do {
        if ((uVar13 >> (uVar5 & 0xff) & 1) == 0 && *piVar2 == 0) {
          uVar13 = uVar13 | 1 << (uVar5 & 0xff);
          bVar1 = true;
          auStack_1a8[uVar5] = auStack_1a8[uVar5] | 1 << (uVar11 & 0xff);
          break;
        }
        uVar5 = uVar5 + 1;
        piVar2 = piVar2 + param_3;
      } while (param_4 != uVar5);
      uVar11 = uVar11 + 1;
    } while (param_3 != uVar11);
    if (bVar1) {
      uStack_1b0 = uVar13;
    }
  }
  uVar11 = param_3;
LAB_00011f08:
  FUN_00011cf8(param_1,param_2,auStack_1a8,auStack_a8,auStack_128,&uStack_1b0,&uStack_1ac,param_3,
               param_4,uVar11);
  return;
}
