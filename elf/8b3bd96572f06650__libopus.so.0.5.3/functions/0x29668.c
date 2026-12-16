// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00029628，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00029668
// 地址：0x29668
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00029668(int param_1,undefined2 *param_2,int param_3,uint param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int iVar9;
  uint uVar10;
  size_t __n;
  void *__dest;
  undefined2 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint auStack_68 [2];
  void *local_60;
  int local_5c [14];

  uVar10 = *(uint *)(param_1 + 0x10c);
  __n = *(int *)(param_1 + 0x114) << 2;
  local_60 = (void *)(param_1 + 0x18);
  iVar2 = -((uVar10 + *(int *)(param_1 + 0x114)) * 4 + 7 & 0xfffffff8);
  __dest = (void *)((int)auStack_68 + iVar2 + 8);
  local_5c[7] = 0xffff8000;
  local_5c[8] = param_1;
  local_5c[9] = param_4;
  local_5c[10] = param_3;
  memcpy(__dest,local_60,__n);
  iVar12 = *(int *)(param_1 + 0x128);
  local_5c[6] = *(int *)(param_1 + 0x110);
  local_5c[0] = iVar12 + 4;
  iVar13 = iVar12;
  while( true ) {
    iVar3 = local_5c[8];
    uVar4 = local_5c[9];
    if ((int)uVar10 <= local_5c[9]) {
      uVar4 = uVar10;
    }
    *(uint *)((int)auStack_68 + iVar2) = uVar4;
    FUN_00029628(iVar3,(int)__dest + __n,local_5c[10],iVar13);
    iVar13 = *(int *)(iVar3 + 0x114);
    local_5c[0xc] = uVar4 << 0x10;
    uVar7 = (undefined2)local_5c[7];
    if (iVar13 == 0x18) {
      if (0 < (int)(uVar4 * 0x10000)) {
        local_5c[0xb] = uVar4;
        iVar3 = 0;
        puVar11 = param_2;
        do {
          iVar5 = iVar3 >> 0x10;
          iVar9 = (int)((int6)(*(int *)((int)__dest + iVar5 * 4 + 0x30) +
                              *(int *)((int)__dest + iVar5 * 4 + 0x2c)) *
                        (int6)*(short *)(iVar12 + 0x1a) +
                        (int6)(int)((uint6)((int6)(*(int *)((int)__dest + iVar5 * 4 + 0x28) +
                                                  *(int *)((int)__dest + iVar5 * 4 + 0x34)) *
                                            (int6)*(short *)(iVar12 + 0x18) +
                                           (int6)(int)((uint6)((int6)(*(int *)((int)__dest +
                                                                              iVar5 * 4 + 0x38) +
                                                                     *(int *)((int)__dest +
                                                                             iVar5 * 4 + 0x24)) *
                                                               (int6)*(short *)(iVar12 + 0x16) +
                                                              (int6)(int)((uint6)((int6)(*(int *)((
                                                  int)__dest + iVar5 * 4 + 0x3c) +
                                                  *(int *)((int)__dest + iVar5 * 4 + 0x20)) *
                                                  (int6)*(short *)(iVar12 + 0x14) +
                                                  (int6)(int)((uint6)((int6)(*(int *)((int)__dest +
                                                                                     iVar5 * 4 +
                                                                                     0x40) +
                                                                            *(int *)((int)__dest +
                                                                                    iVar5 * 4 + 0x1c
                                                                                    )) *
                                                                      (int6)*(short *)(iVar12 + 0x12
                                                                                      ) +
                                                                     (int6)(int)((uint6)((int6)(*(
                                                  int *)((int)__dest + iVar5 * 4 + 0x44) +
                                                  *(int *)((int)__dest + iVar5 * 4 + 0x18)) *
                                                  (int6)*(short *)(iVar12 + 0x10) +
                                                  (int6)(int)((uint6)((int6)(*(int *)((int)__dest +
                                                                                     iVar5 * 4 +
                                                                                     0x48) +
                                                                            *(int *)((int)__dest +
                                                                                    iVar5 * 4 + 0x14
                                                                                    )) *
                                                                      (int6)*(short *)(iVar12 + 0xe)
                                                                     + (int6)(int)((uint6)((int6)(*(
                                                  int *)((int)__dest + iVar5 * 4 + 0x4c) +
                                                  *(int *)((int)__dest + iVar5 * 4 + 0x10)) *
                                                  (int6)*(short *)(iVar12 + 0xc) +
                                                  (int6)(int)((uint6)((int6)(*(int *)((int)__dest +
                                                                                     iVar5 * 4 +
                                                                                     0x50) +
                                                                            *(int *)((int)__dest +
                                                                                    iVar5 * 4 + 0xc)
                                                                            ) * (int6)*(short *)(
                                                  iVar12 + 10) +
                                                  (int6)(int)((uint6)((int6)(*(int *)((int)__dest +
                                                                                     iVar5 * 4 +
                                                                                     0x54) +
                                                                            *(int *)((int)__dest +
                                                                                    iVar5 * 4 + 8))
                                                                      * (int6)*(short *)(iVar12 + 8)
                                                                     + (int6)(int)((uint6)((int6)(*(
                                                  int *)((int)__dest + iVar5 * 4 + 0x58) +
                                                  *(int *)((int)__dest + iVar5 * 4 + 4)) *
                                                  (int6)*(short *)(iVar12 + 6) +
                                                  (int6)(int)((ulonglong)
                                                              ((longlong)
                                                               (*(int *)((int)__dest + iVar5 * 4) +
                                                               *(int *)((int)__dest +
                                                                       iVar5 * 4 + 0x5c)) *
                                                              (longlong)*(short *)(iVar12 + 4)) >>
                                                             0x10) * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                           0x10000) >> 0x10) * 0x10000 >> 0x15) + 1;
          iVar5 = iVar9 >> 1;
          uVar8 = 0x7fff;
          if ((iVar9 < 0x10000) && (uVar8 = uVar7, -0x8001 < iVar5)) {
            uVar8 = (undefined2)iVar5;
          }
          iVar3 = iVar3 + local_5c[6];
          param_2 = puVar11 + 1;
          *puVar11 = uVar8;
          puVar11 = param_2;
        } while (iVar3 < local_5c[0xc]);
      }
    }
    else if (iVar13 == 0x24) {
      if (0 < (int)(uVar4 * 0x10000)) {
        iVar3 = 0;
        local_5c[0xb] = uVar4;
        puVar11 = param_2;
        do {
          iVar5 = iVar3 >> 0x10;
          iVar9 = (int)((int6)(*(int *)((int)__dest + iVar5 * 4 + 0x48) +
                              *(int *)((int)__dest + iVar5 * 4 + 0x44)) *
                        (int6)*(short *)(iVar12 + 0x26) +
                        (int6)(int)((uint6)((int6)(*(int *)((int)__dest + iVar5 * 4 + 0x4c) +
                                                  *(int *)((int)__dest + iVar5 * 4 + 0x40)) *
                                            (int6)*(short *)(iVar12 + 0x24) +
                                           (int6)(int)((uint6)((int6)(*(int *)((int)__dest +
                                                                              iVar5 * 4 + 0x50) +
                                                                     *(int *)((int)__dest +
                                                                             iVar5 * 4 + 0x3c)) *
                                                               (int6)*(short *)(iVar12 + 0x22) +
                                                              (int6)(int)((uint6)((int6)(*(int *)((
                                                  int)__dest + iVar5 * 4 + 0x38) +
                                                  *(int *)((int)__dest + iVar5 * 4 + 0x54)) *
                                                  (int6)*(short *)(iVar12 + 0x20) +
                                                  (int6)(int)((uint6)((int6)(*(int *)((int)__dest +
                                                                                     iVar5 * 4 +
                                                                                     0x34) +
                                                                            *(int *)((int)__dest +
                                                                                    iVar5 * 4 + 0x58
                                                                                    )) *
                                                                      (int6)*(short *)(iVar12 + 0x1e
                                                                                      ) +
                                                                     (int6)(int)((uint6)((int6)(*(
                                                  int *)((int)__dest + iVar5 * 4 + 0x30) +
                                                  *(int *)((int)__dest + iVar5 * 4 + 0x5c)) *
                                                  (int6)*(short *)(iVar12 + 0x1c) +
                                                  (int6)(int)((uint6)((int6)(*(int *)((int)__dest +
                                                                                     iVar5 * 4 +
                                                                                     0x60) +
                                                                            *(int *)((int)__dest +
                                                                                    iVar5 * 4 + 0x2c
                                                                                    )) *
                                                                      (int6)*(short *)(iVar12 + 0x1a
                                                                                      ) +
                                                                     (int6)(int)((uint6)((int6)(*(
                                                  int *)((int)__dest + iVar5 * 4 + 100) +
                                                  *(int *)((int)__dest + iVar5 * 4 + 0x28)) *
                                                  (int6)*(short *)(iVar12 + 0x18) +
                                                  (int6)(int)((uint6)((int6)(*(int *)((int)__dest +
                                                                                     iVar5 * 4 +
                                                                                     0x68) +
                                                                            *(int *)((int)__dest +
                                                                                    iVar5 * 4 + 0x24
                                                                                    )) *
                                                                      (int6)*(short *)(iVar12 + 0x16
                                                                                      ) +
                                                                     (int6)(int)((uint6)((int6)(*(
                                                  int *)((int)__dest + iVar5 * 4 + 0x6c) +
                                                  *(int *)((int)__dest + iVar5 * 4 + 0x20)) *
                                                  (int6)*(short *)(iVar12 + 0x14) +
                                                  (int6)(int)((uint6)((int6)(*(int *)((int)__dest +
                                                                                     iVar5 * 4 +
                                                                                     0x70) +
                                                                            *(int *)((int)__dest +
                                                                                    iVar5 * 4 + 0x1c
                                                                                    )) *
                                                                      (int6)*(short *)(iVar12 + 0x12
                                                                                      ) +
                                                                     (int6)(int)((uint6)((int6)(*(
                                                  int *)((int)__dest + iVar5 * 4 + 0x74) +
                                                  *(int *)((int)__dest + iVar5 * 4 + 0x18)) *
                                                  (int6)*(short *)(iVar12 + 0x10) +
                                                  (int6)(int)((uint6)((int6)(*(int *)((int)__dest +
                                                                                     iVar5 * 4 +
                                                                                     0x78) +
                                                                            *(int *)((int)__dest +
                                                                                    iVar5 * 4 + 0x14
                                                                                    )) *
                                                                      (int6)*(short *)(iVar12 + 0xe)
                                                                     + (int6)(int)((uint6)((int6)(*(
                                                  int *)((int)__dest + iVar5 * 4 + 0x7c) +
                                                  *(int *)((int)__dest + iVar5 * 4 + 0x10)) *
                                                  (int6)*(short *)(iVar12 + 0xc) +
                                                  (int6)(int)((uint6)((int6)(*(int *)((int)__dest +
                                                                                     iVar5 * 4 +
                                                                                     0x80) +
                                                                            *(int *)((int)__dest +
                                                                                    iVar5 * 4 + 0xc)
                                                                            ) * (int6)*(short *)(
                                                  iVar12 + 10) +
                                                  (int6)(int)((uint6)((int6)(*(int *)((int)__dest +
                                                                                     iVar5 * 4 + 8)
                                                                            + *(int *)((int)__dest +
                                                                                      iVar5 * 4 +
                                                                                      0x84)) *
                                                                      (int6)*(short *)(iVar12 + 8) +
                                                                     (int6)(int)((uint6)((int6)(*(
                                                  int *)((int)__dest + iVar5 * 4 + 0x88) +
                                                  *(int *)((int)__dest + iVar5 * 4 + 4)) *
                                                  (int6)*(short *)(iVar12 + 6) +
                                                  (int6)(int)((ulonglong)
                                                              ((longlong)
                                                               (*(int *)((int)__dest + iVar5 * 4) +
                                                               *(int *)((int)__dest +
                                                                       iVar5 * 4 + 0x8c)) *
                                                              (longlong)*(short *)(iVar12 + 4)) >>
                                                             0x10) * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000 >>
                       0x15) + 1;
          iVar5 = iVar9 >> 1;
          if (iVar9 < 0x10000) {
            uVar8 = uVar7;
            if (-0x8001 < iVar5) {
              uVar8 = (short)iVar5;
            }
          }
          else {
            uVar8 = 0x7fff;
          }
          iVar3 = iVar3 + local_5c[6];
          param_2 = puVar11 + 1;
          *puVar11 = uVar8;
          puVar11 = param_2;
        } while (iVar3 < local_5c[0xc]);
      }
    }
    else if ((iVar13 == 0x12) && (0 < (int)(uVar4 * 0x10000))) {
      local_5c[2] = iVar13;
      local_5c[3] = iVar12;
      local_5c[1] = uVar4;
      local_5c[4] = *(int *)(local_5c[8] + 0x118) + -1;
      local_5c[0xb] = 0;
      sVar1 = (short)*(int *)(local_5c[8] + 0x118);
      local_5c[5] = (int)sVar1;
      puVar11 = param_2;
      do {
        iVar5 = local_5c[0xb] >> 0x10;
        iVar3 = (int)((ulonglong)((longlong)(int)(local_5c[0xb] & 0xffff) * (longlong)sVar1) >> 0x10
                     );
        iVar9 = iVar3 * 0x12;
        iVar14 = (local_5c[4] - iVar3) * 0x12;
        iVar3 = local_5c[0] + iVar9;
        iVar6 = local_5c[0] + iVar14;
        iVar5 = (int)((int6)*(int *)((int)__dest + iVar5 * 4 + 0x24) *
                      (int6)*(short *)(iVar6 + 0x10) +
                      (int6)(int)((uint6)((int6)*(int *)((int)__dest + iVar5 * 4 + 0x28) *
                                          (int6)*(short *)(iVar6 + 0xe) +
                                         (int6)(int)((uint6)((int6)*(int *)((int)__dest +
                                                                           iVar5 * 4 + 0x2c) *
                                                             (int6)*(short *)(iVar6 + 0xc) +
                                                            (int6)(int)((uint6)((int6)*(int *)((int)
                                                  __dest + iVar5 * 4 + 0x30) *
                                                  (int6)*(short *)(iVar6 + 10) +
                                                  (int6)(int)((uint6)((int6)*(int *)((int)__dest +
                                                                                    iVar5 * 4 + 0x34
                                                                                    ) *
                                                                      (int6)*(short *)(iVar6 + 8) +
                                                                     (int6)(int)((uint6)((int6)*(int
                                                                                                 *)(
                                                  (int)__dest + iVar5 * 4 + 0x38) *
                                                  (int6)*(short *)(iVar6 + 6) +
                                                  (int6)(int)((uint6)((int6)*(int *)((int)__dest +
                                                                                    iVar5 * 4 + 0x3c
                                                                                    ) *
                                                                      (int6)*(short *)(iVar6 + 4) +
                                                                     (int6)(int)((uint6)((int6)*(int
                                                                                                 *)(
                                                  (int)__dest + iVar5 * 4 + 0x40) *
                                                  (int6)*(short *)(iVar6 + 2) +
                                                  (int6)(int)((uint6)((int6)*(int *)((int)__dest +
                                                                                    iVar5 * 4 + 0x44
                                                                                    ) *
                                                                      (int6)*(short *)(local_5c[0] +
                                                                                      iVar14) +
                                                                     (int6)(int)((uint6)((int6)*(int
                                                                                                 *)(
                                                  (int)__dest + iVar5 * 4 + 0x20) *
                                                  (int6)*(short *)(iVar3 + 0x10) +
                                                  (int6)(int)((uint6)((int6)*(int *)((int)__dest +
                                                                                    iVar5 * 4 + 0x1c
                                                                                    ) *
                                                                      (int6)*(short *)(iVar3 + 0xe)
                                                                     + (int6)(int)((uint6)((int6)*(
                                                  int *)((int)__dest + iVar5 * 4 + 0x18) *
                                                  (int6)*(short *)(iVar3 + 0xc) +
                                                  (int6)(int)((uint6)((int6)*(int *)((int)__dest +
                                                                                    iVar5 * 4 + 0x14
                                                                                    ) *
                                                                      (int6)*(short *)(iVar3 + 10) +
                                                                     (int6)(int)((uint6)((int6)*(int
                                                                                                 *)(
                                                  (int)__dest + iVar5 * 4 + 0x10) *
                                                  (int6)*(short *)(iVar3 + 8) +
                                                  (int6)(int)((uint6)((int6)*(int *)((int)__dest +
                                                                                    iVar5 * 4 + 0xc)
                                                                      * (int6)*(short *)(iVar3 + 6)
                                                                     + (int6)(int)((uint6)((int6)*(
                                                  int *)((int)__dest + iVar5 * 4 + 8) *
                                                  (int6)*(short *)(iVar3 + 4) +
                                                  (int6)(int)((uint6)((int6)*(int *)((int)__dest +
                                                                                    iVar5 * 4 + 4) *
                                                                      (int6)*(short *)(iVar3 + 2) +
                                                                     (int6)(int)((ulonglong)
                                                                                 ((longlong)
                                                                                  *(int *)((int)
                                                  __dest + iVar5 * 4) *
                                                  (longlong)*(short *)(local_5c[0] + iVar9)) >> 0x10
                                                  ) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000 >> 0x15) +
                1;
        iVar3 = iVar5 >> 1;
        uVar8 = 0x7fff;
        if ((iVar5 < 0x10000) && (uVar8 = uVar7, -0x8001 < iVar3)) {
          uVar8 = (undefined2)iVar3;
        }
        param_2 = puVar11 + 1;
        *puVar11 = uVar8;
        local_5c[0xb] = local_5c[0xb] + local_5c[6];
        puVar11 = param_2;
      } while (local_5c[0xb] < local_5c[0xc]);
    }
    local_5c[9] = local_5c[9] - uVar4;
    local_5c[10] = local_5c[10] + uVar4 * 2;
    if (local_5c[9] < 2) break;
    __n = iVar13 << 2;
    memcpy(__dest,(void *)((int)__dest + uVar4 * 4),__n);
    uVar10 = *(uint *)(local_5c[8] + 0x10c);
    iVar13 = *(int *)(local_5c[8] + 0x128);
  }
  memcpy(local_60,(void *)((int)__dest + uVar4 * 4),iVar13 << 2);
  return;
}
