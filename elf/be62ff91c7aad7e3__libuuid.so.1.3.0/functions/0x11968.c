// 功能：实现 uuid_generate：处理相关业务逻辑；调用 block、access、__uuid_generate_random、__tls_get_addr、time，使用字符串 "/dev/random"，并访问全局量 PTR_000250c8，根据条件分支处理。
// 名称：uuid_generate
// 地址：0x11968
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011530) */
/* WARNING: Removing unreachable block (ram,0x00011536) */

undefined4 uuid_generate(undefined4 param_1)

{
  longlong lVar1;
  __time_t _Var2;
  __suseconds_t _Var3;
  int *piVar4;
  uint uVar5;
  __mode_t __mask;
  undefined4 *puVar6;
  FILE *pFVar7;
  time_t tVar8;
  undefined4 uVar9;
  int iVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  ushort auStack_48 [2];
  int iStack_44;
  timeval tStack_40;
  int iStack_38;
  undefined2 uStack_34;
  ushort uStack_32;
  ushort uStack_30;
  uint uStack_2e;
  undefined2 uStack_2a;
  undefined1 auStack_28 [20];

  iVar10 = access("/dev/random",4);
  if ((iVar10 == 0) || (iVar10 = access("/dev/urandom",4), iVar10 == 0)) {
    uVar9 = __uuid_generate_random(param_1,auStack_28 + 0x1c);
    return uVar9;
  }
  iVar10 = __tls_get_addr(&PTR_000250c8);
  iVar13 = *(int *)(iVar10 + 0x18);
  if ((0 < iVar13) && (tVar8 = time((time_t *)0x0), tVar8 < 2)) {
    iVar12 = *(int *)(iVar10 + 0x1c) + 1;
    *(int *)(iVar10 + 0x1c) = iVar12;
    if ((iVar12 == 0) &&
       (sVar11 = *(short *)(iVar10 + 0x20) + 1, *(short *)(iVar10 + 0x20) = sVar11, sVar11 == 0)) {
      *(short *)(iVar10 + 0x22) = *(short *)(iVar10 + 0x22) + 1;
    }
    iVar10 = __tls_get_addr(&PTR_000250c8);
    *(int *)(iVar10 + 0x18) = iVar13 + -1;
    FUN_00011ab4(iVar10 + 0x1c,param_1);
    return 0;
  }
  iVar10 = __tls_get_addr(&PTR_000250c8);
  *(undefined4 *)(iVar10 + 0x18) = 0;
  if (DAT_000250f0 == 0) {
    iVar10 = FUN_00011330();
    if (iVar10 < 1) {
      FUN_00011f0c(&DAT_000250e8,6);
      DAT_000250e8 = DAT_000250e8 | 1;
    }
    DAT_000250f0 = 1;
  }
  piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
  iVar10 = *piVar4;
  if (iVar10 != -1) {
    if (iVar10 != -2) {
LAB_00011434:
      if (iVar10 < 0) {
        uVar9 = 0;
      }
      else {
        piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
        rewind((FILE *)piVar4[1]);
        iVar10 = *piVar4;
        do {
          iVar13 = flock(iVar10,2);
          if (-1 < iVar13) {
            if (iVar10 < 0) {
              iVar10 = __tls_get_addr(&PTR_000250c8);
              iStack_44 = *(int *)(iVar10 + 8);
              iVar10 = *(int *)(iVar10 + 0xc);
            }
            else {
              iVar10 = __tls_get_addr(&PTR_000250c8);
              iVar13 = __isoc99_fscanf(*(undefined4 *)(iVar10 + 4),
                                       "clock: %04x tv: %lu %lu adj: %d\n",auStack_48,&iStack_44,
                                       &tStack_40,&iStack_38);
              if (iVar13 == 4) {
                *(int *)(iVar10 + 8) = iStack_44;
                *(__time_t *)(iVar10 + 0xc) = tStack_40.tv_sec;
                *(ushort *)(iVar10 + 0x10) = auStack_48[0] & 0x3fff;
                *(int *)(iVar10 + 0x14) = iStack_38;
                iVar10 = tStack_40.tv_sec;
              }
              else {
                iStack_44 = *(int *)(iVar10 + 8);
                iVar10 = *(int *)(iVar10 + 0xc);
              }
            }
            uVar9 = 0;
            if (iStack_44 == 0 && iVar10 == 0) goto LAB_0001163a;
            goto LAB_000114ba;
          }
          piVar4 = __errno_location();
        } while (*piVar4 == 4 || *piVar4 == 0xb);
        piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
        fclose((FILE *)piVar4[1]);
        close(*piVar4);
        uVar9 = 0xffffffff;
        *piVar4 = -1;
      }
      goto LAB_0001161c;
    }
    __mask = umask(0);
    iVar10 = open64("/var/lib/libuuid/clock.txt",0x80042,0x1b0);
    *piVar4 = iVar10;
    umask(__mask);
    if (iVar10 != -1) {
      pFVar7 = fdopen(iVar10,"r+e");
      piVar4[1] = (int)pFVar7;
      if (pFVar7 != (FILE *)0x0) goto LAB_00011434;
      close(iVar10);
      *piVar4 = -1;
    }
  }
  uVar9 = 0xffffffff;
LAB_0001161c:
  iVar10 = __tls_get_addr(&PTR_000250c8);
  if (*(int *)(iVar10 + 8) == 0 && *(int *)(iVar10 + 0xc) == 0) {
LAB_0001163a:
    iVar10 = __tls_get_addr(&PTR_000250c8);
    FUN_00011f0c(iVar10 + 0x10,2);
    *(ushort *)(iVar10 + 0x10) = *(ushort *)(iVar10 + 0x10) & 0x3fff;
    gettimeofday((timeval *)(iVar10 + 8),(__timezone_ptr_t)0x0);
    *(int *)(iVar10 + 8) = *(int *)(iVar10 + 8) + -1;
  }
LAB_000114ba:
  do {
    gettimeofday(&tStack_40,(__timezone_ptr_t)0x0);
    iVar10 = __tls_get_addr(&PTR_000250c8);
    _Var3 = tStack_40.tv_usec;
    _Var2 = tStack_40.tv_sec;
    if (tStack_40.tv_sec < *(int *)(iVar10 + 8)) {
LAB_000116f8:
      iVar10 = __tls_get_addr(&PTR_000250c8);
      *(__time_t *)(iVar10 + 8) = tStack_40.tv_sec;
      *(__suseconds_t *)(iVar10 + 0xc) = tStack_40.tv_usec;
      iVar13 = 0;
      *(undefined4 *)(iVar10 + 0x14) = 0;
      *(ushort *)(iVar10 + 0x10) = *(short *)(iVar10 + 0x10) + 1U & 0x3fff;
      goto LAB_00011508;
    }
    if (tStack_40.tv_sec != *(int *)(iVar10 + 8)) {
LAB_000114e0:
      iVar10 = __tls_get_addr(&PTR_000250c8);
      iVar13 = 0;
      *(undefined4 *)(iVar10 + 0x14) = 0;
      *(__time_t *)(iVar10 + 8) = tStack_40.tv_sec;
      *(__suseconds_t *)(iVar10 + 0xc) = tStack_40.tv_usec;
      goto LAB_00011508;
    }
    if (tStack_40.tv_usec < *(int *)(iVar10 + 0xc)) goto LAB_000116f8;
    if (tStack_40.tv_usec != *(int *)(iVar10 + 0xc)) goto LAB_000114e0;
    if (*(int *)(iVar10 + 0x14) < 10) {
      iVar13 = *(int *)(iVar10 + 0x14) + 1;
      *(int *)(iVar10 + 0x14) = iVar13;
LAB_00011508:
      uVar14 = _Var3 * 10 + iVar13;
      lVar1 = (longlong)_Var2 * 10000000 + 0x1b21dd213814000;
      uVar5 = (uint)lVar1;
      iVar10 = (int)((ulonglong)lVar1 >> 0x20) + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar5,uVar14);
      piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
      if (-1 < *piVar4) {
        rewind((FILE *)piVar4[1]);
        iVar13 = fprintf((FILE *)piVar4[1],"clock: %04x tv: %016ld %08ld adj: %08d\n",
                         (uint)*(ushort *)(piVar4 + 4),piVar4[2],piVar4[3],piVar4[5]);
        fflush((FILE *)piVar4[1]);
        iVar13 = ftruncate64(*piVar4,(longlong)iVar13);
        if (iVar13 < 0) {
          fwrite("                   \n",1,0x14,(FILE *)piVar4[1]);
          fflush((FILE *)piVar4[1]);
        }
        puVar6 = (undefined4 *)__tls_get_addr(&PTR_000250c8);
        rewind((FILE *)puVar6[1]);
        flock(*puVar6,8);
      }
      iStack_38 = uVar5 + uVar14;
      iVar13 = __tls_get_addr(&PTR_000250c8);
      uStack_34 = (undefined2)iVar10;
      uStack_2e = DAT_000250e8;
      uStack_32 = (ushort)((uint)iVar10 >> 0x10) & 0xfff | 0x1000;
      uStack_2a = DAT_000250ec;
      uStack_30 = ~((ushort)~(ushort)(((uint)*(ushort *)(iVar13 + 0x10) << 0x11) >> 0x10) >> 1);
      FUN_00011ab4(&iStack_38,param_1);
      return uVar9;
    }
  } while( true );
}
