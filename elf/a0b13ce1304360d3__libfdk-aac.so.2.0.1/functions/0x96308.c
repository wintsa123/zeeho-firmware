// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4730，操作全局量 LAB_0009652e、LAB_0009657e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00096308
// 地址：0x96308
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00096308(uint *param_1,int *param_2,int param_3,uint *param_4,uint *param_5,undefined4 param_6,
            uint param_7,uint param_8)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int *piVar11;
  int *piVar10;
  ushort uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  ushort *puVar26;
  uint local_7c;
  int local_78;
  uint local_70;
  uint local_64;
  int *local_60;
  uint local_5c;
  uint local_58;
  uint local_4c;

  if (param_1 == (uint *)0x0) {
    uVar2 = 0xffffff9d;
  }
  else {
    uVar3 = param_1[7];
    local_4c = param_1[0x15];
    iVar20 = 0;
    uVar24 = param_1[0xf];
    uVar4 = *param_1;
    uVar5 = param_1[1];
    uVar25 = param_1[0x10];
    uVar22 = param_1[0x11];
    uVar6 = param_1[2];
    uVar7 = param_1[6];
    local_7c = param_1[0xc];
    puVar8 = (uint *)param_1[0xd];
    local_5c = param_1[0xb];
    uVar9 = param_1[0xe];
    local_58 = param_1[0x14];
    if (param_7 == 0) {
      uVar13 = *param_5;
      if ((int)uVar13 < 1) {
        iVar20 = (int)*param_4 >> (-uVar13 & 0xff);
      }
      else {
        iVar20 = *param_4 << (uVar13 & 0xff);
      }
    }
    if (param_8 != 0) {
      piVar23 = param_2 + uVar3;
      local_64 = 0x40000000;
      local_70 = 0;
      local_78 = param_3;
      local_60 = piVar23;
      do {
        if (param_7 != 0) {
          if (local_70 < param_7) {
            uVar13 = param_1[0x13];
          }
          else {
            uVar13 = *param_4;
          }
          uVar21 = *param_5;
          local_58 = (int)((ulonglong)((longlong)(int)uVar13 * 0x3f6) >> 0x10) +
                     (int)((ulonglong)((longlong)(int)local_58 * -0x7c0a) >> 0x10) * -2 +
                     (int)((ulonglong)((longlong)(int)local_4c * 0x3f6) >> 0x10);
          local_4c = uVar13;
          if ((int)uVar21 < 1) {
            iVar20 = (int)local_58 >> (-uVar21 & 0xff);
          }
          else {
            iVar20 = local_58 << (uVar21 & 0xff);
          }
        }
        if (uVar3 == 0) {
          iVar14 = 0;
        }
        else {
          iVar14 = 0;
          piVar10 = param_2;
          do {
            piVar11 = piVar10 + 1;
            iVar15 = *piVar10;
            if (iVar15 < 0) {
              iVar15 = -iVar15;
            }
            if (iVar14 < iVar15) {
              iVar14 = iVar15;
            }
            piVar10 = piVar11;
          } while (piVar11 != piVar23);
        }
        uVar13 = (int)((ulonglong)((longlong)iVar14 * (longlong)iVar20) >> 0x20) * 2;
        uVar21 = puVar8[uVar24];
        if ((int)uVar13 < (int)uVar7) {
          uVar13 = uVar7;
        }
        puVar8[uVar24] = uVar13;
        if ((int)uVar13 < (int)local_7c) {
          if ((int)local_7c <= (int)uVar21) {
            uVar13 = *puVar8;
            puVar17 = puVar8;
            local_7c = uVar13;
            if (uVar4 != 0) {
              do {
                puVar17 = puVar17 + 1;
                if ((int)uVar13 < (int)*puVar17) {
                  uVar13 = *puVar17;
                }
              } while (puVar8 + uVar4 != puVar17);
              goto LAB_0009652e;
            }
          }
        }
        else {
LAB_0009652e:
          local_7c = uVar13;
        }
        uVar24 = uVar24 + 1;
        if (uVar4 + 1 <= uVar24) {
          uVar24 = 0;
        }
        if ((int)uVar7 < (int)local_7c) {
          iVar14 = FUN_000a4730(uVar7,local_7c);
          uVar13 = iVar14 >> 1;
        }
        else {
          uVar13 = 0x40000000;
        }
        uVar21 = uVar13;
        if ((int)uVar13 < (int)uVar22) {
          uVar16 = (int)((ulonglong)
                         ((longlong)
                          (int)(uVar13 - (int)((ulonglong)((longlong)(int)uVar22 * 0x199a) >> 0x10))
                         * 0x471c) >> 0x10) * 4;
          uVar21 = local_5c;
          if ((int)uVar16 <= (int)local_5c) {
            uVar21 = uVar16;
          }
          if ((int)uVar22 <= (int)uVar21) goto LAB_0009657e;
          uVar22 = uVar21 + (int)((ulonglong)
                                  ((longlong)(int)uVar5 * (longlong)(int)(uVar22 - uVar21)) >> 0x20)
                            * 2;
          local_5c = uVar21;
          if ((int)uVar22 < (int)uVar13) {
            uVar22 = uVar13;
          }
        }
        else {
LAB_0009657e:
          uVar22 = uVar21 + (int)((ulonglong)
                                  ((longlong)(int)uVar6 * (longlong)(int)(uVar21 - uVar22)) >> 0x20)
                            * -2;
          local_5c = uVar21;
        }
        puVar17 = (uint *)(uVar25 * uVar3 * 4 + uVar9);
        if ((int)uVar22 < 0x40000000) {
          if (uVar3 != 0) {
            param_2 = param_2 + -1;
            puVar26 = (ushort *)(local_78 + -2);
            puVar18 = puVar17;
            do {
              lVar1 = (longlong)(int)*puVar18 * (longlong)(int)(uVar22 << 1);
              uVar13 = (uint)((ulonglong)lVar1 >> 0x20);
              param_2 = param_2 + 1;
              uVar12 = (ushort)((ulonglong)lVar1 >> 0x20);
              if (0x7fff < (int)((int)uVar13 >> 0x1f ^ uVar13)) {
                uVar12 = (ushort)(lVar1 >> 0x3f) ^ 0x7fff;
              }
              puVar19 = puVar18 + 1;
              *puVar18 = (int)((ulonglong)((longlong)*param_2 * (longlong)iVar20) >> 0x20) << 1;
              puVar26 = puVar26 + 1;
              *puVar26 = uVar12;
              puVar18 = puVar19;
            } while (puVar17 + uVar3 != puVar19);
          }
          uVar13 = (int)(uVar22 << 1) >> 1;
        }
        else {
          if (uVar3 != 0) {
            param_2 = param_2 + -1;
            puVar26 = (ushort *)(local_78 + -2);
            puVar18 = puVar17;
            do {
              uVar13 = *puVar18;
              param_2 = param_2 + 1;
              uVar12 = (ushort)((uVar13 << 0xf) >> 0x10);
              puVar19 = puVar18 + 1;
              *puVar18 = (int)((ulonglong)((longlong)*param_2 * (longlong)iVar20) >> 0x20) << 1;
              if (0xffff < (int)((int)uVar13 >> 0x1f ^ uVar13)) {
                uVar12 = (ushort)((int)uVar13 >> 0x1f) ^ 0x7fff;
              }
              puVar26 = puVar26 + 1;
              *puVar26 = uVar12;
              puVar18 = puVar19;
            } while (puVar19 != puVar17 + uVar3);
          }
          uVar13 = uVar22;
        }
        uVar25 = uVar25 + 1;
        if (uVar4 <= uVar25) {
          uVar25 = 0;
        }
        local_70 = local_70 + 1;
        if ((int)uVar13 <= (int)local_64) {
          local_64 = uVar13;
        }
        local_78 = local_78 + uVar3 * 2;
        piVar23 = piVar23 + uVar3;
        if (param_8 == local_70) goto LAB_000965a0;
        param_2 = local_60;
        local_60 = local_60 + uVar3;
      } while( true );
    }
    local_64 = 0x40000000;
LAB_000965a0:
    uVar2 = 0;
    param_1[0x11] = uVar22;
    param_1[0xc] = local_7c;
    param_1[0xb] = local_5c;
    param_1[0x14] = local_58;
    param_1[0x15] = local_4c;
    param_1[0x12] = local_64;
    uVar22 = *param_4;
    param_1[0xf] = uVar24;
    param_1[0x10] = uVar25;
    param_1[0x13] = uVar22;
  }
  return uVar2;
}
