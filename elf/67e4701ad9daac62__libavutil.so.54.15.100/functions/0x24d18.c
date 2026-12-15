// 功能：实现 av_murmur3_update：设置、写入或发送数据；调用 CARRY4、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_murmur3_update
// 地址：0x24d18
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_murmur3_update(uint *param_1,uint *param_2,uint param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint local_58;
  uint uStack_54;
  uint *local_3c;
  uint local_38;
  uint local_30;

  if ((int)param_3 < 1) {
    return;
  }
  uVar3 = param_1[10];
  uVar2 = param_1[8];
  param_1[10] = uVar3 + param_3;
  param_1[0xb] = param_1[0xb] + ((int)param_3 >> 0x1f) + (uint)CARRY4(uVar3,param_3);
  local_58 = param_1[2];
  uStack_54 = param_1[3];
  uVar12 = *param_1;
  uVar3 = param_1[1];
  local_3c = param_2;
  local_30 = param_3;
  if (0 < (int)uVar2) {
    if ((int)uVar2 < 0x10) {
      param_1[8] = uVar2 + 1;
      local_3c = (uint *)((int)param_2 + 1);
      *(char *)((int)param_1 + uVar2 + 0x10) = (char)*param_2;
      local_30 = param_3 - 1;
      if (local_30 == 0) {
        return;
      }
      if (uVar2 + 1 != 0x10) {
        param_1[8] = uVar2 + 2;
        local_3c = (uint *)((int)param_2 + 2);
        *(undefined1 *)((int)param_1 + uVar2 + 0x11) = *(undefined1 *)((int)param_2 + 1);
        local_30 = param_3 - 2;
        if (local_30 == 0) {
          return;
        }
        if (uVar2 + 2 != 0x10) {
          param_1[8] = uVar2 + 3;
          local_3c = (uint *)((int)param_2 + 3);
          *(undefined1 *)((int)param_1 + uVar2 + 0x12) = *(undefined1 *)((int)param_2 + 2);
          local_30 = param_3 - 3;
          if (local_30 == 0) {
            return;
          }
          if (uVar2 + 3 != 0x10) {
            param_1[8] = uVar2 + 4;
            local_3c = param_2 + 1;
            *(undefined1 *)((int)param_1 + uVar2 + 0x13) = *(undefined1 *)((int)param_2 + 3);
            local_30 = param_3 - 4;
            if (local_30 == 0) {
              return;
            }
            if (uVar2 + 4 != 0x10) {
              param_1[8] = uVar2 + 5;
              local_3c = (uint *)((int)param_2 + 5);
              *(char *)((int)param_1 + uVar2 + 0x14) = (char)param_2[1];
              local_30 = param_3 - 5;
              if (local_30 == 0) {
                return;
              }
              if (uVar2 + 5 != 0x10) {
                param_1[8] = uVar2 + 6;
                local_3c = (uint *)((int)param_2 + 6);
                *(undefined1 *)((int)param_1 + uVar2 + 0x15) = *(undefined1 *)((int)param_2 + 5);
                local_30 = param_3 - 6;
                if (local_30 == 0) {
                  return;
                }
                if (uVar2 + 6 != 0x10) {
                  param_1[8] = uVar2 + 7;
                  local_3c = (uint *)((int)param_2 + 7);
                  *(undefined1 *)((int)param_1 + uVar2 + 0x16) = *(undefined1 *)((int)param_2 + 6);
                  local_30 = param_3 - 7;
                  if (local_30 == 0) {
                    return;
                  }
                  if (uVar2 + 7 != 0x10) {
                    param_1[8] = uVar2 + 8;
                    local_3c = param_2 + 2;
                    *(undefined1 *)((int)param_1 + uVar2 + 0x17) = *(undefined1 *)((int)param_2 + 7)
                    ;
                    local_30 = param_3 - 8;
                    if (local_30 == 0) {
                      return;
                    }
                    if (uVar2 + 8 != 0x10) {
                      param_1[8] = uVar2 + 9;
                      local_3c = (uint *)((int)param_2 + 9);
                      *(char *)((int)param_1 + uVar2 + 0x18) = (char)param_2[2];
                      local_30 = param_3 - 9;
                      if (local_30 == 0) {
                        return;
                      }
                      if (uVar2 + 9 != 0x10) {
                        param_1[8] = uVar2 + 10;
                        local_3c = (uint *)((int)param_2 + 10);
                        *(undefined1 *)((int)param_1 + uVar2 + 0x19) =
                             *(undefined1 *)((int)param_2 + 9);
                        local_30 = param_3 - 10;
                        if (local_30 == 0) {
                          return;
                        }
                        if (uVar2 + 10 != 0x10) {
                          param_1[8] = uVar2 + 0xb;
                          local_3c = (uint *)((int)param_2 + 0xb);
                          *(undefined1 *)((int)param_1 + uVar2 + 0x1a) =
                               *(undefined1 *)((int)param_2 + 10);
                          local_30 = param_3 - 0xb;
                          if (local_30 == 0) {
                            return;
                          }
                          if (uVar2 + 0xb != 0x10) {
                            param_1[8] = uVar2 + 0xc;
                            local_3c = param_2 + 3;
                            *(undefined1 *)((int)param_1 + uVar2 + 0x1b) =
                                 *(undefined1 *)((int)param_2 + 0xb);
                            local_30 = param_3 - 0xc;
                            if (local_30 == 0) {
                              return;
                            }
                            if (uVar2 + 0xc != 0x10) {
                              param_1[8] = uVar2 + 0xd;
                              local_3c = (uint *)((int)param_2 + 0xd);
                              *(char *)((int)param_1 + uVar2 + 0x1c) = (char)param_2[3];
                              local_30 = param_3 - 0xd;
                              if (local_30 == 0) {
                                return;
                              }
                              if (uVar2 + 0xd != 0x10) {
                                param_1[8] = uVar2 + 0xe;
                                local_3c = (uint *)((int)param_2 + 0xe);
                                *(undefined1 *)((int)param_1 + uVar2 + 0x1d) =
                                     *(undefined1 *)((int)param_2 + 0xd);
                                local_30 = param_3 - 0xe;
                                if (local_30 == 0) {
                                  return;
                                }
                                if (uVar2 + 0xe == 0xf) {
                                  param_1[8] = 0x10;
                                  local_30 = param_3 - 0xf;
                                  local_3c = (uint *)((int)param_2 + 0xf);
                                  *(undefined1 *)((int)param_1 + 0x1f) =
                                       *(undefined1 *)((int)param_2 + 0xe);
                                  if (local_30 == 0) {
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    lVar1 = (ulonglong)param_1[4] * 0x114253d5;
    uVar6 = (int)((ulonglong)lVar1 >> 0x20) + param_1[5] * 0x114253d5 + param_1[4] * -0x783c846f;
    local_38 = (uint)lVar1;
    lVar1 = (ulonglong)param_1[6] * 0x2745937f;
    uVar8 = (uint)lVar1;
    uVar2 = local_38 << 0x1f | uVar6 >> 1;
    uVar9 = (int)((ulonglong)lVar1 >> 0x20) + param_1[7] * 0x2745937f + param_1[6] * 0x4cf5ad43;
    param_1[8] = 0;
    lVar1 = (ulonglong)uVar2 * 0x2745937f;
    uVar4 = uVar8 >> 0x1f | uVar9 * 2;
    uVar3 = (int)((ulonglong)lVar1 >> 0x20) +
            (uVar6 * -0x80000000 | local_38 >> 1) * 0x2745937f + uVar2 * 0x4cf5ad43 ^ uVar3;
    uVar2 = (uint)lVar1 ^ uVar12;
    lVar1 = (ulonglong)uVar4 * 0x114253d5;
    uVar6 = uVar2 << 0x1b | uVar3 >> 5;
    uVar13 = local_58 + uVar6;
    uVar5 = local_58 ^ (uint)lVar1;
    uVar4 = uStack_54 ^
            (int)((ulonglong)lVar1 >> 0x20) +
            (uVar9 >> 0x1f | uVar8 << 1) * 0x114253d5 + uVar4 * -0x783c846f;
    uVar12 = uVar13 * 5 + 0x52dce729;
    uVar8 = uVar5 << 0x1f | uVar4 >> 1;
    uVar3 = (uStack_54 + (uVar3 << 0x1b | uVar2 >> 5) + (uint)CARRY4(local_58,uVar6)) * 5 +
            (uint)CARRY4(uVar13,uVar13) * 2 + (uint)CARRY4(uVar13 * 2,uVar13 * 2) +
            (uint)CARRY4(uVar13 * 4,uVar13) + (uint)(0xad2318d6 < uVar13 * 5);
    uVar2 = uVar8 + uVar12;
    local_58 = uVar2 * 5 + 0x38495ab5;
    uStack_54 = ((uVar4 << 0x1f | uVar5 >> 1) + uVar3 + CARRY4(uVar8,uVar12)) * 5 +
                (uint)CARRY4(uVar2,uVar2) * 2 + (uint)CARRY4(uVar2 * 2,uVar2 * 2) +
                (uint)CARRY4(uVar2 * 4,uVar2) + (uint)(0xc7b6a54a < uVar2 * 5);
  }
  puVar7 = (uint *)((int)local_3c + (local_30 & 0xfffffff0));
  puVar10 = local_3c;
  if (local_3c < puVar7) {
    do {
      puVar11 = puVar10 + 4;
      lVar1 = (ulonglong)*puVar10 * 0x114253d5;
      uVar5 = (uint)lVar1;
      uVar8 = (int)((ulonglong)lVar1 >> 0x20) + puVar10[1] * 0x114253d5 + *puVar10 * -0x783c846f;
      uVar6 = uVar5 << 0x1f | uVar8 >> 1;
      lVar1 = (ulonglong)puVar10[2] * 0x2745937f;
      uVar2 = (uint)lVar1;
      uVar4 = (int)((ulonglong)lVar1 >> 0x20) + puVar10[3] * 0x2745937f + puVar10[2] * 0x4cf5ad43;
      lVar1 = (ulonglong)uVar6 * 0x2745937f;
      uVar9 = uVar12 ^ (uint)lVar1;
      uVar3 = uVar3 ^ (int)((ulonglong)lVar1 >> 0x20) +
                      (uVar8 * -0x80000000 | uVar5 >> 1) * 0x2745937f + uVar6 * 0x4cf5ad43;
      uVar12 = uVar2 >> 0x1f | uVar4 * 2;
      uVar5 = uVar9 << 0x1b | uVar3 >> 5;
      lVar1 = (ulonglong)uVar12 * 0x114253d5;
      uVar8 = uVar5 + local_58;
      uVar6 = local_58 ^ (uint)lVar1;
      uVar4 = uStack_54 ^
              (int)((ulonglong)lVar1 >> 0x20) +
              (uVar4 >> 0x1f | uVar2 << 1) * 0x114253d5 + uVar12 * -0x783c846f;
      uVar12 = uVar8 * 5 + 0x52dce729;
      uVar3 = ((uVar3 << 0x1b | uVar9 >> 5) + uStack_54 + CARRY4(uVar5,local_58)) * 5 +
              (uint)CARRY4(uVar8,uVar8) * 2 + (uint)CARRY4(uVar8 * 2,uVar8 * 2) +
              (uint)CARRY4(uVar8 * 4,uVar8) + (uint)(0xad2318d6 < uVar8 * 5);
      uVar5 = uVar6 << 0x1f | uVar4 >> 1;
      uVar2 = uVar5 + uVar12;
      local_58 = uVar2 * 5 + 0x38495ab5;
      uStack_54 = ((uVar4 << 0x1f | uVar6 >> 1) + uVar3 + CARRY4(uVar5,uVar12)) * 5 +
                  (uint)CARRY4(uVar2,uVar2) * 2 + (uint)CARRY4(uVar2 * 2,uVar2 * 2) +
                  (uint)CARRY4(uVar2 * 4,uVar2) + (uint)(0xc7b6a54a < uVar2 * 5);
      puVar10 = puVar11;
    } while (puVar11 < puVar7);
    local_3c = (uint *)((int)local_3c + ((uint)((int)puVar7 + ~(uint)local_3c) & 0xfffffff0) + 0x10)
    ;
  }
  *param_1 = uVar12;
  param_1[1] = uVar3;
  param_1[2] = local_58;
  param_1[3] = uStack_54;
  local_30 = local_30 & 0xf;
  if (local_30 == 0) {
    return;
  }
  memcpy(param_1 + 4,local_3c,local_30);
  param_1[8] = local_30;
  return;
}
