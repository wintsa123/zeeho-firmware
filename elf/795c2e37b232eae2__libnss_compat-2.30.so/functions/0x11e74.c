// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fgetpos、fgets_unlocked、__ctype_b_loc、_nss_files_parse_pwent、__internal_setnetgrent，操作全局量 DAT_000250c8、DAT_000250e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011e74
// 地址：0x11e74
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_00011e74(int *param_1,char *param_2,uint param_3,undefined4 *param_4)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  byte *pbVar4;
  ushort **ppuVar5;
  byte *pbVar6;
  int iVar7;
  size_t __n;
  uint uVar8;
  char *pcVar9;
  undefined4 *local_4a0 [4];
  undefined1 auStack_490 [4];
  undefined4 *local_48c;
  char *local_488;
  undefined *local_484;
  undefined2 *local_480;
  undefined1 *local_47c;
  int *local_478;
  uint local_474;
  char *local_46c;
  char acStack_468 [4];
  undefined1 auStack_464 [4];
  fpos_t fStack_460;
  undefined4 local_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 local_444;
  undefined4 uStack_440;
  undefined4 local_43c;
  undefined4 uStack_438;
  undefined4 local_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 auStack_428 [257];

  local_480 = (undefined2 *)&DAT_000250c8;
  local_47c = &DAT_000250c8;
  local_474 = param_3 - 1;
  local_484 = &DAT_000250e0;
  local_478 = param_1;
  while( true ) {
    do {
      pcVar9 = param_2 + local_474;
      do {
        if (param_3 < 3) goto LAB_00011f8a;
        fgetpos(DAT_000250d0,&fStack_460);
        *pcVar9 = -1;
        pbVar4 = (byte *)fgets_unlocked(param_2,param_3,DAT_000250d0);
        if (pbVar4 == (byte *)0x0) {
          if (DAT_000250d0->_flags << 0x1b < 0) {
            return 0;
          }
          goto LAB_00011f84;
        }
        if (*pcVar9 != -1) goto LAB_00011f84;
        *pcVar9 = '\0';
        ppuVar5 = __ctype_b_loc();
        do {
          pbVar6 = pbVar4;
          uVar8 = (uint)*pbVar6;
          pbVar4 = pbVar6 + 1;
        } while ((int)((uint)(*ppuVar5)[uVar8] << 0x12) < 0);
      } while (uVar8 == 0x23 || uVar8 == 0);
      local_4a0[0] = param_4;
      iVar7 = _nss_files_parse_pwent(pbVar6,local_478,param_2,param_3);
      piVar3 = local_478;
    } while (iVar7 == 0);
    if (iVar7 == -1) break;
    pcVar9 = (char *)*local_478;
    cVar1 = *pcVar9;
    if ((cVar1 - 0x2bU & 0xfd) != 0) {
      return 1;
    }
    if (cVar1 == '-') {
      if (pcVar9[1] == 0x40) {
        if (pcVar9[2] != '\0') {
          uStack_450 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_44c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_448 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_488 = acStack_468;
          local_434 = 0;
          local_48c = auStack_428;
          local_454 = 0;
          uStack_430 = 0;
          local_444 = 0;
          local_43c = 0;
          uStack_440 = uStack_450;
          uStack_438 = uStack_450;
          uStack_42c = uStack_450;
          __internal_setnetgrent(pcVar9 + 2,&local_454);
          while( true ) {
            local_4a0[1] = (undefined4 *)0x400;
            local_4a0[0] = local_48c;
            local_4a0[2] = param_4;
            iVar7 = __internal_getnetgrent_r(local_488,&local_46c,auStack_464,&local_454);
            if (iVar7 == 0) break;
            if ((local_46c != (char *)0x0) && (*local_46c != '-')) {
              FUN_00011c50();
            }
          }
          __internal_endnetgrent(&local_454);
        }
      }
      else if ((pcVar9[1] & 0xbfU) != 0) {
        FUN_00011c50(pcVar9 + 1);
      }
    }
    else if (cVar1 == '+') {
      bVar2 = pcVar9[1];
      if (bVar2 == 0x40) {
        if (pcVar9[2] != '\0') {
          *local_480 = 0x101;
          FUN_00011900(local_484,local_478);
          local_4a0[0] = param_4;
          uVar8 = FUN_00011cf4(piVar3,*piVar3 + 2,param_2,param_3);
          if (uVar8 != 2) {
            return uVar8;
          }
        }
      }
      else if ((bVar2 & 0xbf) == 0) {
        if (bVar2 == 0) {
          DAT_000250c9 = 1;
          DAT_000250ca = 0;
          FUN_00011900(&DAT_000250e0,local_478);
          if (DAT_000251d4 == 0) {
            return 0xffffffff;
          }
          if (DAT_000250cc == 1) {
            uVar8 = FUN_00011bb4(piVar3,param_2,param_3,param_4);
            return uVar8;
          }
          return DAT_000250cc;
        }
      }
      else {
        __n = strlen(pcVar9);
        local_488 = pcVar9 + 1;
        iVar7 = -(__n + 7 & 0xfffffff8);
        memcpy(auStack_490 + iVar7,local_488,__n);
        *(uint *)((int)local_4a0 + iVar7) = param_3;
        *(undefined4 **)((int)local_4a0 + iVar7 + 4) = param_4;
        uVar8 = FUN_00011a74(local_488,local_478,local_47c,param_2);
        FUN_00011c50(auStack_490 + iVar7);
        if (uVar8 == 1) {
          return 1;
        }
        if ((uVar8 & 0xfffffffd) != 0) {
          if (uVar8 == 0xfffffffe) {
            local_474 = uVar8;
            fsetpos(DAT_000250d0,&fStack_460);
            *param_4 = 0x22;
            return local_474;
          }
          return uVar8;
        }
      }
    }
  }
LAB_00011f84:
  fsetpos(DAT_000250d0,&fStack_460);
LAB_00011f8a:
  *param_4 = 0x22;
  return 0xfffffffe;
}
