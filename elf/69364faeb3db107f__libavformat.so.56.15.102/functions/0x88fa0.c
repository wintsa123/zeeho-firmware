// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_new_packet、memcpy、FUN_000ad56c、av_free、av_malloc，操作全局量 LAB_00089248、LAB_00089252，根据条件分支处理，包含循环遍历。
// 名称：FUN_00088fa0
// 地址：0x88fa0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00088fa0(undefined4 param_1,int *param_2,undefined4 *param_3,int param_4,undefined4 param_5
                 ,ushort *param_6,int param_7)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  size_t __n;
  void *__src;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  int local_34;

  if (param_6 == (ushort *)0x0) {
    if ((param_2[0xb] <= param_2[9]) &&
       (*(int *)(param_2[7] + param_2[0xb] * 0x20) <= param_2[0x80d] - param_2[0x80c])) {
      uVar1 = av_new_packet(param_4);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      memcpy(*(void **)(param_4 + 0x18),(void *)(param_2[0x80c] + 0x30 + (int)param_2),
             *(size_t *)(param_2[7] + param_2[0xb] * 0x20));
      uVar3 = *param_3;
      iVar11 = param_2[0xb] + 1;
      iVar5 = param_2[9];
      param_2[0x80c] = *(int *)(param_2[7] + param_2[0xb] * 0x20) + param_2[0x80c];
      *(undefined4 *)(param_4 + 0x20) = uVar3;
      param_2[0xb] = iVar11;
      return (uint)(iVar11 < iVar5);
    }
LAB_00089248:
    uVar1 = 0xbebbb1b7;
  }
  else {
    if ((1 < param_7) && (uVar1 = (*param_6 & 0xff) << 8 | (uint)(*param_6 >> 8), uVar1 < 0x2001)) {
      local_34 = (int)(uVar1 + 7) >> 3;
      param_2[10] = local_34;
      if ((local_34 <= param_7 + -2) && (uVar1 = (local_34 + 1) * 8, 0 < *param_2 + param_2[1])) {
        uVar14 = FUN_000ad56c();
        iVar5 = (int)uVar14;
        if ((int)((ulonglong)uVar14 >> 0x20) == 0) {
          puVar2 = (uint *)param_2[7];
          param_2[9] = iVar5;
          if ((puVar2 == (uint *)0x0) || (param_2[8] < iVar5)) {
            av_free();
            puVar2 = (uint *)av_malloc(param_2[9] << 5);
            param_2[7] = (int)puVar2;
            if (puVar2 == (uint *)0x0) goto LAB_00089252;
            iVar5 = param_2[9];
            local_34 = param_2[10];
            param_2[8] = iVar5;
          }
          if (0 < iVar5) {
            iVar12 = *param_2;
            iVar11 = param_2[1];
            uVar8 = 0;
            puVar9 = puVar2;
            do {
              while( true ) {
                uVar7 = 0;
                if (iVar12 != 0) {
                  if (iVar12 < 0x1a) {
                    uVar7 = uVar8 & 7;
                    uVar13 = uVar8 + iVar12;
                    uVar6 = *(uint *)((int)param_6 + (uVar8 >> 3) + 2);
                    uVar8 = uVar13;
                    if (uVar1 <= uVar13) {
                      uVar8 = uVar1;
                    }
                    uVar7 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                              (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) << uVar7) >>
                            (0x20U - iVar12 & 0xff);
                  }
                  else {
                    uVar13 = uVar8 & 7;
                    uVar6 = *(uint *)((int)param_6 + (uVar8 >> 3) + 2);
                    uVar7 = uVar8 + 0x10;
                    if (uVar1 <= uVar8 + 0x10) {
                      uVar7 = uVar1;
                    }
                    uVar8 = uVar7 + (iVar12 - 0x10U);
                    uVar4 = *(uint *)((int)param_6 + (uVar7 >> 3) + 2);
                    if (uVar1 <= uVar8) {
                      uVar8 = uVar1;
                    }
                    uVar7 = (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                               (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) << uVar13) >> 0x10) <<
                            (iVar12 - 0x10U & 0xff) |
                            ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                              (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18) << (uVar7 & 7)) >>
                            (0x30U - iVar12 & 0xff);
                  }
                }
                *puVar9 = uVar7;
                uVar7 = 0;
                if (iVar11 != 0) break;
LAB_000890b8:
                puVar9[1] = uVar7;
                puVar9 = puVar9 + 8;
                if (puVar9 == puVar2 + iVar5 * 8) goto LAB_00089160;
              }
              if (iVar11 < 0x1a) {
                uVar7 = uVar8 & 7;
                uVar13 = uVar8 + iVar11;
                uVar6 = *(uint *)((int)param_6 + (uVar8 >> 3) + 2);
                uVar8 = uVar13;
                if (uVar1 <= uVar13) {
                  uVar8 = uVar1;
                }
                uVar7 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8
                         | uVar6 >> 0x18) << uVar7) >> (0x20U - iVar11 & 0xff);
                goto LAB_000890b8;
              }
              uVar13 = uVar8 & 7;
              uVar6 = *(uint *)((int)param_6 + (uVar8 >> 3) + 2);
              puVar10 = puVar9 + 8;
              uVar7 = uVar8 + 0x10;
              if (uVar1 <= uVar8 + 0x10) {
                uVar7 = uVar1;
              }
              uVar8 = uVar7 + (iVar11 - 0x10U);
              uVar4 = *(uint *)((int)param_6 + (uVar7 >> 3) + 2);
              if (uVar1 <= uVar8) {
                uVar8 = uVar1;
              }
              puVar9[1] = (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                             (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) << uVar13) >> 0x10) <<
                          (iVar11 - 0x10U & 0xff) |
                          ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                            (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18) << (uVar7 & 7)) >>
                          (0x30U - iVar11 & 0xff);
              puVar9 = puVar10;
            } while (puVar10 != puVar2 + iVar5 * 8);
          }
LAB_00089160:
          param_7 = param_7 - (local_34 + 2);
          if ((int)*puVar2 <= param_7) {
            uVar1 = av_new_packet(param_4);
            if ((int)uVar1 < 0) {
              return uVar1;
            }
            __src = (void *)(local_34 + 2 + (int)param_6);
            memcpy(*(void **)(param_4 + 0x18),__src,*(size_t *)param_2[7]);
            iVar5 = *(int *)param_2[7];
            __n = param_7 - iVar5;
            *(undefined4 *)(param_4 + 0x20) = *param_3;
            if ((int)__n < 1) {
              return 0;
            }
            if (param_2[9] < 2) {
              return 0;
            }
            if (0x1fff < __n) {
              __n = 0x2000;
            }
            param_2[0x80d] = __n;
            memcpy(param_2 + 0xc,(void *)(iVar5 + (int)__src),__n);
            param_2[0xb] = 1;
            param_2[0x80c] = 0;
            return 1;
          }
          goto LAB_00089248;
        }
      }
    }
LAB_00089252:
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
