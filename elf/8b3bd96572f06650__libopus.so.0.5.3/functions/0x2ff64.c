// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、LZCOUNT、FUN_00036c28，操作全局量 LAB_00030038、LAB_00030082，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002ff64
// 地址：0x2ff64
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

uint FUN_0002ff64(void *param_1,uint *param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar15;
  undefined4 *puVar14;
  uint *puVar16;
  int *local_c8;
  uint auStack_b0 [35];

  uVar6 = *param_2;
  if ((int)uVar6 < 1) {
    memset(param_1,0,param_3 << 2);
    return 0;
  }
  if (-1 < param_3) {
    puVar4 = auStack_b0 + 1;
    puVar9 = param_2 + param_3;
    while( true ) {
      puVar4[-1] = uVar6;
      *puVar4 = uVar6;
      puVar4 = puVar4 + 2;
      if (puVar9 == param_2) break;
      param_2 = param_2 + 1;
      uVar6 = *param_2;
    }
    if (0 < param_3) {
      puVar4 = auStack_b0 + param_3 * 2;
      local_c8 = (int *)((int)param_1 + -4);
      uVar6 = auStack_b0[1];
      iVar12 = 0;
      do {
        iVar13 = iVar12 + 1;
        uVar7 = auStack_b0[iVar12 * 2 + 2];
        uVar2 = (int)uVar7 >> 0x1f;
        if ((int)uVar6 <= (int)((uVar7 ^ uVar2) - uVar2)) {
          if ((int)uVar7 < 1) {
            *(undefined4 *)((int)param_1 + iVar12 * 4) = 0xfd71;
          }
          else {
            *(undefined4 *)((int)param_1 + iVar12 * 4) = 0xffff028f;
          }
          if (iVar13 < param_3) {
            puVar14 = (undefined4 *)((int)param_1 + iVar13 * 4);
            do {
              puVar15 = puVar14 + 1;
              *puVar14 = 0;
              puVar14 = puVar15;
            } while ((undefined4 *)(param_3 * 4 + (int)param_1) != puVar15);
          }
          break;
        }
        uVar5 = LZCOUNT((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)) - 1;
        iVar3 = uVar6 << (uVar5 & 0xff);
        iVar10 = LZCOUNT((uVar7 ^ uVar2) - uVar2);
        iVar8 = -uVar7 << (iVar10 - 1U & 0xff);
        sVar1 = FUN_00036c28(0x1fffffff,iVar3 >> 0x10);
        iVar11 = (iVar10 + 0x1c) - uVar5;
        iVar10 = (int)((ulonglong)((longlong)iVar8 * (longlong)sVar1) >> 0x10);
        iVar10 = (int)((uint6)((int6)(iVar8 + (int)((ulonglong)((longlong)iVar3 * (longlong)iVar10)
                                                   >> 0x20) * -8) * (int6)sVar1 +
                              (int6)iVar10 * 0x10000) >> 0x10);
        uVar2 = iVar11 - 0x1f;
        if ((int)uVar2 < 0) {
          uVar2 = 0x1f - iVar11;
          iVar3 = -0x80000000 >> (uVar2 & 0xff);
          iVar8 = 0x7fffffff >> (uVar2 & 0xff);
          if (iVar8 < iVar3) {
            if (iVar3 < iVar10) {
            }
            else {
              iVar3 = iVar10;
              if (iVar10 < iVar8) {
                iVar3 = iVar8;
              }
            }
          }
          else {
            if (iVar10 <= iVar8) {
              if (iVar10 < iVar3) {
                iVar10 = iVar3;
              }
              iVar10 = iVar10 << (uVar2 & 0xff);
              iVar3 = (iVar10 >> 0xe) + 1 >> 1;
              goto LAB_00030038;
            }
            iVar3 = iVar8;
          }
          iVar10 = iVar3 << (uVar2 & 0xff);
          iVar3 = (iVar10 >> 0xe) + 1 >> 1;
        }
        else if ((int)uVar2 < 0x20) {
          iVar10 = iVar10 >> (uVar2 & 0xff);
          iVar3 = (iVar10 >> 0xe) + 1 >> 1;
        }
        else {
          iVar3 = 0;
          iVar10 = iVar3;
        }
LAB_00030038:
        local_c8 = local_c8 + 1;
        *local_c8 = iVar3;
        if (0 < param_3 - iVar12) {
          puVar9 = auStack_b0;
          while( true ) {
            puVar16 = puVar9 + 2;
            puVar16[iVar12 * 2] =
                 uVar7 + (int)((ulonglong)((longlong)(int)(uVar6 << 1) * (longlong)iVar10) >> 0x20);
            puVar9[1] = uVar6 + (int)((ulonglong)((longlong)(int)(uVar7 << 1) * (longlong)iVar10) >>
                                     0x20);
            if (puVar4 == puVar16) break;
            uVar7 = puVar9[iVar12 * 2 + 4];
            uVar6 = puVar9[3];
            puVar9 = puVar16;
          }
          uVar6 = auStack_b0[1];
        }
        puVar4 = puVar4 + -2;
        iVar12 = iVar13;
      } while (iVar13 != param_3);
      goto LAB_00030082;
    }
  }
  uVar6 = auStack_b0[1];
LAB_00030082:
  if ((int)uVar6 < 1) {
    uVar6 = 1;
  }
  return uVar6;
}
