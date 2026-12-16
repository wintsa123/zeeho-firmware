// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_001a0fd8、FUN_001a1048、FUN_001a0fc0、__isoc99_sscanf、__errno_location，使用字符串 "%02d:%02d:%02d%n"，并访问全局量 LAB_001b0ade，根据条件分支处理。
// 名称：FUN_001b0a84
// 地址：0x1b0a84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001b0a84(char *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char *__nptr;
  int iVar9;
  undefined *puVar10;
  undefined **ppuVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  int local_80;
  int local_78;
  uint local_74;
  uint local_70;
  int local_58;
  int local_54;
  int local_50;
  char *local_4c;
  int local_48 [9];

  local_58 = -1;
  local_54 = -1;
  local_50 = -1;
  if (*param_1 == '\0') {
    local_80 = -1;
    bVar13 = true;
    local_74 = 0xffffffff;
    local_70 = 0xffffffff;
    local_78 = -1;
  }
  else {
    iVar12 = -1;
    local_74 = 0xffffffff;
    local_70 = 0xffffffff;
    local_78 = -1;
    local_80 = -1;
    iVar9 = 0;
    bVar13 = false;
    __nptr = param_1;
LAB_001b0ade:
    iVar2 = FUN_001a0fd8();
    if (iVar2 == 0) {
      __nptr = __nptr + 1;
      cVar1 = '\0';
      if (*__nptr != '\0') goto LAB_001b0ade;
    }
    else {
      cVar1 = *__nptr;
    }
    iVar2 = FUN_001a1048(cVar1);
    if (iVar2 == 0) {
      iVar5 = FUN_001a0fc0(*__nptr);
      if (iVar5 == 0) {
LAB_001b0bae:
        iVar9 = iVar9 + 1;
        if (*__nptr == '\0' || iVar9 == 6) goto LAB_001b0bba;
      }
      else {
        local_48[0] = iVar2;
        if (local_50 == -1) {
          piVar3 = local_48;
          iVar2 = __isoc99_sscanf(__nptr,"%02d:%02d:%02d%n",&local_58,&local_54,&local_50,local_48);
          if (iVar2 == 3) {
            __nptr = __nptr + local_48[0];
            goto LAB_001b0bae;
          }
          if ((local_50 == -1) &&
             (iVar2 = __isoc99_sscanf(__nptr,"%02d:%02d%n",&local_58,&local_54,local_48,piVar3),
             iVar2 == 2)) {
            iVar9 = iVar9 + 1;
            __nptr = __nptr + local_48[0];
            local_50 = 0;
            if (*__nptr == '\0' || iVar9 == 6) goto LAB_001b0bba;
            goto LAB_001b0ade;
          }
        }
        piVar3 = __errno_location();
        iVar5 = *piVar3;
        *piVar3 = 0;
        strtol(__nptr,&local_4c,10);
        iVar2 = *piVar3;
        if (iVar5 != iVar2) {
          *piVar3 = iVar5;
        }
        if (iVar2 != 0) {
          return -1;
        }
        uVar8 = FUN_0019c0bc();
        iVar2 = (int)local_4c - (int)__nptr;
        if ((local_78 != -1) ||
           (bVar14 = __nptr <= param_1, 0x578 < (int)uVar8 || (bVar14 || iVar2 != 4))) {
          if ((iVar2 != 8) || (local_70 != 0xffffffff || local_80 != -1)) goto LAB_001b0b90;
          if (local_74 == 0xffffffff) {
            local_70 = (int)uVar8 / 10000;
            uVar7 = (int)uVar8 % 10000;
            local_74 = (int)uVar8 % 100;
            local_80 = (int)uVar7 / 100 + ((int)uVar7 >> 0x1f) + ((int)~uVar7 >> 0x1f);
            __nptr = local_4c;
            goto LAB_001b0bae;
          }
          if (!bVar13) {
            return -1;
          }
          if (!bVar13) {
            return -1;
          }
          local_80 = -1;
        }
        else {
          if ((__nptr[-1] - 0x2bU & 0xfd) == 0) {
            iVar5 = uVar8 + ((int)uVar8 / 100) * -0x28;
            local_78 = iVar5 * 0x3c;
            if (__nptr[-1] == '+') {
              local_78 = iVar5 * -0x3c;
            }
            __nptr = local_4c;
            if (0x578 < (int)uVar8 || (bVar14 || iVar2 != 4)) {
              return -1;
            }
            goto LAB_001b0bae;
          }
LAB_001b0b90:
          if (!bVar13) {
            if (local_74 != 0xffffffff) {
              return -1;
            }
            if (uVar8 - 1 < 0x1f) {
              bVar13 = true;
              __nptr = local_4c;
              local_74 = uVar8;
              goto LAB_001b0bae;
            }
          }
          if (local_70 != 0xffffffff) {
            return -1;
          }
        }
        if ((int)uVar8 < 100) {
          if ((int)uVar8 < 0x47) {
            uVar8 = uVar8 + 2000;
          }
          else {
            uVar8 = uVar8 + 0x76c;
          }
        }
        iVar9 = iVar9 + 1;
        bVar13 = local_74 != 0xffffffff;
        __nptr = local_4c;
        local_70 = uVar8;
        if (*local_4c == '\0' || iVar9 == 6) goto LAB_001b0bba;
      }
      goto LAB_001b0ade;
    }
    local_48[0] = 0;
    local_48[1] = 0;
    local_48[2] = 0;
    local_48[3] = 0;
    local_48[4] = 0;
    local_48[5] = 0;
    local_48[6] = 0;
    local_48[7] = 0;
    iVar2 = __isoc99_sscanf(__nptr,"%31[ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz]",
                            local_48);
    if (iVar2 == 0) {
      sVar4 = 0;
      if (iVar12 != -1) goto LAB_001b0b24;
      pcVar6 = "Mon";
      ppuVar11 = (undefined **)&DAT_003182ec;
LAB_001b0e2c:
      iVar12 = 0;
      iVar2 = FUN_001af000(local_48,pcVar6);
      if (iVar2 == 0) {
        iVar12 = 1;
        do {
          ppuVar11 = ppuVar11 + 1;
          iVar2 = FUN_001af000(local_48,*ppuVar11);
          if (iVar2 != 0) goto LAB_001b0cf8;
          iVar12 = iVar12 + 1;
        } while (iVar12 != 7);
        iVar12 = -1;
        goto LAB_001b0b24;
      }
    }
    else {
      sVar4 = strlen((char *)local_48);
      if (iVar12 == -1) {
        if (sVar4 < 4) {
          pcVar6 = "Mon";
          ppuVar11 = (undefined **)&DAT_003182ec;
        }
        else {
          pcVar6 = "Monday";
          ppuVar11 = &PTR_s_Monday_00318308;
        }
        goto LAB_001b0e2c;
      }
LAB_001b0b24:
      if (local_80 == -1) {
        iVar2 = 0;
        puVar10 = &DAT_002d201c;
        while (iVar5 = FUN_001af000(local_48,puVar10), iVar5 == 0) {
          iVar2 = iVar2 + 1;
          if (iVar2 == 0xc) goto LAB_001b0b2c;
          puVar10 = *(undefined **)(&DAT_00318324 + iVar2 * 4);
        }
        local_80 = iVar2;
      }
      else {
LAB_001b0b2c:
        if (local_78 != -1) {
          return -1;
        }
        puVar10 = &DAT_002d1ca4;
        while (iVar2 = FUN_001af000(local_48,puVar10), iVar2 == 0) {
          puVar10 = puVar10 + 0xc;
          if (puVar10 == &DAT_002d1fe0) {
            return -1;
          }
        }
        local_78 = *(int *)(puVar10 + 8) * 0x3c;
      }
    }
LAB_001b0cf8:
    __nptr = __nptr + sVar4;
    iVar9 = iVar9 + 1;
    if (*__nptr != '\0' && iVar9 != 6) goto LAB_001b0ade;
LAB_001b0bba:
    bVar13 = local_80 == -1 || local_74 == 0xffffffff;
    if (local_50 != -1) goto LAB_001b0bd6;
  }
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
LAB_001b0bd6:
  if ((!bVar13) && (local_70 - 0x76f < 0x87)) {
    bVar14 = SBORROW4(local_80,0xb);
    iVar9 = local_80 + -0xb;
    bVar13 = local_80 == 0xb;
    if (local_80 < 0xc) {
      bVar14 = SBORROW4(local_74,0x1f);
      iVar9 = local_74 - 0x1f;
      bVar13 = local_74 == 0x1f;
    }
    if ((((bVar13 || iVar9 < 0 != bVar14) && (local_58 < 0x18)) && (local_54 < 0x3c)) &&
       (local_50 < 0x3d)) {
      if (local_80 < 0) {
        local_70 = local_70 + (0xbU - local_80) / 0xc;
        iVar9 = 0xb - (0xbU - local_80) % 0xc;
      }
      else {
        iVar9 = local_80;
      }
      uVar8 = local_70;
      if (local_80 < 2) {
        uVar8 = local_70 - 1;
      }
      local_50 = local_50 +
                 (local_54 +
                 (local_58 +
                 ((local_70 - 0x7b2) * 0x16d + (((int)uVar8 >> 2) - (int)uVar8 / 100) + uVar8 / 400
                  + *(int *)(&DAT_002d1fe0 + iVar9 * 4) + local_74) * 0x18 + -0x2cd0) * 0x3c) * 0x3c
      ;
      if (local_78 != -1) {
        if (local_78 < 1) {
          local_50 = local_50 + local_78;
        }
        else {
          if (0x7fffffff - local_78 < local_50) {
            return -1;
          }
          local_50 = local_50 + local_78;
        }
      }
      if (local_50 == -1) {
        local_50 = 0;
      }
      return local_50;
    }
  }
  return -1;
}
