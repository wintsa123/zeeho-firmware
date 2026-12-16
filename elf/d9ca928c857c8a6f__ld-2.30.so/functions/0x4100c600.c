// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41011b88、builtin_strncpy、FUN_41012980、FUN_41012620、FUN_41011de0，使用字符串 "seconds"，并访问全局量 LAB_4100c690，根据条件分支处理。
// 名称：FUN_4100c600
// 地址：0x4100c600
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4100c600(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  void *pvVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined1 *puVar18;
  uint *puVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int *piVar23;
  undefined4 auStack_288 [2];
  uint *local_280;
  int local_27c;
  undefined4 *local_278;
  int iStack_274;
  uint local_270;
  uint local_26c;
  uint local_268;
  int local_264;
  undefined4 *local_260;
  undefined4 *local_25c;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 uStack_248;
  undefined4 local_244;
  uint local_240;
  uint local_23c;
  uint uStack_238;
  undefined4 local_234;
  char local_230 [32];
  uint local_210;
  undefined4 *local_1f0;
  int iStack_1ec;
  undefined1 auStack_1b8 [404];

  uVar15 = *(uint *)(_rtld_global._1284_4_ + 0x154);
  uVar12 = uVar15 + (uint)*(ushort *)(_rtld_global._1284_4_ + 0x15c) * 0x20;
  if (uVar15 < uVar12) {
    uVar12 = (uVar12 + ~uVar15 & 0xffffffe0) + uVar15 + 0x40;
    local_240 = 0xffffffff;
    local_23c = 0;
    uVar15 = uVar15 + 0x20;
    do {
      while ((*(int *)(uVar15 - 0x20) == 1 && (*(int *)(uVar15 - 8) << 0x1f < 0))) {
        uVar16 = uVar15 + 0x20;
        uVar22 = *(uint *)(uVar15 - 0x18) & -_DAT_41028910;
        uVar15 = *(uint *)(uVar15 - 0x18) + *(int *)(uVar15 - 0xc) + (_DAT_41028910 - 1) &
                 -_DAT_41028910;
        if (uVar22 <= local_240) {
          local_240 = uVar22;
        }
        if (local_23c < uVar15) {
          local_23c = uVar15;
        }
        uVar15 = uVar16;
        if (uVar12 == uVar16) goto LAB_4100c690;
      }
      uVar15 = uVar15 + 0x20;
    } while (uVar12 != uVar15);
  }
  else {
    local_23c = 0;
    local_240 = 0xffffffff;
  }
LAB_4100c690:
  local_268 = local_23c + *(int *)_rtld_global._1284_4_ + 3 & 0xfffffffc;
  DAT_410298e0 = local_240 + *(int *)_rtld_global._1284_4_ & 0xfffffffc;
  uVar16 = local_268 - DAT_410298e0;
  uVar15 = uVar16 * 3;
  DAT_410298dc = 0;
  DAT_410298e8 = 4;
  if (uVar15 < 5000) {
    iVar21 = 0x1300;
    DAT_410298ec = 0x32;
    local_264 = 400;
  }
  else {
    uVar12 = uVar16 * -0xa3d70a3;
    DAT_410298ec = uVar15 / 100;
    if (uVar15 < 0x6400064) {
      local_264 = DAT_410298ec << 3;
      iVar21 = DAT_410298ec * 0x60 + 0x40;
    }
    else {
      iVar21 = 0x6000040;
      local_264 = 0x800000;
      DAT_410298ec = 0x100000;
    }
  }
  local_25c = &local_254;
  local_254 = 0x6e6f6d67;
  local_24c = 0;
  uStack_248 = 0;
  local_244 = 0;
  uStack_238 = uVar16 >> 2;
  local_250 = 0x1ffff;
  DAT_410298e4 = uVar16;
  local_234 = FUN_41011b88(0x1ffff,uStack_238,uVar12);
  uVar11 = _DAT_41028a6c;
  local_230[0xf] = 0x73;
  builtin_strncpy(local_230,"seconds",8);
  local_230[8] = '\0';
  local_230[9] = '\0';
  local_230[10] = '\0';
  local_230[0xb] = '\0';
  local_230[0xc] = '\0';
  local_230[0xd] = '\0';
  local_230[0xe] = '\0';
  iVar3 = FUN_41012980(_DAT_41028a6c);
  uVar10 = DAT_41028a68;
  iVar4 = FUN_41012980(DAT_41028a68);
  iVar3 = -(iVar3 + iVar4 + 0x11U & 0xfffffff8);
  iVar20 = (int)auStack_288 + iVar3 + 8;
  puVar5 = (undefined1 *)FUN_41012620(iVar20,uVar11);
  *puVar5 = 0x2f;
  pcVar6 = (char *)FUN_41012620(puVar5 + 1,uVar10);
  builtin_strncpy(pcVar6,".profile",9);
  iVar4 = FUN_41011de0(iVar20,0x8042,0x1b6);
  if (iVar4 == -1) {
    pcVar6 = "%s: cannot open file: %s\n";
    iVar21 = DAT_41029954;
  }
  else {
    iVar7 = FUN_41011bc0(3,iVar4,local_230 + 0x10);
    if (iVar7 < 0) {
      pcVar6 = "%s: cannot stat file: %s\n";
    }
    else if ((local_210 & 0xf000) == 0x8000) {
      local_26c = uVar16 >> 1;
      local_260 = (undefined4 *)(local_26c + iVar21);
      local_278 = local_1f0;
      iStack_274 = iStack_1ec;
      if (local_1f0 == (undefined4 *)0x0 && iStack_1ec == 0) {
        local_270 = _DAT_41028910;
        local_27c = (int)auStack_288 + (iVar3 - (_DAT_41028910 + 7 & 0xfffffff8)) + 8;
        local_278 = (undefined4 *)((int)auStack_288 + iVar3);
        FUN_410131d0(local_27c,0);
        iVar3 = FUN_41011c18(iVar4,-local_270 & (uint)local_260,0);
        puVar8 = local_260;
        iVar21 = local_27c;
        if (iVar3 != -1) {
          local_280 = &local_240;
          local_270 = uVar16;
          do {
            iVar3 = FUN_41011ec0(iVar4,iVar21,_DAT_41028910 - 1 & (uint)puVar8);
            if (iVar3 != -1) {
              if (-1 < iVar3) {
                uVar16 = local_270;
                puVar19 = local_280;
                piVar23 = local_278;
                goto LAB_4100c7ea;
              }
              break;
            }
          } while (DAT_41029954 == 4);
        }
        pcVar6 = "%s: cannot create file: %s\n";
      }
      else {
        puVar19 = &local_240;
        piVar23 = (int *)((int)auStack_288 + iVar3);
        if (iStack_1ec != (int)local_260 >> 0x1f || local_1f0 != local_260) {
          FUN_41011cd4(iVar4);
LAB_4100c8da:
          FUN_4100bef4(2,"%s: file is no correct profile data file for `%s\'\n",iVar20,DAT_41028a68)
          ;
          return;
        }
LAB_4100c7ea:
        *piVar23 = iVar4;
        piVar23[1] = 0;
        puVar8 = (undefined4 *)FUN_41011f68(0,local_260,3,1);
        if (puVar8 != (undefined4 *)0xffffffff) {
          local_278 = puVar8 + 0xe;
          FUN_41011cd4(iVar4);
          local_270 = local_26c + 4;
          puVar5 = (undefined1 *)((int)(puVar8 + 0xe) + local_270);
          DAT_410298f4 = puVar5 + 4;
          DAT_410298f0 = puVar5;
          if (local_1f0 == (undefined4 *)0x0 && iStack_1ec == 0) {
            puVar8[5] = 0;
            uVar11 = local_25c[1];
            uVar13 = local_25c[2];
            uVar17 = local_25c[3];
            *puVar8 = *local_25c;
            uVar10 = local_25c[4];
            puVar8[1] = uVar11;
            puVar8[2] = uVar13;
            puVar8[4] = uVar10;
            puVar8[3] = uVar17;
            uVar12 = puVar19[1];
            uVar15 = puVar19[2];
            uVar22 = puVar19[3];
            puVar8[6] = *puVar19;
            puVar8[7] = uVar12;
            puVar8[8] = uVar15;
            puVar8[9] = uVar22;
            uVar12 = puVar19[5];
            uVar15 = puVar19[6];
            uVar22 = puVar19[7];
            puVar8[10] = puVar19[4];
            puVar8[0xb] = uVar12;
            puVar8[0xc] = uVar15;
            puVar8[0xd] = uVar22;
            *(undefined4 *)(puVar5 + -4) = 1;
          }
          else {
            iVar21 = FUN_41012bb8(puVar8,local_25c,0x14);
            if ((((iVar21 != 0) || (puVar8[5] != 0)) ||
                (iVar21 = FUN_41012bb8(puVar8 + 6,puVar19,0x20), iVar21 != 0)) ||
               (*(int *)(puVar5 + -4) != 1)) {
              FUN_41011fb0(puVar8,local_260);
              goto LAB_4100c8da;
            }
          }
          pvVar9 = calloc(local_264 + local_26c,1);
          puVar14 = &DAT_410298dc;
          DAT_410298f8 = pvVar9;
          if (pvVar9 == (void *)0x0) {
            FUN_41011fb0(puVar8,local_260);
            FUN_4100bef4(2,"Out of memory while initializing profiler\n");
                    /* WARNING: Subroutine does not return */
            FUN_41012038(0x7f);
          }
          DAT_41029900 = 0;
          iVar21 = (int)pvVar9 + local_26c;
          DAT_41029904 = DAT_410298ec;
          if (*(uint *)((int)local_278 + local_270) < DAT_410298ec) {
            DAT_41029904 = *(uint *)((int)local_278 + local_270);
          }
          DAT_410298fc = iVar21;
          if (DAT_41029904 != 0) {
            puVar18 = puVar5 + DAT_41029904 * 0xc + -8;
            do {
              puVar14 = (undefined4 *)(*(uint *)(puVar18 + 4) >> 2);
              iVar4 = DAT_41029900 * 8;
              uVar1 = *(undefined2 *)((int)pvVar9 + (int)puVar14 * 2);
              uVar2 = (undefined2)DAT_41029900;
              iVar3 = DAT_41029900 * 8;
              DAT_41029900 = DAT_41029900 + 1;
              *(undefined1 **)(iVar21 + iVar3) = puVar18;
              puVar18 = puVar18 + -0xc;
              *(undefined2 *)(iVar21 + iVar4 + 4) = uVar1;
              *(undefined2 *)((int)pvVar9 + (int)puVar14 * 2) = uVar2;
            } while (puVar18 != puVar5 + -8);
          }
          uVar12 = DAT_410298e0;
          uVar15 = local_268 - DAT_410298e0;
          if ((local_26c < uVar15) &&
             (uVar22 = FUN_41013978(uVar15,local_26c,puVar14,local_26c), uVar22 < 0x10000)) {
            if (uVar22 < 0x100) {
              if (uVar15 < 0x1000000) {
                uVar15 = uVar15 * 0x100;
                uVar16 = local_26c;
              }
              else {
                uVar16 = uVar16 >> 9;
              }
              uVar10 = FUN_41013978(uVar15,uVar16);
              FUN_41013978(0x1000000,uVar10);
            }
            else {
              FUN_41013978(0x10000,uVar22);
            }
          }
          FUN_41011b04(local_278,local_26c,uVar12);
          DAT_410298dc = 1;
          return;
        }
        pcVar6 = "%s: cannot map file: %s\n";
      }
    }
    else {
      pcVar6 = "%s: cannot stat file: %s\n";
    }
    iVar21 = DAT_41029954;
    FUN_41011cd4(iVar4);
  }
  uVar10 = FUN_41010a48(iVar21,auStack_1b8,400);
  FUN_4100bef4(2,pcVar6,iVar20,uVar10);
  return;
}
