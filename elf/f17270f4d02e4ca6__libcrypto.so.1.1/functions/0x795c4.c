// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 NAN、VectorUnsignedToFloat、VectorSignedToFloat、CRYPTO_realloc、CRYPTO_malloc，使用字符串 "012345678901234567890123456789012345678901234…"，并访问全局量 LAB_00079bea，根据条件分支处理。
// 名称：FUN_000795c4
// 地址：0x795c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000795c4(int *param_1,int *param_2,uint *param_3,uint *param_4,int param_5,int param_6,
            uint param_7,uint param_8)

{
  bool bVar1;
  byte bVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  uint in_fpscr;
  double in_d0;
  double dVar14;
  double dVar15;
  int local_88;
  uint local_84;
  uint local_80;
  int local_7c;
  int local_78;
  int local_74;
  char cStack_65;
  char local_64 [20];
  char local_50 [4];
  char local_4c;
  char local_4b;
  char local_4a;
  char local_49;
  char local_48;
  char cStack_3d;
  char local_3c [24];

  uVar13 = in_fpscr & 0xfffffff;
  if (param_6 < 0) {
    param_6 = 6;
  }
  dVar14 = in_d0;
  if (in_d0 < 0.0) {
    if (param_8 == 2) {
      local_7c = 0x2d;
      local_78 = 1;
LAB_00079bea:
      if (in_d0 < 0.0001) {
LAB_00079c12:
        local_84 = 1;
      }
      else {
        if (param_6 == 0) {
          dVar15 = 10.0;
        }
        else {
          dVar15 = 1.0;
          iVar10 = param_6;
          do {
            iVar10 = iVar10 + -1;
            dVar15 = dVar15 * 10.0;
          } while (iVar10 != 0);
        }
        uVar13 = uVar13 | (uint)(in_d0 < dVar15) << 0x1f;
        local_84 = (uint)(SUB41(uVar13 >> 0x1f,0) == (NAN(in_d0) || NAN(dVar15)));
      }
LAB_00079c16:
      if (1.0 <= in_d0) {
        local_80 = 0;
      }
      else {
        local_80 = 0;
        do {
          local_80 = local_80 - 1;
          dVar14 = dVar14 * 10.0;
        } while (dVar14 < 1.0);
      }
      uVar13 = uVar13 & 0xfffffff | (uint)(dVar14 < 10.0) << 0x1f | (uint)(dVar14 == 10.0) << 0x1e;
      bVar2 = (byte)(uVar13 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar14)) {
        do {
          dVar14 = dVar14 / 10.0;
          local_80 = local_80 + 1;
          uVar13 = uVar13 & 0xfffffff | (uint)(dVar14 < 10.0) << 0x1f |
                   (uint)(dVar14 == 10.0) << 0x1e;
          bVar2 = (byte)(uVar13 >> 0x18);
        } while (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar14));
      }
      if (param_8 == 2) goto LAB_00079894;
      if (local_84 == 1) {
        in_d0 = dVar14;
      }
    }
    else {
      if (param_8 != 0) {
        local_84 = 1;
        local_7c = 0x2d;
        local_78 = 1;
        goto LAB_00079c16;
      }
      local_84 = param_8;
      local_80 = param_8;
      local_7c = 0x2d;
      local_78 = 1;
    }
  }
  else if ((int)(param_7 << 0x1e) < 0) {
    local_7c = 0x2b;
    local_78 = 1;
LAB_000795f6:
    if (param_8 != 2) goto LAB_000795fe;
LAB_0007987e:
    if (in_d0 != 0.0) goto LAB_00079bea;
    local_84 = 0;
    local_80 = 0;
LAB_00079894:
    if (param_6 == 0) {
      param_6 = 1;
    }
    if (local_84 == 0) {
      param_6 = param_6 - (local_80 + 1);
      if (param_6 < 0) {
        return 0;
      }
    }
    else {
      param_6 = param_6 + -1;
      in_d0 = dVar14;
    }
  }
  else {
    if ((param_7 & 4) == 0) {
      local_7c = 0;
      local_78 = 0;
      goto LAB_000795f6;
    }
    local_7c = 0x20;
    local_78 = 1;
    if (param_8 == 2) goto LAB_0007987e;
LAB_000795fe:
    if (param_8 == 0) {
      local_84 = param_8;
      local_80 = param_8;
    }
    else {
      if (in_d0 != 0.0) goto LAB_00079c12;
      local_84 = 1;
      local_80 = 0;
    }
  }
  if (in_d0 < 0.0) {
    in_d0 = -in_d0;
  }
  uVar13 = uVar13 & 0xfffffff | (uint)(in_d0 < 4294967295.0) << 0x1f |
           (uint)(in_d0 == 4294967295.0) << 0x1e;
  bVar2 = (byte)(uVar13 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(in_d0)) {
    return 0;
  }
  uVar12 = (uint)(0.0 < in_d0) * (int)(longlong)in_d0;
  local_88 = param_6;
  if (8 < param_6) {
    local_88 = 9;
  }
  if (param_6 == 0) {
    dVar14 = 1.0;
    uVar8 = 1;
  }
  else {
    if (local_88 == 1) {
      dVar14 = 10.0;
    }
    else if (local_88 == 2) {
      dVar14 = 100.0;
    }
    else if (local_88 == 3) {
      dVar14 = 1000.0;
    }
    else if (local_88 == 4) {
      dVar14 = 10000.0;
    }
    else if (local_88 == 5) {
      dVar14 = 100000.0;
    }
    else if (local_88 == 6) {
      dVar14 = 1000000.0;
    }
    else if (local_88 == 7) {
      dVar14 = 10000000.0;
    }
    else {
      dVar14 = 1000000000.0;
      if (local_88 == 8) {
        dVar14 = 100000000.0;
      }
    }
    uVar8 = (uint)(longlong)dVar14;
    dVar14 = 10.0;
    if (local_88 != 1) {
      if (local_88 == 2) {
        dVar14 = 100.0;
      }
      else if (local_88 == 3) {
        dVar14 = 1000.0;
      }
      else if (local_88 == 4) {
        dVar14 = 10000.0;
      }
      else if (local_88 == 5) {
        dVar14 = 100000.0;
      }
      else if (local_88 == 6) {
        dVar14 = 1000000.0;
      }
      else if (local_88 == 7) {
        dVar14 = 10000000.0;
      }
      else {
        dVar14 = 1000000000.0;
        if (local_88 == 8) {
          dVar14 = 100000000.0;
        }
      }
    }
  }
  iVar10 = 0;
  dVar15 = (double)VectorUnsignedToFloat(uVar12,(byte)(uVar13 >> 0x16) & 3);
  dVar14 = (in_d0 - dVar15) * dVar14;
  uVar6 = (uint)(longlong)dVar14;
  dVar15 = (double)VectorSignedToFloat(uVar6,(byte)(uVar13 >> 0x16) & 3);
  if (0.5 <= dVar14 - dVar15) {
    uVar6 = uVar6 + 1;
  }
  pcVar11 = &cStack_65;
  if (uVar8 <= uVar6) {
    uVar6 = uVar6 - uVar8;
    uVar12 = uVar12 + 1;
  }
  do {
    iVar10 = iVar10 + 1;
    bVar1 = 9 < uVar12;
    pcVar11 = pcVar11 + 1;
    *pcVar11 = "01234567890123456789012345678901234567890123456789"[uVar12 % 10 + 0x28];
    uVar12 = uVar12 / 10;
  } while (iVar10 < 0x14 && bVar1);
  if (iVar10 == 0x14) {
    iVar10 = 0x13;
  }
  local_64[iVar10] = '\0';
  if (param_6 != 0) {
    if (param_8 == 2) {
      iVar7 = 0;
      do {
        param_6 = iVar7 + 1;
        if (iVar7 == 0 && uVar6 % 10 == 0) {
          local_88 = local_88 + -1;
          param_6 = 0;
          if (local_88 == 0) goto code_r0x0007992e;
        }
        else {
          local_50[iVar7] = "01234567890123456789012345678901234567890123456789"[uVar6 % 10 + 0x28];
          if (local_88 <= param_6) goto LAB_00079854;
        }
        iVar7 = param_6;
        uVar6 = uVar6 / 10;
      } while( true );
    }
    local_50[0] = "01234567890123456789012345678901234567890123456789"[uVar6 % 10 + 0x28];
    if (1 < param_6) {
      uVar13 = (uVar6 / 10) / 10;
      local_50[1] = "01234567890123456789012345678901234567890123456789"[(uVar6 / 10) % 10 + 0x28];
      if (param_6 != 2) {
        uVar12 = uVar13 / 10;
        local_50[2] = "01234567890123456789012345678901234567890123456789"[uVar13 % 10 + 0x28];
        if (param_6 != 3) {
          uVar13 = uVar12 / 10;
          local_50[3] = "01234567890123456789012345678901234567890123456789"[uVar12 % 10 + 0x28];
          if (param_6 != 4) {
            uVar12 = uVar13 / 10;
            local_4c = "01234567890123456789012345678901234567890123456789"[uVar13 % 10 + 0x28];
            if (param_6 != 5) {
              uVar13 = uVar12 / 10;
              local_4b = "01234567890123456789012345678901234567890123456789"[uVar12 % 10 + 0x28];
              if (param_6 != 6) {
                uVar12 = uVar13 / 10;
                local_4a = "01234567890123456789012345678901234567890123456789"[uVar13 % 10 + 0x28];
                if (param_6 != 7) {
                  local_49 = "01234567890123456789012345678901234567890123456789"
                             [uVar12 % 10 + 0x28];
                  if (8 < param_6) {
                    local_48 = "01234567890123456789012345678901234567890123456789"
                               [(uVar12 / 10) % 10 + 0x28];
                  }
                }
              }
            }
          }
        }
      }
    }
    param_6 = local_88;
    if (local_88 < 1) {
      param_6 = 1;
    }
  }
