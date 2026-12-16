// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memcmp、memcpy、FUN_00020a34、FUN_0001eb52、FUN_00044ac8，使用字符串 "SME: No scan result available for the network"，并访问全局量 LAB_000c1820，根据条件分支处理。
// 名称：FUN_000c16a0
// 地址：0xc16a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c16a0(int *param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  void *pvVar12;
  char *pcVar13;
  uint uVar14;
  uint extraout_r2;
  byte bVar15;
  undefined4 *puVar16;
  size_t sVar17;
  int *__dest;
  int iVar18;
  undefined2 *__s1;
  int *__src;
  void *local_b8;
  uint local_b4;
  int local_a4;
  undefined1 auStack_a0 [20];
  uint local_8c;
  uint local_88;
  int local_78;
  undefined4 *local_74;
  void *local_70;
  size_t local_6c;
  int local_68;
  int iStack_64;
  int local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  int iStack_54;
  undefined4 local_50;
  int iStack_4c;
  undefined4 local_48;
  int iStack_44;
  undefined4 local_40;
  int iStack_3c;
  undefined4 local_38;
  int iStack_34;
  undefined4 local_30;
  int iStack_2c;

  if (param_2 == 0) {
    pcVar13 = "SME: No scan result available for the network";
    uVar11 = 5;
  }
  else {
    bVar15 = 0;
    if (*(int *)(param_1[0x33] + 0x2f8) != 0) {
      bVar15 = *(byte *)((int)param_1 + 0xed) & 1;
    }
    iStack_64 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_60 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    sVar17 = *(size_t *)(param_2 + 0x4c);
    puVar16 = (undefined4 *)(param_2 + 0x20);
    iVar18 = *(int *)(param_2 + 0x50);
    pvVar12 = (void *)(param_2 + 0x2c);
    local_68 = 0;
    param_1[0x3a] = 0;
    iStack_34 = *(int *)(param_3 + 0x2b8);
    local_38 = 0;
    param_1[0x3f] = param_2;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_30 = 0;
    local_78 = iVar18;
    local_74 = puVar16;
    local_70 = pvVar12;
    local_6c = sVar17;
    iStack_54 = iStack_64;
    iStack_4c = iStack_64;
    iStack_44 = iStack_64;
    iStack_3c = iStack_64;
    iStack_2c = iStack_64;
    if ((sVar17 != param_1[0xec]) || (iVar9 = memcmp(param_1 + 0xe4,pvVar12,sVar17), iVar9 != 0)) {
      param_1[0x26d] = 0;
    }
    param_1[0xed] = iVar18;
    memcpy(param_1 + 0xe4,pvVar12,sVar17);
    local_68 = 1;
    iVar18 = *(int *)(param_3 + 0x90);
    param_1[0xec] = sVar17;
    if ((iVar18 << 0x1c < 0) && (*(int *)(param_3 + 0x224) != 0)) {
      if (*(int *)(param_3 + 0x228) == 0) {
        local_68 = 4;
      }
      else {
        local_68 = 5;
      }
    }
    FUN_00020a34(param_1,2,"Automatic auth_alg selection: 0x%x",local_68);
    if (*(int *)(param_3 + 0x9c) != 0) {
      local_68 = *(int *)(param_3 + 0x9c);
      FUN_00020a34(param_1,2,"Overriding auth_alg selection: 0x%x");
    }
    *(byte *)(param_1 + 0x290) = *(byte *)(param_1 + 0x290) & 0xfe;
    if ((*(uint *)(param_3 + 0x90) & 0xc00) != 0) {
      iVar18 = FUN_0001eb52(param_2,0x30);
      if (iVar18 == 0) {
        pcVar13 = "SAE enabled, but target BSS does not advertise RSN";
      }
      else {
        iVar9 = FUN_00044ac8(iVar18,*(byte *)(iVar18 + 1) + 2,auStack_a0);
        if (((iVar9 == 0) && (*(int *)(param_3 + 0x90) << 8 < 0)) && ((int)(local_8c << 8) < 0)) {
          pcVar13 = "Prefer DPP over SAE when both are enabled";
        }
        else {
          iVar18 = FUN_00044ac8(iVar18,*(byte *)(iVar18 + 1) + 2,auStack_a0);
          if ((iVar18 == 0) && ((local_8c & 0xc00) != 0)) {
            FUN_00020a34(param_1,2,"Using SAE auth_alg");
            local_68 = 0x10;
            goto LAB_000c1820;
          }
          pcVar13 = "SAE enabled, but target BSS does not advertise SAE AKM for RSN";
        }
      }
      FUN_00020a34(param_1,2,pcVar13);
    }
LAB_000c1820:
    iVar18 = FUN_0001eba0(param_2,0x50f201);
    __dest = param_1 + 0xee;
    if (((iVar18 == 0) && (iVar18 = FUN_0001eb52(param_2,0x30), iVar18 == 0)) ||
       (iVar18 = FUN_000c0b52(*(undefined4 *)(param_3 + 0x90)), iVar18 == 0)) {
      iVar18 = FUN_0001eba0(param_2,0x506f9a12);
      uVar14 = *(uint *)(param_3 + 0x90);
      if ((iVar18 != 0) && ((int)(uVar14 << 0x10) < 0)) goto LAB_000c1c80;
      if (((int)(uVar14 << 0x1c) < 0) && ((uVar14 & 0x13fc0a1) != 0)) {
LAB_000c1864:
        FUN_000c998c(param_1,param_3);
        param_1[0x265] = 0;
        goto LAB_000c1872;
      }
      iVar18 = FUN_000c0b52(uVar14);
      if ((extraout_r2 & 0x10) == 0 && iVar18 == 0) {
        if (-1 < (int)(extraout_r2 << 0x16)) goto LAB_000c1864;
        FUN_0007233c(param_3);
        iVar18 = FUN_00073f48();
        if ((iVar18 == 0) || (sVar17 = *(size_t *)(iVar18 + 4), 0x5dc < sVar17)) {
          param_1[0x265] = 0;
        }
        else {
          pvVar12 = *(void **)(iVar18 + 8);
          param_1[0x265] = sVar17;
          memcpy(__dest,pvVar12,sVar17);
        }
        FUN_00020f40(iVar18);
        FUN_000c998c(param_1,param_3);
        goto LAB_000c1872;
      }
      param_1[0x265] = 0x5dc;
      iVar18 = FUN_000cc0ac(param_1,0,param_3,__dest,param_1 + 0x265);
      if (iVar18 == 0) goto LAB_000c1872;
      pcVar13 = "SME: Failed to set WPA key management and encryption suites (no scan results)";
    }
    else {
      iVar18 = *(int *)(param_3 + 0x21c);
      if (iVar18 < 0) {
        iVar18 = *(int *)(param_1[0x33] + 0x27c);
      }
      uVar14 = 0;
      if (iVar18 != 0) {
        uVar14 = (*(uint *)(param_3 + 0x98) & 3) >> 1;
      }
      iVar18 = FUN_00044740(param_1[0x6c],0,puVar16,param_1[0x3d],uVar14,0,0);
      if (iVar18 == 0) {
        FUN_00083cb8(param_1[0x6e]);
      }
LAB_000c1c80:
      param_1[0x265] = 0x5dc;
      iVar18 = FUN_000cc0ac(param_1,param_2,param_3,__dest,param_1 + 0x265);
      if (iVar18 == 0) {
LAB_000c1872:
        if (param_1[0x48] == 1) {
          local_b8 = (void *)FUN_00025314(__dest,param_1[0x265]);
          if (local_b8 == (void *)0x0) {
            pcVar13 = "WPA: Failed copy WPA IE";
            goto LAB_000c1ca2;
          }
          FUN_00020a34(param_1,2,"WPA: Storing WPA IE");
          local_b4 = param_1[0x265];
          param_1[0x265] = 0;
        }
        else {
          local_b8 = (void *)0x0;
          local_b4 = 0;
        }
        iVar18 = FUN_0001eb52(param_2,0x36);
        if ((iVar18 == 0) || (*(byte *)(iVar18 + 1) < 2)) {
          __s1 = (undefined2 *)0x0;
        }
        else {
          __s1 = (undefined2 *)(iVar18 + 2);
        }
        if (iVar18 == 0) {
          iVar9 = 0;
        }
        else {
          iVar9 = *(byte *)(iVar18 + 1) + 2;
        }
        FUN_0002822c(param_1[0x6c],iVar18,iVar9);
        if (__s1 == (undefined2 *)0x0) {
          bVar7 = false;
        }
        else if (((*(uint *)(param_3 + 0x90) & 0x1300860) == 0) ||
                ((param_1[0x47] & 0x1300860U) == 0)) {
          bVar7 = false;
        }
        else {
          FUN_0002875c(param_1[0x6c],iVar18);
          FUN_00020a34(param_1,2,"SME: FT mobility domain %02x%02x",*(undefined1 *)__s1,
                       *(undefined1 *)((int)__s1 + 1));
          iVar18 = FUN_0001eb52(param_2,0xf4);
          iVar9 = param_1[0x265];
          bVar7 = iVar18 == 0;
          if (iVar9 + 5U < 0x5dc) {
            *(undefined1 *)((int)__dest + iVar9) = 0x36;
            *(undefined1 *)((int)__dest + iVar9 + 1) = 3;
            *(undefined2 *)((int)__dest + iVar9 + 2) = *__s1;
            *(undefined1 *)((int)__dest + iVar9 + 4) = *(undefined1 *)(__s1 + 1);
            param_1[0x265] = param_1[0x265] + 5;
          }
          if ((((param_1[0x26d] != 0) && (param_1[0x267] != 0)) &&
              (iVar18 = memcmp(__s1,param_1 + 0x268,2), iVar18 == 0)) &&
             (iVar18 = FUN_000437ac(param_1[0x6c]), iVar18 != 0)) {
            FUN_00020a34(param_1,2,"SME: Trying to use FT over-the-air");
            local_68 = 8;
            iStack_64 = param_1[0x269];
            local_60 = param_1[0x26a];
          }
        }
        iVar18 = FUN_000cbe7c(param_1,param_3);
        param_1[0x266] = iVar18;
        if (((iVar18 != 0) && (iVar18 = FUN_0001eb52(param_2,0x30), iVar18 != 0)) &&
           ((iVar18 = FUN_00044ac8(iVar18,*(byte *)(iVar18 + 1) + 2,auStack_a0), iVar18 == 0 &&
            ((local_88 & 0xc0) != 0)))) {
          FUN_00020a34(param_1,2,"SME: Selected AP supports MFP: require MFP");
          param_1[0x266] = 2;
        }
        if ((*(int *)(*param_1 + 0x60) != 0) &&
           (iVar18 = FUN_0004e5a0(param_1,param_2,param_1[0x265] + (int)__dest,
                                  0x5dc - param_1[0x265],*(undefined4 *)(param_3 + 0x2b8)),
           -1 < iVar18)) {
          param_1[0x265] = iVar18 + param_1[0x265];
        }
        *(byte *)(param_1 + 0x389) = *(byte *)(param_1 + 0x389) & 0xfe;
        FUN_000204c8(2,"RRM: Determining whether RRM can be used - device support: 0x%x",
                     param_1[0xbd]);
        iVar18 = FUN_0001eb52(param_2,0x46);
        if ((iVar18 == 0) || (-1 < (int)((uint)*(ushort *)(param_2 + 0x56) << 0x13))) {
          pcVar13 = "RRM: No RRM in network";
LAB_000c1a2c:
          uVar11 = 2;
LAB_000c1a2e:
          FUN_000204c8(uVar11,pcVar13);
        }
        else {
          if (((param_1[0xbd] & 5U) != 5) && (-1 < param_1[0xbd] << 0x1b)) {
            pcVar13 = "RRM: Insufficient RRM support in driver - do not use RRM";
            goto LAB_000c1a2c;
          }
          if (0x5dc < param_1[0x265] + 7U) {
            pcVar13 = "RRM: Unable to use RRM, no room for RRM IE";
            uVar11 = 3;
            goto LAB_000c1a2e;
          }
          FUN_000204c8(2,"RRM: Adding RRM IE to Association Request");
          iVar18 = param_1[0x265];
          *(undefined4 *)((int)__dest + iVar18) = 0;
          *(undefined4 *)((int)__dest + iVar18 + 3) = 0;
          *(undefined1 *)((int)__dest + iVar18) = 0x46;
          *(undefined1 *)((int)__dest + iVar18 + 1) = 5;
          if (param_1[0xbd] << 0x1c < 0) {
            *(undefined1 *)((int)__dest + iVar18 + 2) = 1;
          }
          *(byte *)((int)__dest + iVar18 + 2) = *(byte *)((int)__dest + iVar18 + 2) | 0x70;
          if (param_1[0x3d4] != 0) {
            *(undefined1 *)((int)__dest + iVar18 + 3) = 0x10;
          }
          param_1[0x265] = param_1[0x265] + 7;
          *(byte *)(param_1 + 0x389) = *(byte *)(param_1 + 0x389) | 1;
        }
        iVar18 = FUN_00021768(param_1,param_3,param_2,param_1[0x265] + (int)__dest,
                              0x5dc - param_1[0x265]);
        param_1[0x265] = param_1[0x265] + iVar18;
        uVar11 = 0;
        if (iStack_34 != 0) {
          uVar11 = 4;
        }
        FUN_000c077c(param_1,uVar11);
        sVar17 = FUN_000c9be6(param_1,auStack_a0,0x12);
        if (0 < (int)sVar17) {
          if ((param_1[0x265] == 0) || ((char)param_1[0xee] != '0')) {
            __src = __dest;
          }
          else {
            __src = (int *)(*(byte *)((int)param_1 + 0x3b9) + 2 + (int)__dest);
          }
          memmove((void *)((int)__src + sVar17),__src,param_1[0x265] - ((int)__src - (int)__dest));
          param_1[0x265] = param_1[0x265] + sVar17;
          memcpy(__src,auStack_a0,sVar17);
        }
        sVar17 = param_1[0x7c];
        if (((sVar17 != 0) && (sVar17 <= 0x5dcU - param_1[0x265])) && (!bVar7)) {
          memcpy((void *)(param_1[0x265] + (int)__dest),param_1 + 0x77,sVar17);
          param_1[0x265] = param_1[0x265] + param_1[0x7c];
        }
        iVar18 = FUN_00062430(param_1,param_3,param_2);
        if ((iVar18 != 0) && (iVar18 = FUN_00020e90(0x23), iVar18 != 0)) {
          uVar11 = FUN_00062544(param_1,param_3);
          uVar10 = FUN_0006240c(param_2);
          FUN_00062340(iVar18,uVar11,uVar10);
          FUN_000623bc(iVar18,param_3);
          if (*(uint *)(iVar18 + 4) <= 0x5dcU - param_1[0x265]) {
            memcpy((void *)(param_1[0x265] + (int)__dest),*(void **)(iVar18 + 8),
                   *(uint *)(iVar18 + 4));
            param_1[0x265] = param_1[0x265] + *(int *)(iVar18 + 4);
          }
          FUN_00020f40(iVar18);
        }
        if (local_b8 != (void *)0x0) {
          FUN_00020a34(param_1,2,"WPA: Reinsert WPA IE");
          if (local_b4 < 0x5dcU - param_1[0x265]) {
            memcpy((void *)(param_1[0x265] + (int)__dest),local_b8,local_b4);
            param_1[0x265] = param_1[0x265] + local_b4;
          }
          else {
            FUN_00020a34(param_1,2,"WPA: Failed to add WPA IE");
          }
          free(local_b8);
        }
        iVar18 = param_1[0x376];
        if (iVar18 != 0) {
          if (*(uint *)(iVar18 + 4) <= 0x5dcU - param_1[0x265]) {
            memcpy((void *)(param_1[0x265] + (int)__dest),*(void **)(iVar18 + 8),
                   *(uint *)(iVar18 + 4));
            param_1[0x265] = param_1[0x265] + *(int *)(iVar18 + 4);
          }
        }
        if ((bVar15 == 0) && (local_68 == 0x10)) {
          iVar18 = param_1[0x47];
          if (iVar18 != 0x800) {
            iVar18 = 0x400;
          }
          iVar18 = FUN_00044740(param_1[0x6c],0,puVar16,param_3,0,0,iVar18);
          if (iVar18 == 0) {
            FUN_00020a34(param_1,2,
                         "PMKSA cache entry found - try to use PMKSA caching instead of new SAE authentication"
                        );
            FUN_000420f8(param_1[0x6c]);
            local_68 = 1;
            *(byte *)(param_1 + 0x290) = *(byte *)(param_1 + 0x290) | 1;
            goto LAB_000c1c36;
          }
          if (local_68 != 0x10) goto LAB_000c1c36;
          if (param_4 == 0) {
            iVar18 = FUN_00020e90(0x46);
            if (iVar18 == 0) goto LAB_000c1ffa;
            FUN_000c0880(iVar18,2);
            FUN_000c0880(iVar18,0);
            FUN_0002ba8c(param_1 + 0x27a,iVar18);
          }
          else {
            iVar18 = FUN_000c0892(param_1,param_3,puVar16,0,param_4 == 2,0,0);
            if (iVar18 == 0) {
LAB_000c1ffa:
              FUN_000cca0c(param_1,puVar16);
              return;
            }
          }
          local_30 = *(undefined4 *)(iVar18 + 8);
          iStack_2c = *(int *)(iVar18 + 4);
          if (param_4 == 0) {
            iVar9 = 2;
          }
          else {
            iVar9 = 1;
          }
          param_1[0x27a] = iVar9;
        }
        else {
LAB_000c1c36:
          iVar18 = 0;
        }
        iVar9 = param_1[0x37];
        param_1[0x37] = 0;
        iVar8 = param_1[0x38];
        *(undefined2 *)(param_1 + 0x38) = 0;
        *(undefined4 *)((int)param_1 + 0xe2) = *puVar16;
        *(undefined2 *)((int)param_1 + 0xe6) = *(undefined2 *)(param_2 + 0x24);
        if ((((((char)iVar9 != '\0' || *(char *)((int)param_1 + 0xdd) != '\0') ||
              *(char *)((int)param_1 + 0xde) != '\0') || *(char *)((int)param_1 + 0xdf) != '\0') ||
            (char)iVar8 != '\0') || *(char *)((int)param_1 + 0xe1) != '\0') {
          FUN_0001e00e(param_1);
        }
        iVar9 = param_1[0x3d];
        param_1[0x3d] = param_3;
        FUN_000d51f8(param_1,param_3);
        FUN_000c9850(param_1);
        FUN_000d58fc(param_1);
        FUN_000d58ac(param_1);
        uVar1 = *(undefined1 *)((int)local_74 + 1);
        uVar4 = *(undefined1 *)local_74;
        uVar5 = *(undefined1 *)((int)local_74 + 2);
        uVar6 = *(undefined1 *)((int)local_74 + 3);
        uVar2 = *(undefined1 *)(local_74 + 1);
        uVar3 = *(undefined1 *)((int)local_74 + 5);
        uVar11 = FUN_0001fc60(local_70,local_6c);
        FUN_00020a34(param_1,3,
                     "SME: Trying to authenticate with %02x:%02x:%02x:%02x:%02x:%02x (SSID=\'%s\' freq=%d MHz)"
                     ,uVar4,uVar1,uVar5,uVar6,uVar2,uVar3,uVar11,local_78);
        FUN_00083afc(param_1[0x6e],0);
        FUN_000c9adc(param_1,puVar16);
        FUN_000ccbc0(param_1,4);
        if (param_1[0x3d] != iVar9) {
          FUN_0001e00a(param_1);
        }
        FUN_00062480(param_1);
        if (((((uint)param_1[0x366] < 2) && (iVar9 = FUN_000ce0f8(param_1,&local_a4,1), 0 < iVar9))
            && (0 < local_a4)) && (local_a4 != local_78)) {
          FUN_000204c8(2,"Conflicting frequency found (%d != %d)");
          iVar9 = FUN_000523e4(param_1,local_78,param_3);
          if (-1 < iVar9) goto LAB_000c1f6a;
        }
        else {
LAB_000c1f6a:
          if (bVar15 != 0) {
            FUN_00020a34(param_1,2,"SME: Skip authentication step on reassoc-to-same-BSS");
            FUN_00020f40(iVar18);
            FUN_000c11d0(param_1,*(undefined4 *)(param_3 + 0x230),puVar16,0);
            return;
          }
          param_1[0x26e] = local_68;
          if ((*(code **)(param_1[0x6a] + 0x80) != (code *)0x0) &&
             (iVar9 = (**(code **)(param_1[0x6a] + 0x80))(param_1[0x4a],&local_78), -1 < iVar9)) {
            FUN_000256e6(5,0,&DAT_000c0f69,param_1,0);
            FUN_00020f40(iVar18);
            return;
          }
          FUN_00020a34(param_1,3,"SME: Authentication request to the driver failed");
        }
        FUN_000cca0c(param_1,puVar16);
        FUN_000d0500(param_1);
        FUN_00020f40(iVar18);
        goto LAB_000c16b8;
      }
      pcVar13 = "SME: Failed to set WPA key management and encryption suites";
    }
LAB_000c1ca2:
    uVar11 = 4;
  }
  FUN_00020a34(param_1,uVar11,pcVar13);
LAB_000c16b8:
  FUN_000cac80(param_1);
  return;
}
