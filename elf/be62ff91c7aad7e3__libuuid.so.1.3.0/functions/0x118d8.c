// 功能：实现 uuid_generate_time_safe：处理相关业务逻辑；调用 block、__tls_get_addr、time、FUN_00011ab4、FUN_00011330，使用字符串 "clock: %04x tv: %lu %lu adj: %d "，并访问全局量 PTR_000250c8，根据条件分支处理。
// 名称：uuid_generate_time_safe
// 地址：0x118d8
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011530) */
/* WARNING: Removing unreachable block (ram,0x00011536) */

undefined4
uuid_generate_time_safe(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  __time_t _Var2;
  __suseconds_t _Var3;
  int *piVar4;
  uint uVar5;
  __mode_t __mask;
  undefined4 *puVar6;
  FILE *pFVar7;
  int iVar8;
  time_t tVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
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
  undefined4 uStack_18;

  uStack_18 = param_4;
  iVar8 = __tls_get_addr(&PTR_000250c8);
  iVar12 = *(int *)(iVar8 + 0x18);
  if ((0 < iVar12) && (tVar9 = time((time_t *)0x0), tVar9 < 2)) {
    iVar11 = *(int *)(iVar8 + 0x1c) + 1;
    *(int *)(iVar8 + 0x1c) = iVar11;
    if ((iVar11 == 0) &&
       (sVar10 = *(short *)(iVar8 + 0x20) + 1, *(short *)(iVar8 + 0x20) = sVar10, sVar10 == 0)) {
      *(short *)(iVar8 + 0x22) = *(short *)(iVar8 + 0x22) + 1;
    }
    iVar8 = __tls_get_addr(&PTR_000250c8);
    *(int *)(iVar8 + 0x18) = iVar12 + -1;
    FUN_00011ab4(iVar8 + 0x1c,param_1);
    return 0;
  }
  iVar8 = __tls_get_addr(&PTR_000250c8);
  *(undefined4 *)(iVar8 + 0x18) = 0;
  if (DAT_000250f0 == 0) {
    iVar8 = FUN_00011330();
    if (iVar8 < 1) {
      FUN_00011f0c(&DAT_000250e8,6);
      DAT_000250e8 = DAT_000250e8 | 1;
    }
    DAT_000250f0 = 1;
  }
  piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
  iVar8 = *piVar4;
  if (iVar8 != -1) {
    if (iVar8 != -2) {
LAB_00011434:
      if (iVar8 < 0) {
        uVar13 = 0;
      }
      else {
        piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
        rewind((FILE *)piVar4[1]);
        iVar8 = *piVar4;
        do {
          iVar12 = flock(iVar8,2);
          if (-1 < iVar12) {
            if (iVar8 < 0) {
              iVar8 = __tls_get_addr(&PTR_000250c8);
              iStack_44 = *(int *)(iVar8 + 8);
              iVar8 = *(int *)(iVar8 + 0xc);
            }
            else {
              iVar8 = __tls_get_addr(&PTR_000250c8);
              iVar12 = __isoc99_fscanf(*(undefined4 *)(iVar8 + 4),
                                       "clock: %04x tv: %lu %lu adj: %d\n",auStack_48,&iStack_44,
                                       &tStack_40,&iStack_38);
              if (iVar12 == 4) {
                *(int *)(iVar8 + 8) = iStack_44;
                *(__time_t *)(iVar8 + 0xc) = tStack_40.tv_sec;
                *(ushort *)(iVar8 + 0x10) = auStack_48[0] & 0x3fff;
                *(int *)(iVar8 + 0x14) = iStack_38;
                iVar8 = tStack_40.tv_sec;
              }
              else {
                iStack_44 = *(int *)(iVar8 + 8);
                iVar8 = *(int *)(iVar8 + 0xc);
              }
            }
            uVar13 = 0;
            if (iStack_44 == 0 && iVar8 == 0) goto LAB_0001163a;
            goto LAB_000114ba;
          }
          piVar4 = __errno_location();
        } while (*piVar4 == 4 || *piVar4 == 0xb);
        piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
        fclose((FILE *)piVar4[1]);
        close(*piVar4);
        uVar13 = 0xffffffff;
        *piVar4 = -1;
      }
      goto LAB_0001161c;
    }
    __mask = umask(0);
    iVar8 = open64("/var/lib/libuuid/clock.txt",0x80042,0x1b0);
    *piVar4 = iVar8;
    umask(__mask);
    if (iVar8 != -1) {
      pFVar7 = fdopen(iVar8,"r+e");
      piVar4[1] = (int)pFVar7;
      if (pFVar7 != (FILE *)0x0) goto LAB_00011434;
      close(iVar8);
      *piVar4 = -1;
    }
  }
  uVar13 = 0xffffffff;
LAB_0001161c:
  iVar8 = __tls_get_addr(&PTR_000250c8);
  if (*(int *)(iVar8 + 8) == 0 && *(int *)(iVar8 + 0xc) == 0) {
LAB_0001163a:
    iVar8 = __tls_get_addr(&PTR_000250c8);
    FUN_00011f0c(iVar8 + 0x10,2);
    *(ushort *)(iVar8 + 0x10) = *(ushort *)(iVar8 + 0x10) & 0x3fff;
    gettimeofday((timeval *)(iVar8 + 8),(__timezone_ptr_t)0x0);
    *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + -1;
  }
LAB_000114ba:
  do {
    gettimeofday(&tStack_40,(__timezone_ptr_t)0x0);
    iVar8 = __tls_get_addr(&PTR_000250c8);
    _Var3 = tStack_40.tv_usec;
    _Var2 = tStack_40.tv_sec;
    if (tStack_40.tv_sec < *(int *)(iVar8 + 8)) {
LAB_000116f8:
      iVar8 = __tls_get_addr(&PTR_000250c8);
      *(__time_t *)(iVar8 + 8) = tStack_40.tv_sec;
      *(__suseconds_t *)(iVar8 + 0xc) = tStack_40.tv_usec;
      iVar12 = 0;
      *(undefined4 *)(iVar8 + 0x14) = 0;
      *(ushort *)(iVar8 + 0x10) = *(short *)(iVar8 + 0x10) + 1U & 0x3fff;
      goto LAB_00011508;
    }
    if (tStack_40.tv_sec != *(int *)(iVar8 + 8)) {
LAB_000114e0:
      iVar8 = __tls_get_addr(&PTR_000250c8);
      iVar12 = 0;
      *(undefined4 *)(iVar8 + 0x14) = 0;
      *(__time_t *)(iVar8 + 8) = tStack_40.tv_sec;
      *(__suseconds_t *)(iVar8 + 0xc) = tStack_40.tv_usec;
      goto LAB_00011508;
    }
    if (tStack_40.tv_usec < *(int *)(iVar8 + 0xc)) goto LAB_000116f8;
    if (tStack_40.tv_usec != *(int *)(iVar8 + 0xc)) goto LAB_000114e0;
    if (*(int *)(iVar8 + 0x14) < 10) {
      iVar12 = *(int *)(iVar8 + 0x14) + 1;
      *(int *)(iVar8 + 0x14) = iVar12;
LAB_00011508:
      uVar14 = _Var3 * 10 + iVar12;
      lVar1 = (longlong)_Var2 * 10000000 + 0x1b21dd213814000;
      uVar5 = (uint)lVar1;
      iVar8 = (int)((ulonglong)lVar1 >> 0x20) + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar5,uVar14);
      piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
      if (-1 < *piVar4) {
        rewind((FILE *)piVar4[1]);
        iVar12 = fprintf((FILE *)piVar4[1],"clock: %04x tv: %016ld %08ld adj: %08d\n",
                         (uint)*(ushort *)(piVar4 + 4),piVar4[2],piVar4[3],piVar4[5]);
        fflush((FILE *)piVar4[1]);
        iVar12 = ftruncate64(*piVar4,(longlong)iVar12);
        if (iVar12 < 0) {
          fwrite("                   \n",1,0x14,(FILE *)piVar4[1]);
          fflush((FILE *)piVar4[1]);
        }
        puVar6 = (undefined4 *)__tls_get_addr(&PTR_000250c8);
        rewind((FILE *)puVar6[1]);
        flock(*puVar6,8);
      }
      iStack_38 = uVar5 + uVar14;
      iVar12 = __tls_get_addr(&PTR_000250c8);
      uStack_34 = (undefined2)iVar8;
      uStack_2e = DAT_000250e8;
      uStack_32 = (ushort)((uint)iVar8 >> 0x10) & 0xfff | 0x1000;
      uStack_2a = DAT_000250ec;
      uStack_30 = ~((ushort)~(ushort)(((uint)*(ushort *)(iVar12 + 0x10) << 0x11) >> 0x10) >> 1);
      FUN_00011ab4(&iStack_38,param_1);
      return uVar13;
    }
  } while( true );
}
