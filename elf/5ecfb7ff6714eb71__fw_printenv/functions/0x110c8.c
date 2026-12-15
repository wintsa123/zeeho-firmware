// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、__errno_location、strerror、fprintf、__fxstat，使用字符串 "Can\'t open %s: %s "，并访问全局量 DAT_00024148，根据条件分支处理。
// 名称：FUN_000110c8
// 地址：0x110c8
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

uint FUN_000110c8(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  int iVar6;
  __off_t _Var7;
  ssize_t sVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  void *pvVar12;
  undefined1 uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint __n;
  int iVar17;
  size_t __n_00;
  bool bVar18;
  uint uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  uint local_e0;
  int iStack_dc;
  void *local_cc;
  uint local_b0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
  stat local_88;

  iVar2 = open(&DAT_00024148 + DAT_00024190 * 0x24,param_1);
  pFVar1 = stderr;
  if (iVar2 < 0) {
    iVar2 = DAT_00024190 * 0x24;
    piVar9 = __errno_location();
    pcVar10 = strerror(*piVar9);
    fprintf(pFVar1,"Can\'t open %s: %s\n",&DAT_00024148 + iVar2,pcVar10);
    return 0xffffffff;
  }
  if (param_1 != 2) {
    iVar6 = __fxstat(3,iVar2,&local_88);
    if (iVar6 < 0) {
      uVar15 = 0xffffffff;
      fprintf(stderr,"Cannot stat the file %s\n",&DAT_00024148 + DAT_00024190 * 0x24);
    }
    else {
      if ((local_88.st_mode & 0xf000) == 0x2000) {
        iVar6 = ioctl(iVar2,0x80204d01,&local_a8);
        if (iVar6 < 0) {
          uVar15 = 0xffffffff;
          fprintf(stderr,"Cannot get MTD information for %s\n",&DAT_00024148 + DAT_00024190 * 0x24);
          goto LAB_00011136;
        }
        uVar13 = (undefined1)local_a8;
      }
      else {
        uStack_94 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_a8 = (ulonglong)uStack_94 << 0x20;
        local_98 = 0;
        local_90 = 0;
        uStack_8c = uStack_94;
        uVar13 = 0;
      }
      pvVar12 = DAT_00024198;
      uVar15 = DAT_00024190;
      iVar6 = DAT_00024190 * 0x24;
      (&DAT_00024168)[iVar6] = 4;
      iVar6 = FUN_00010ee8(uVar15,iVar2,pvVar12,(&DAT_0002415c)[uVar15 * 9],
                           *(undefined4 *)(&DAT_00024158 + iVar6),uVar13);
      uVar15 = 0;
      if ((&DAT_0002415c)[DAT_00024190 * 9] != iVar6) {
        uVar15 = 0xffffffff;
      }
    }
    goto LAB_00011136;
  }
  if (DAT_00024194 == 0) {
    local_b0 = DAT_00024190;
    iVar6 = iVar2;
  }
  else {
    local_b0 = (uint)(DAT_00024190 == 0);
    iVar6 = open(&DAT_00024148 + local_b0 * 0x24,2);
    pFVar1 = stderr;
    if (iVar6 < 0) {
      uVar15 = 0xffffffff;
      piVar9 = __errno_location();
      pcVar10 = strerror(*piVar9);
      fprintf(pFVar1,"Can\'t open %s: %s\n",&DAT_00024148 + local_b0 * 0x24,pcVar10);
      goto LAB_00011136;
    }
  }
  if (DAT_000241a8 == 1) {
    *DAT_000241a0 = '\x01';
LAB_000111be:
    pvVar12 = DAT_00024198;
    local_cc = DAT_00024198;
    __n_00 = (&DAT_00024160)[local_b0 * 9];
    __n = (&DAT_0002415c)[DAT_00024190 * 9];
    uVar21 = FUN_00012b24(*(undefined4 *)(&DAT_00024158 + local_b0 * 0x24),__n_00);
    iVar11 = (int)((ulonglong)uVar21 >> 0x20);
    iVar17 = (int)uVar21 * __n_00;
    iVar16 = __n_00 * ((&DAT_00024164)[local_b0 * 9] + (int)uVar21);
    local_a8 = VectorShiftRight(CONCAT44(iVar17,iVar17),0x20);
    iVar3 = FUN_000128c8((__n - 1) + __n_00 + iVar11,__n_00);
    uVar14 = __n_00 * iVar3;
    if (__n < uVar14) {
      local_cc = malloc(iVar16 - iVar17);
      pFVar1 = stderr;
      if (local_cc == (void *)0x0) {
        uVar15 = 0xffffffff;
        piVar9 = __errno_location();
        pcVar10 = strerror(*piVar9);
        fprintf(pFVar1,"Cannot malloc %zu bytes: %s\n",iVar16 - iVar17,pcVar10);
      }
      else {
        uVar15 = FUN_00010ee8(local_b0,iVar6,local_cc,uVar14,iVar17,4);
        if (uVar14 == uVar15) {
          memcpy((void *)((int)local_cc + iVar11),pvVar12,__n);
          goto LAB_00011220;
        }
        uVar15 = 0xffffffff;
      }
    }
    else {
      local_88.st_dev._4_4_ = __n_00;
      if (uVar14 != 0) {
LAB_00011220:
        uVar20 = VectorShiftRight(CONCAT44(iVar16,iVar16),0x20);
        uVar21 = VectorShiftRight(CONCAT44(__n_00,__n_00),0x20);
        uVar15 = 0;
        local_88.st_dev._4_4_ = __n_00;
        do {
          uVar5 = ioctl(iVar6,0x40084d0b,&local_a8);
          if ((int)uVar5 < 0) {
            perror("Cannot read bad block mark");
            uVar15 = uVar5;
            goto joined_r0x0001133c;
          }
          uVar19 = (uint)uVar21;
          iVar3 = (int)((ulonglong)uVar21 >> 0x20);
          local_e0 = (uint)uVar20;
          iStack_dc = (int)((ulonglong)uVar20 >> 0x20);
          if (uVar5 == 0) {
            iVar3 = local_a8._4_4_ + iVar3 + (uint)CARRY4((uint)local_a8,uVar19);
            bVar18 = local_e0 < (uint)local_a8 + uVar19;
            if ((int)((iStack_dc - iVar3) - (uint)bVar18) < 0 !=
                (SBORROW4(iStack_dc,iVar3) != SBORROW4(iStack_dc - iVar3,(uint)bVar18)))
            goto LAB_0001137e;
            local_88.st_dev._0_4_ = (uint)local_a8;
            ioctl(iVar6,0x40084d06,&local_88);
            iVar3 = ioctl(iVar6,0x40084d02,&local_88);
            pFVar1 = stderr;
            if (iVar3 != 0) {
              piVar9 = __errno_location();
              uVar15 = 0xffffffff;
              pcVar10 = strerror(*piVar9);
              fprintf(pFVar1,"MTD erase error on %s: %s\n",&DAT_00024148 + local_b0 * 0x24,pcVar10);
              goto joined_r0x0001133c;
            }
            _Var7 = lseek(iVar6,(uint)local_a8,0);
            pFVar1 = stderr;
            pvVar12 = (void *)((int)local_cc + uVar15);
            uVar15 = uVar15 + __n_00;
            if (_Var7 == -1) {
              piVar9 = __errno_location();
              pcVar10 = strerror(*piVar9);
              fprintf(pFVar1,"Seek error on %s: %s\n",&DAT_00024148 + local_b0 * 0x24,pcVar10);
              uVar15 = 0xffffffff;
              goto joined_r0x0001133c;
            }
            sVar4 = write(iVar6,pvVar12,__n_00);
            pFVar1 = stderr;
            if (__n_00 != sVar4) {
              piVar9 = __errno_location();
              uVar15 = 0xffffffff;
              pcVar10 = strerror(*piVar9);
              fprintf(pFVar1,"Write error on %s: %s\n",&DAT_00024148 + local_b0 * 0x24,pcVar10);
              goto joined_r0x0001133c;
            }
            ioctl(iVar6,0x40084d05,&local_88);
            local_a8 = VectorAdd(local_a8,uVar21,8);
          }
          else {
            uVar5 = uVar19 + (uint)local_a8;
            iVar3 = iVar3 + local_a8._4_4_ + (uint)CARRY4(uVar19,(uint)local_a8);
            if ((int)((iStack_dc - iVar3) - (uint)(local_e0 < uVar5)) < 0 !=
                (SBORROW4(iStack_dc,iVar3) != SBORROW4(iStack_dc - iVar3,(uint)(local_e0 < uVar5))))
            {
LAB_0001137e:
              uVar15 = 0xffffffff;
              fwrite("End of range reached, aborting\n",1,0x1f,stderr);
              goto joined_r0x0001133c;
            }
            local_a8 = CONCAT44(iVar3,uVar5);
          }
        } while (uVar15 < uVar14);
        if (__n < uVar14) {
          free(local_cc);
        }
        if ((int)uVar15 < 0) goto joined_r0x0001133c;
      }
      if (DAT_000241a8 == 1) {
        iVar3 = DAT_00024190 * 0x24;
        local_88.st_dev._0_4_ = *(uint *)(&DAT_00024158 + iVar3);
        local_88.st_dev._4_4_ = (&DAT_00024160)[DAT_00024190 * 9];
        _Var7 = lseek(iVar2,(uint)local_88.st_dev + 4,0);
        if (_Var7 < 0) {
          fprintf(stderr,"Cannot seek to set the flag on %s \n",&DAT_00024148 + iVar3);
        }
        else {
          ioctl(iVar2,0x40084d06,&local_88);
          sVar8 = write(iVar2,&DAT_000241ac,1);
          ioctl(iVar2,0x40084d05,&local_88);
          if (sVar8 < 0) {
            perror("Could not set obsolete flag");
          }
        }
      }
      uVar15 = 0;
    }
  }
  else {
    if (DAT_000241a8 == 2) {
      *DAT_000241a0 = *DAT_000241a0 + '\x01';
      goto LAB_000111be;
    }
    if (DAT_000241a8 == 0) goto LAB_000111be;
    uVar15 = 0xffffffff;
    fprintf(stderr,"Unimplemented flash scheme %u \n",DAT_000241a8);
  }
joined_r0x0001133c:
  if ((DAT_00024194 != 0) && (iVar6 = close(iVar6), pFVar1 = stderr, iVar6 != 0)) {
    uVar15 = 0xffffffff;
    piVar9 = __errno_location();
    pcVar10 = strerror(*piVar9);
    fprintf(pFVar1,"I/O error on %s: %s\n",&DAT_00024148 + local_b0 * 0x24,pcVar10);
  }
LAB_00011136:
  iVar2 = close(iVar2);
  pFVar1 = stderr;
  if (iVar2 != 0) {
    uVar15 = 0xffffffff;
    iVar2 = DAT_00024190 * 0x24;
    piVar9 = __errno_location();
    pcVar10 = strerror(*piVar9);
    fprintf(pFVar1,"I/O error on %s: %s\n",&DAT_00024148 + iVar2,pcVar10);
  }
  return uVar15;
}
