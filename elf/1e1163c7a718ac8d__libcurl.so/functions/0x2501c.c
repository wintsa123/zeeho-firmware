// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0003e5c0、strchr、open64、FUN_00020dc4、FUN_0003e694，使用字符串 "Can\'t open %s for writing"，并访问全局量 LAB_0002549c，根据条件分支处理。
// 名称：FUN_0002501c
// 地址：0x2501c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002501c(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  size_t sVar4;
  size_t sVar5;
  uint uVar6;
  int iVar7;
  void *__buf;
  char *__s;
  byte bVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint uVar11;
  void *pvVar12;
  int iVar13;
  char *pcVar14;
  bool bVar15;
  bool bVar16;
  __off64_t _Var17;
  undefined8 uVar18;
  uint local_150;
  int iStack_14c;
  undefined1 auStack_130 [12];
  char local_124 [24];
  uint local_10c;
  undefined4 uStack_108;
  undefined4 local_104;
  undefined4 uStack_100;
  int local_fc;
  int local_f8;
  int local_f4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  stat64 sStack_90;

  pvVar12 = *(void **)(param_1 + 0x7d8);
  *param_2 = 1;
  FUN_0003e5c0();
  bVar8 = *(byte *)(param_1 + 0xb9a) & 0x10;
  if ((*(byte *)(param_1 + 0xb9a) & 0x10) != 0) {
    puVar9 = *(undefined4 **)(param_1 + 0x10c);
    __s = (char *)*puVar9;
    pcVar14 = strchr(__s,0x2f);
    pvVar12 = *(void **)(param_1 + 0x7d8);
    *(void **)(param_1 + 0x108) = pvVar12;
    if ((pcVar14 == (char *)0x0) || (pcVar14[1] == '\0')) {
      return 0x25;
    }
    puVar10 = (uint *)(param_1 + 0xa88);
    iVar3 = 0x241;
    if (*(int *)(param_1 + 0xa8c) != 0 || *puVar10 != 0) {
      iVar3 = 0x441;
    }
    iVar3 = open64(__s,iVar3,*(undefined4 *)(param_1 + 0x4a8));
    if (iVar3 < 0) {
      FUN_00020dc4(param_1,"Can\'t open %s for writing",*puVar9);
      return 0x17;
    }
    if (*(int *)(param_1 + 0xac4) == -1 && *(int *)(param_1 + 0xac0) == -1) {
      iVar1 = *(int *)(param_1 + 0xa8c);
    }
    else {
      FUN_0003e694(param_1);
      iVar1 = *(int *)(param_1 + 0xa8c);
    }
    if (iVar1 < 0) {
      iVar1 = __fxstat64(3,iVar3,&sStack_90);
      if (iVar1 != 0) {
        close(iVar3);
        FUN_00020dc4(param_1,"Can\'t get the size of %s",*puVar9);
        return 0x17;
      }
      *puVar10 = (uint)sStack_90.st_size;
      *(int *)(param_1 + 0xa8c) = sStack_90.st_size._4_4_;
    }
    while (iVar1 = FUN_000495ec(param_1,*(undefined4 *)(param_1 + 0x470),&local_10c), iVar1 == 0) {
      if (local_10c == 0) {
        iVar13 = FUN_0003e6d8(param_1);
        iVar1 = 0;
        if (iVar13 != 0) {
          iVar1 = 0x2a;
        }
        break;
      }
      uVar11 = *puVar10;
      iVar1 = *(int *)(param_1 + 0xa8c);
      __buf = pvVar12;
      sVar5 = local_10c;
      if (uVar11 != 0 || iVar1 != 0) {
        sVar5 = local_10c - uVar11;
        if (iVar1 < (int)(uint)(uVar11 < local_10c)) {
          *puVar10 = 0;
          *(undefined4 *)(param_1 + 0xa8c) = 0;
          __buf = (void *)((int)pvVar12 + uVar11);
        }
        else {
          *puVar10 = uVar11 - local_10c;
          *(uint *)(param_1 + 0xa8c) = iVar1 - (uint)(uVar11 < local_10c);
          sVar5 = 0;
        }
      }
      sVar4 = write(iVar3,__buf,sVar5);
      if (sVar4 != sVar5) {
        iVar1 = 0x37;
        break;
      }
      FUN_0003e644(param_1);
      iVar1 = FUN_0003e6d8(param_1);
      if (iVar1 != 0) {
        iVar1 = 0x2a;
        break;
      }
      FUN_00049440(&local_e0);
      iVar1 = FUN_00046178(param_1,local_e0,uStack_dc);
      if (iVar1 != 0) break;
    }
    close(iVar3);
    return iVar1;
  }
  iVar13 = *(int *)(*(int *)(param_1 + 0x10c) + 8);
  iVar1 = __fxstat64(3,iVar13,&sStack_90);
  iVar3 = sStack_90.st_size._4_4_;
  uVar11 = (uint)sStack_90.st_size;
  if (iVar1 == -1) {
    local_150 = 0xff;
    iStack_14c = 0;
  }
  else {
    if ((sStack_90.st_mode & 0xf000) == 0x4000) {
      *(__time_t *)(param_1 + 0xbb4) = sStack_90.st_mtim.tv_sec;
      if (*(int *)(param_1 + 0xa80) == 0) {
        if ((*(char *)(param_1 + 0x388) != '\0') &&
           (iVar3 = FUN_000498e8(param_1,sStack_90.st_mtim.tv_sec), iVar3 == 0)) goto LAB_0002549c;
        local_124[0x17] = 0;
        iStack_14c = 0;
        local_150 = 0xff;
        local_124[0xc] = 's';
        local_124[0xd] = ':';
        local_124[0xe] = ' ';
        local_124[0xf] = 'b';
        local_124[8] = 'a';
        local_124[9] = 'n';
        local_124[10] = 'g';
        local_124[0xb] = 'e';
        local_124[4] = 'p';
        local_124[5] = 't';
        local_124[6] = '-';
        local_124[7] = 'r';
        local_124[0] = 'A';
        local_124[1] = 'c';
        local_124[2] = 'c';
        local_124[3] = 'e';
        builtin_strncpy(local_124 + 0x10,"ytes\r\n",7);
      }
      else {
        local_150 = 0xff;
        iStack_14c = 0;
        builtin_strncpy(local_124,"Accept-ranges: bytes\r\n",0x17);
        local_124[0x17] = bVar8;
      }
    }
    else {
      *(__time_t *)(param_1 + 0xbb4) = sStack_90.st_mtim.tv_sec;
      local_150 = (uint)sStack_90.st_size;
      iStack_14c = sStack_90.st_size._4_4_;
      if (((*(int *)(param_1 + 0xa80) == 0) && (*(char *)(param_1 + 0x388) != '\0')) &&
         (iVar1 = FUN_000498e8(param_1,sStack_90.st_mtim.tv_sec), iVar1 == 0)) {
LAB_0002549c:
        *param_2 = 1;
        return 0;
      }
      local_124[0x17] = 0;
      builtin_strncpy(local_124,"Accept-ranges: bytes\r\n",0x17);
      if (iVar3 < 0) {
      }
      else {
        uVar2 = curl_msnprintf(&local_e0,0x50,"Content-Length: %lld\r\n",uVar11,uVar11,iVar3);
        iVar3 = FUN_000400e4(param_1,2,&local_e0,uVar2);
        if (iVar3 != 0) {
          return iVar3;
        }
        sVar5 = strlen(local_124);
        iVar3 = FUN_000400e4(param_1,2,local_124,sVar5);
        if (iVar3 != 0) {
          return iVar3;
        }
      }
    }
    iVar3 = FUN_0003cad0(sStack_90.st_mtim.tv_sec,&local_10c);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (local_f4 == 0) {
      local_f4 = 6;
    }
    else {
      local_f4 = local_f4 + -1;
    }
    if ((*(byte *)(param_1 + 0x117) & 4) == 0) {
      pcVar14 = "\r\n";
    }
    else {
      pcVar14 = "";
    }
    uVar2 = curl_msnprintf(&local_e0,0x50,"Last-Modified: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n%s",
                           *(undefined4 *)(&DAT_00074860 + local_f4 * 4),uStack_100,
                           *(undefined4 *)(&DAT_0007487c + local_fc * 4),local_f8 + 0x76c,local_104,
                           uStack_108,local_10c,pcVar14);
    uVar18 = FUN_000400e4(param_1,2,&local_e0,uVar2);
    if ((int)uVar18 != 0) {
      return (int)uVar18;
    }
    FUN_0003e650(param_1,(int)((ulonglong)uVar18 >> 0x20),local_150,iStack_14c);
    if ((int)((uint)*(byte *)(param_1 + 0x117) << 0x1d) < 0) {
      return 0;
    }
    bVar8 = 1;
  }
  iVar3 = FUN_00021b7c(param_1);
  if (iVar3 == 0) {
    puVar10 = (uint *)(param_1 + 0xa88);
    uVar11 = *puVar10;
    iVar1 = *(int *)(param_1 + 0xa8c);
    if (iVar1 < 0) {
      if (bVar8 == 0) {
        FUN_00020dc4(param_1,"Can\'t get the size of file.");
        return 0x1a;
      }
      bVar15 = CARRY4(uVar11,(uint)sStack_90.st_size);
      uVar11 = uVar11 + (uint)sStack_90.st_size;
      iVar1 = iVar1 + sStack_90.st_size._4_4_ + (uint)bVar15;
      *puVar10 = uVar11;
      *(int *)(param_1 + 0xa8c) = iVar1;
    }
    if ((int)(uint)(uVar11 == 0) <= iVar1) {
      if ((int)((iStack_14c - iVar1) - (uint)(local_150 < uVar11)) < 0 !=
          (SBORROW4(iStack_14c,iVar1) != SBORROW4(iStack_14c - iVar1,(uint)(local_150 < uVar11)))) {
        FUN_00020dc4(param_1,"failed to resume file:// transfer");
        return 0x24;
      }
      bVar15 = local_150 < uVar11;
      local_150 = local_150 - uVar11;
      iStack_14c = (iStack_14c - iVar1) - (uint)bVar15;
    }
    uVar6 = *(uint *)(param_1 + 0x88);
    iVar7 = *(int *)(param_1 + 0x8c);
    bVar8 = bVar8 ^ 1;
    if ((int)(uint)(uVar6 == 0) <= iVar7) {
      local_150 = uVar6;
      iStack_14c = iVar7;
    }
    if (iStack_14c < (int)(uint)(local_150 == 0)) {
      bVar8 = bVar8 | 1;
    }
    bVar15 = bVar8 == 0;
    if (bVar15) {
      FUN_0003e650(param_1,iVar7 - (uint)(uVar6 == 0),local_150,iStack_14c);
      uVar11 = *puVar10;
      iVar1 = *(int *)(param_1 + 0xa8c);
    }
    if ((uVar11 == 0 && iVar1 == 0) ||
       (_Var17 = lseek64(iVar13,CONCAT44(iVar1,uVar11),0), _Var17 == CONCAT44(iVar1,uVar11))) {
      uVar11 = 0;
      iVar1 = 0;
      FUN_0003e428(auStack_130,param_1,7);
      do {
        sVar5 = *(uint *)(param_1 + 0x470);
        if (bVar15) {
          if (iStack_14c < (int)(uint)(local_150 < sVar5)) {
            sVar5 = FUN_00050654(local_150,iStack_14c);
          }
          uVar6 = read(iVar13,pvVar12,sVar5);
          if ((int)uVar6 < 1) goto LAB_00025210;
          *(undefined1 *)((int)pvVar12 + uVar6) = 0;
          if (iStack_14c == 0 && local_150 == 0) goto LAB_00025210;
          iVar7 = ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar11,uVar6);
          bVar16 = local_150 < uVar6;
          local_150 = local_150 - uVar6;
          iStack_14c = (iStack_14c - ((int)uVar6 >> 0x1f)) - (uint)bVar16;
        }
        else {
          uVar6 = read(iVar13,pvVar12,sVar5 - 1);
          if ((int)uVar6 < 1) goto LAB_00025210;
          *(bool *)((int)pvVar12 + uVar6) = bVar15;
          iVar7 = ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar11,uVar6);
        }
        iVar1 = iVar1 + iVar7;
        uVar11 = uVar11 + uVar6;
        uVar18 = FUN_000400e4(param_1,1,pvVar12);
        if ((int)uVar18 != 0) {
          return (int)uVar18;
        }
        FUN_0003e518(param_1,(int)((ulonglong)uVar18 >> 0x20),uVar11,iVar1);
        iVar7 = FUN_0003e6d8(param_1);
        if (iVar7 != 0) {
          iVar3 = 0x2a;
          goto LAB_00025210;
        }
        FUN_00049440(&local_10c);
        iVar7 = FUN_00046178(param_1,local_10c,uStack_108);
      } while (iVar7 == 0);
      iVar3 = iVar7;
LAB_00025210:
      iVar1 = FUN_0003e6d8(param_1);
      if (iVar1 != 0) {
        iVar3 = 0x2a;
      }
    }
    else {
      iVar3 = 0x24;
    }
  }
  return iVar3;
}