LAB_00079854:
  local_74 = local_88;
LAB_00079938:
  local_88 = param_6;
  local_50[local_88] = '\0';
  if (local_84 == 0) {
    iVar7 = (param_5 - iVar10) - local_74;
    if (0 < local_74) {
      iVar7 = iVar7 + -1;
    }
    uVar13 = iVar7 - local_78;
    iVar7 = 0;
  }
  else {
    pcVar11 = &cStack_3d;
    uVar13 = local_80;
    if ((int)local_80 < 0) {
      uVar13 = -local_80;
    }
    iVar7 = 0;
    do {
      iVar4 = iVar7;
      uVar12 = uVar13;
      iVar7 = iVar4 + 1;
      pcVar11 = pcVar11 + 1;
      *pcVar11 = "01234567890123456789012345678901234567890123456789"[uVar12 % 10 + 0x28];
      uVar13 = uVar12 / 10;
    } while (iVar7 < 0x14 && 9 < (int)uVar12);
    if (9 < (int)uVar12) {
      return 0;
    }
    if (iVar7 == 1) {
      iVar4 = 4;
      iVar7 = 2;
      local_3c[1] = 0x30;
    }
    else {
      iVar4 = iVar4 + 3;
    }
    iVar9 = (param_5 - iVar10) - local_74;
    if (0 < local_74) {
      iVar9 = iVar9 + -1;
    }
    uVar13 = (iVar9 - local_78) - iVar4;
  }
  uVar12 = uVar13 & ~((int)uVar13 >> 0x1f);
  if ((int)(param_7 << 0x1f) < 0) {
    uVar12 = -uVar12;
  }
  else if ((param_7 & 0x10) == 0) {
    if (0 < (int)uVar13) {
      do {
        iVar4 = *param_1;
        if (iVar4 == 0) {
          if (param_2 == (int *)0x0) {
            return 0;
          }
          uVar13 = *param_3;
          uVar8 = *param_4;
          if (uVar8 < uVar13) {
            return 0;
          }
          if (uVar13 == uVar8) {
LAB_00079ac6:
            if (0x7ffffbff < uVar13) {
              return 0;
            }
            pvVar3 = (void *)*param_2;
            uVar13 = uVar13 + 0x400;
            *param_4 = uVar13;
            if (pvVar3 != (void *)0x0) {
              pvVar3 = CRYPTO_realloc(pvVar3,uVar13,"crypto/bio/b_print.c",0x342);
              if (pvVar3 == (void *)0x0) {
                return 0;
              }
              uVar13 = *param_3;
              uVar8 = *param_4;
              *param_2 = (int)pvVar3;
              goto LAB_00079a92;
            }
            pvVar3 = CRYPTO_malloc(uVar13,"crypto/bio/b_print.c",0x336);
            *param_2 = (int)pvVar3;
            if (pvVar3 == (void *)0x0) {
              ERR_put_error(0x20,0x96,0x41,"crypto/bio/b_print.c",0x337);
              return 0;
            }
            uVar13 = 0;
            if (*param_3 != 0) {
              if ((void *)*param_1 == (void *)0x0) {
                return 0;
              }
              memcpy(pvVar3,(void *)*param_1,*param_3);
              uVar13 = *param_3;
            }
            uVar8 = *param_4;
            *param_1 = 0;
            if (uVar8 <= uVar13) goto LAB_00079aa4;
          }
          else {
LAB_00079a92:
            if (uVar8 <= uVar13) goto LAB_00079aa4;
            iVar4 = *param_1;
            if (iVar4 != 0) goto LAB_00079a9c;
          }
          iVar4 = *param_2;
          *param_3 = uVar13 + 1;
          *(undefined1 *)(iVar4 + uVar13) = 0x20;
        }
        else {
          uVar13 = *param_3;
          uVar8 = *param_4;
          if (uVar8 < uVar13) {
            return 0;
          }
          if (param_2 != (int *)0x0) {
            if (uVar13 == uVar8) goto LAB_00079ac6;
            goto LAB_00079a92;
          }
          if (uVar13 < uVar8) {
LAB_00079a9c:
            *param_3 = uVar13 + 1;
            *(undefined1 *)(iVar4 + uVar13) = 0x20;
          }
        }
LAB_00079aa4:
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      uVar12 = 0;
    }
  }
  else if (0 < (int)uVar13) {
    if (local_7c != 0) {
      iVar4 = FUN_000790d8(param_1,param_2,param_3,param_4,local_7c);
      if (iVar4 != 0) goto joined_r0x00079caa;
      return 0;
    }
    do {
      iVar4 = FUN_000790d8(param_1,param_2,param_3,param_4,0x30);
      if (iVar4 == 0) {
        return 0;
      }
joined_r0x00079caa:
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
    uVar12 = 0;
    goto LAB_00079976;
  }
  if ((local_7c != 0) &&
     (iVar4 = FUN_000790d8(param_1,param_2,param_3,param_4,local_7c), iVar4 == 0)) {
    return 0;
  }
LAB_00079976:
  pcVar11 = local_64 + iVar10;
  do {
    pcVar11 = pcVar11 + -1;
    iVar10 = FUN_000790d8(param_1,param_2,param_3,param_4,*pcVar11);
    if (iVar10 == 0) {
      return 0;
    }
  } while (pcVar11 != local_64);
  if ((param_7 & 8) == 0 && local_74 == 0) {
LAB_000799e8:
    local_74 = local_74 - local_88;
    if (0 < local_74) {
      do {
        iVar10 = FUN_000790d8(param_1,param_2,param_3,param_4,0x30);
        if (iVar10 == 0) {
          return 0;
        }
        local_74 = local_74 + -1;
      } while (local_74 != 0);
    }
    if (local_84 == 0) {
joined_r0x00079d36:
      while( true ) {
        if (uVar12 == 0) {
          return 1;
        }
        iVar10 = FUN_000790d8(param_1,param_2,param_3,param_4,0x20);
        if (iVar10 == 0) break;
        uVar12 = uVar12 + 1;
      }
    }
    else {
      if ((param_7 & 0x20) == 0) {
        uVar5 = 0x65;
      }
      else {
        uVar5 = 0x45;
      }
      iVar10 = FUN_000790d8(param_1,param_2,param_3,param_4,uVar5);
      if (iVar10 != 0) {
        pcVar11 = local_3c + iVar7;
        if ((int)local_80 < 0) {
          uVar5 = 0x2d;
        }
        else {
          uVar5 = 0x2b;
        }
        iVar10 = FUN_000790d8(param_1,param_2,param_3,param_4,uVar5);
        while (iVar10 != 0) {
          if (pcVar11 == local_3c) goto joined_r0x00079d36;
          pcVar11 = pcVar11 + -1;
          iVar10 = FUN_000790d8(param_1,param_2,param_3,param_4,*pcVar11);
        }
      }
    }
  }
  else {
    iVar10 = FUN_000790d8(param_1,param_2,param_3,param_4,0x2e);
    if (iVar10 != 0) {
      pcVar11 = local_50 + local_88;
      do {
        if (pcVar11 == local_50) goto LAB_000799e8;
        pcVar11 = pcVar11 + -1;
        iVar10 = FUN_000790d8(param_1,param_2,param_3,param_4,*pcVar11);
      } while (iVar10 != 0);
    }
  }
  return 0;
code_r0x0007992e:
  param_6 = 0;
  local_74 = local_88;
  goto LAB_00079938;
}
