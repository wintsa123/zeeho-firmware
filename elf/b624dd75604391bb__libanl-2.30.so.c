void _DT_INIT(void)

{
  FUN_00010b4c();
  return;
}

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;

  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

int pthread_attr_destroy(pthread_attr_t *__attr)

{
  int iVar1;

  iVar1 = pthread_attr_destroy(__attr);
  return iVar1;
}

void __libc_fatal(void)

{
  __libc_fatal();
  return;
}

void free(void *__ptr)

{
  free(__ptr);
  return;
}

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}

void __assert_perror_fail(int __errnum,char *__file,uint __line,char *__function)

{
  __assert_perror_fail(__errnum,__file,__line,__function);
  return;
}

int pthread_attr_setstacksize(pthread_attr_t *__attr,size_t __stacksize)

{
  int iVar1;

  iVar1 = pthread_attr_setstacksize(__attr,__stacksize);
  return iVar1;
}

int pthread_setcancelstate(int __state,int *__oldstate)

{
  int iVar1;

  iVar1 = pthread_setcancelstate(__state,__oldstate);
  return iVar1;
}

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;

  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;

  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}

int pthread_sigmask(int __how,__sigset_t *__newmask,__sigset_t *__oldmask)

{
  int iVar1;

  iVar1 = pthread_sigmask(__how,__newmask,__oldmask);
  return iVar1;
}

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;

  iVar1 = pthread_create(__newthread,__attr,__start_routine,__arg);
  return iVar1;
}

void __pthread_get_minstack(void)

{
  __pthread_get_minstack();
  return;
}

void __gnu_Unwind_Find_exidx(void)

{
  __gnu_Unwind_Find_exidx();
  return;
}

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = malloc(__size);
  return pvVar1;
}

void __cxa_begin_cleanup(void)

{
  __cxa_begin_cleanup();
  return;
}

__pid_t getpid(void)

{
  __pid_t _Var1;

  _Var1 = getpid();
  return _Var1;
}

void __cxa_type_match(void)

{
  __cxa_type_match();
  return;
}

int pthread_attr_init(pthread_attr_t *__attr)

{
  int iVar1;

  iVar1 = pthread_attr_init(__attr);
  return iVar1;
}

int sigfillset(sigset_t *__set)

{
  int iVar1;

  iVar1 = sigfillset(__set);
  return iVar1;
}

void pthread_exit(void *__retval)

{

  pthread_exit(__retval);
}

int pthread_cond_timedwait(pthread_cond_t *__cond,pthread_mutex_t *__mutex,timespec *__abstime)

{
  int iVar1;

  iVar1 = pthread_cond_timedwait(__cond,__mutex,__abstime);
  return iVar1;
}

int sigemptyset(sigset_t *__set)

{
  int iVar1;

  iVar1 = sigemptyset(__set);
  return iVar1;
}

void __gai_sigqueue(void)

{
  __gai_sigqueue();
  return;
}

int getaddrinfo(char *__name,char *__service,addrinfo *__req,addrinfo **__pai)

{
  int iVar1;

  iVar1 = getaddrinfo(__name,__service,__req,__pai);
  return iVar1;
}

int pthread_attr_setdetachstate(pthread_attr_t *__attr,int __detachstate)

{
  int iVar1;

  iVar1 = pthread_attr_setdetachstate(__attr,__detachstate);
  return iVar1;
}

int pthread_cond_signal(pthread_cond_t *__cond)

{
  int iVar1;

  iVar1 = pthread_cond_signal(__cond);
  return iVar1;
}

void abort(void)

{

  abort();
}

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{

  __assert_fail(__assertion,__file,__line,__function);
}

void processEntry entry(void)

{

  halt_baddata();
}

void FUN_00010b4c(void)

{
  __gmon_start__();
  return;
}

void FUN_00010b70(void)

{
  return;
}

void FUN_00010b9c(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000230e0 == '\0') {
    __cxa_finalize(DAT_000230c4);
    FUN_00010b70();
    DAT_000230e0 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

int gai_cancel(gaicb *__gaicbp)

{
  int iVar1;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000230c8);
  iVar1 = FUN_00010e4c(__gaicbp);
  if (iVar1 == 0) {
    iVar1 = -0x65;
  }
  else if (iVar1 < 1) {
    iVar1 = -0x67;
  }
  else {
    iVar1 = -0x66;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000230c8);
  return iVar1;
}

int gai_error(gaicb *__req)

{
  return __req->__return;
}

void FUN_00010e30(int param_1)

{
  int iVar1;

  for (iVar1 = DAT_000230e8; (iVar1 != 0 && (*(int *)(iVar1 + 8) != param_1));
      iVar1 = *(int *)(iVar1 + 4)) {
  }
  return;
}

undefined4 FUN_00010e4c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  if (DAT_000230e8 != (int *)0x0) {
    piVar2 = (int *)0x0;
    piVar3 = DAT_000230e8;
    do {
      if (piVar3[2] == param_1) {
        if (*piVar3 != 0) {
          return 1;
        }
        if (piVar2 == (int *)0x0) {
          DAT_000230e8 = (int *)piVar3[1];
        }
        else {
          piVar2[1] = piVar3[1];
        }
        if (DAT_000230ec == piVar3) {
          DAT_000230ec = piVar2;
        }
        return 0;
      }
      piVar1 = piVar3 + 1;
      piVar2 = piVar3;
      piVar3 = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)0x0);
  }
  return 0xffffffff;
}

undefined4 * FUN_00010ea4(int param_1)

{
  uint uVar1;
  int iVar2;
  int __errnum;
  size_t __nmemb;
  void *pvVar3;
  int extraout_r0;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  pthread_t pStack_150;
  pthread_attr_t pStack_14c;
  sigset_t sStack_128;
  __sigset_t _Stack_a8;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000230c8);
  uVar1 = DAT_00023104;
  if (DAT_000230f0 == (undefined4 *)0x0) {
    uVar7 = DAT_00023104 + 1;
    if (DAT_000230fc <= uVar7) {
      uVar8 = DAT_000230fc + 8;
      pvVar3 = realloc(DAT_00023100,uVar8 * 4);
      if (pvVar3 == (void *)0x0) goto LAB_00011052;
      DAT_000230fc = uVar8;
      DAT_00023100 = pvVar3;
    }
    __nmemb = 0x40;
    iVar2 = 0x40;
    if (uVar1 != 0) {
      __nmemb = 0x20;
      iVar2 = 0x20;
    }
    puVar6 = calloc(__nmemb,0x10);
    if (puVar6 == (undefined4 *)0x0) {
LAB_00011052:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000230c8);
      puVar6 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar6 = 0xb;
      return (undefined4 *)0x0;
    }
    DAT_00023104 = uVar7;
    *(undefined4 **)((int)DAT_00023100 + uVar1 * 4) = puVar6;
    puVar4 = (undefined4 *)0x0;
    puVar5 = puVar6;
    while( true ) {
      puVar5[1] = puVar4;
      if (puVar5 + 4 == puVar6 + iVar2 * 4) break;
      puVar4 = puVar5;
      puVar5 = puVar5 + 4;
    }
    puVar6 = puVar6 + iVar2 * 4 + -4;
  }
  else {
    puVar4 = (undefined4 *)DAT_000230f0[1];
    puVar6 = DAT_000230f0;
  }
  puVar6[2] = param_1;
  *puVar6 = 0;
  puVar6[3] = 0;
  puVar5 = DAT_000230ec;
  DAT_000230f0 = puVar4;
  puVar6[1] = 0;
  if (DAT_000230ec == (undefined4 *)0x0) {
    DAT_000230e8 = puVar6;
  }
  else {
    DAT_000230ec[1] = puVar6;
  }
  DAT_000230ec = puVar6;
  *(undefined4 *)(param_1 + 0x10) = 0xffffff9c;
  if ((0x13 < DAT_000230f8) || (DAT_000230f4 != 0)) goto LAB_00010f04;
  *puVar6 = 1;
  pthread_attr_init(&pStack_14c);
  pthread_attr_setdetachstate(&pStack_14c,1);
  iVar2 = __pthread_get_minstack(&pStack_14c);
  pthread_attr_setstacksize(&pStack_14c,iVar2 + 0x10000);
  sigfillset(&sStack_128);
  iVar2 = pthread_sigmask(2,&sStack_128,&_Stack_a8);
  if (iVar2 == 0) {
    iVar2 = pthread_create(&pStack_150,&pStack_14c,(__start_routine *)&LAB_00010c58_1,puVar6);
    __errnum = pthread_sigmask(2,&_Stack_a8,(__sigset_t *)0x0);
    if (__errnum == 0) {
      pthread_attr_destroy(&pStack_14c);
      if (iVar2 == 0) {
        DAT_000230f8 = DAT_000230f8 + 1;
      }
      else {
        if (DAT_000230f8 == 0) {
          if (DAT_000230e8 == puVar6) {
            if (puVar5 != (undefined4 *)0x0) goto LAB_00011036;
            DAT_000230e8 = puVar5;
          }
          else {
            if ((undefined4 *)puVar5[1] != puVar6) goto LAB_00011090;
LAB_00011036:
            puVar5[1] = 0;
          }
          DAT_000230ec = puVar5;
          puVar6[1] = DAT_000230f0;
          DAT_000230f0 = puVar6;
          puVar6 = (undefined4 *)0x0;
          goto LAB_00010f10;
        }
        *puVar6 = 0;
      }
LAB_00010f04:
      if (0 < DAT_000230f4) {
        pthread_cond_signal((pthread_cond_t *)&DAT_00023108);
      }
LAB_00010f10:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000230c8);
      return puVar6;
    }
    __assert_perror_fail(__errnum,"../sysdeps/nptl/gai_misc.h",0x72,"__gai_create_helper_thread");
    iVar2 = extraout_r0;
  }
  __assert_perror_fail(iVar2,"../sysdeps/nptl/gai_misc.h",0x6c,"__gai_create_helper_thread");
LAB_00011090:

  __assert_fail("requests == newp || lastp->next == newp","gai_misc.c",0x108,"__gai_enqueue_request"
               );
}

int FUN_000110ec(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *__arg;
  undefined4 extraout_r1;
  code *pcVar3;
  undefined4 uVar4;
  pthread_attr_t *__attr;
  int unaff_r7;
  pthread_t pStack_d0;
  pthread_attr_t pStack_cc;
  undefined4 *puStack_a4;
  undefined1 *puStack_a0;
  sigset_t sStack_90;

  sigemptyset(&sStack_90);
  iVar1 = pthread_sigmask(2,&sStack_90,(__sigset_t *)0x0);
  if (iVar1 == 0) {
    uVar4 = param_1[1];
    pcVar3 = (code *)*param_1;
    free(param_1);
    (*pcVar3)(uVar4);
    return 0;
  }
  __assert_perror_fail(iVar1,"../sysdeps/nptl/gai_misc.h",0x53,"__gai_start_notify_thread");
  puVar2 = (undefined4 *)(unaff_r7 >> 0x12);
  puStack_a4 = param_1;
  if (puVar2[2] == 2) {
    __attr = (pthread_attr_t *)puVar2[4];
    puStack_a0 = (undefined1 *)&sStack_90;
    if (__attr == (pthread_attr_t *)0x0) {
      __attr = &pStack_cc;
      puStack_a0 = (undefined1 *)&sStack_90;
      pthread_attr_init(__attr);
      pthread_attr_setdetachstate(__attr,1);
    }
    __arg = malloc(8);
    if (__arg == (undefined4 *)0x0) {
      return -1;
    }
    uVar4 = *puVar2;
    *__arg = puVar2[3];
    __arg[1] = uVar4;
    iVar1 = pthread_create(&pStack_d0,__attr,FUN_000110ec + 1,__arg);
    if (iVar1 < 0) {
      free(__arg);
      return -1;
    }
  }
  else if (puVar2[2] == 0) {
    puStack_a0 = (undefined1 *)&sStack_90;
    iVar1 = __gai_sigqueue(puVar2[1],*puVar2,extraout_r1);
    return iVar1 >> 0x1f;
  }
  return 0;
}

int FUN_00011134(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *__arg;
  undefined4 uVar2;
  pthread_attr_t *__attr;
  pthread_t pStack_40;
  pthread_attr_t pStack_3c;

  if (param_1[2] == 2) {
    __attr = (pthread_attr_t *)param_1[4];
    if (__attr == (pthread_attr_t *)0x0) {
      __attr = &pStack_3c;
      pthread_attr_init(__attr);
      pthread_attr_setdetachstate(__attr,1);
    }
    __arg = malloc(8);
    if (__arg == (undefined4 *)0x0) {
      return -1;
    }
    uVar2 = *param_1;
    *__arg = param_1[3];
    __arg[1] = uVar2;
    iVar1 = pthread_create(&pStack_40,__attr,FUN_000110ec + 1,__arg);
    if (iVar1 < 0) {
      free(__arg);
      return -1;
    }
  }
  else if (param_1[2] == 0) {
    iVar1 = __gai_sigqueue(param_1[1],*param_1,param_2);
    return iVar1 >> 0x1f;
  }
  return 0;
}

int * FUN_000111ac(int *param_1)

{
  int *extraout_r0;
  int *piVar1;
  int iVar2;
  uint uVar3;
  __pid_t _Var4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int extraout_r3;
  int iVar11;
  undefined4 extraout_r3_00;
  undefined4 *puVar12;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *piVar17;
  bool bVar18;
  int iVar19;
  int *piVar20;
  undefined4 uVar21;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar22;
  int aiStack_110 [4];
  int aiStack_100 [2];
  undefined1 auStack_f8 [8];
  undefined4 auStack_f0 [15];
  int aiStack_b4 [23];
  int aiStack_58 [2];
  int **ppiStack_50;
  int *piStack_4c;
  int iStack_48;
  int *piStack_44;
  int *piStack_40;
  int aiStack_3c [2];
  int *piStack_34;
  int iStack_30;
  int iStack_2c;

  piVar14 = (int *)param_1[3];
  do {
    while( true ) {
      piVar20 = piVar14;
      if (piVar20 == (int *)0x0) {
        return param_1;
      }
      piVar14 = (int *)*piVar20;
      param_1 = (int *)piVar20[2];
      if (param_1 == (int *)0x0) break;
      iVar10 = *(int *)piVar20[1] + -1;
      *(int *)piVar20[1] = iVar10;
      if (iVar10 == 0) {
        FUN_00011134(param_1,piVar20[3]);
        free((void *)piVar20[1]);
        param_1 = extraout_r0;
      }
    }
    param_1 = (int *)piVar20[1];
  } while ((((*param_1 == 0) || (iVar10 = *param_1, *param_1 = iVar10 + -1, iVar10 + -1 != 0)) ||
           (param_1 = (int *)FUN_000115e0(param_1,0x81,1), param_1 < (int *)0xfffff001)) ||
          (param_1 = (int *)((int)param_1 + 0x16), ((uint)param_1 & 0xfffffff7) == 0));
  lVar22 = __libc_fatal("The futex facility returned an unexpected error code.\n");
  iVar10 = (int)((ulonglong)lVar22 >> 0x20);
  piVar1 = (int *)lVar22;
  iStack_2c = extraout_r3 >> 0x11;
  iVar19 = iVar10 * 4;
  piVar5 = (int *)((int)aiStack_b4 + (iVar10 * -4 + 0xeU) * 4 + 0x24U);
  piStack_40 = (int *)0x1;
  iVar10 = -(iVar19 + 7U & 0xfffffff8);
  piVar8 = (int *)((int)piVar5 + iVar10);
  piStack_34 = piVar14;
  iStack_30 = (int)piVar20;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000230c8);
  if (0xffffffff < lVar22) {
    piVar14 = piVar1 + -1;
    ppiStack_50 = &piStack_40;
    bVar18 = true;
    piVar20 = piVar5;
    piStack_4c = (int *)((int)piVar5 + iVar10);
    iStack_48 = iVar19;
    piStack_44 = piVar5;
    do {
      piVar14 = piVar14 + 1;
      piVar17 = piStack_4c;
      iVar11 = iStack_48;
      piVar15 = piStack_44;
      if ((*piVar14 != 0) && (*(int *)(*piVar14 + 0x10) == -100)) {
        iVar2 = FUN_00010e30();
        *piVar8 = iVar2;
        piVar17 = piStack_4c;
        iVar11 = iStack_48;
        piVar15 = piStack_44;
        if (iVar2 != 0) {
          iVar11 = *(int *)(iVar2 + 0xc);
          bVar18 = false;
          piVar20[2] = 0;
          piVar20[3] = 0;
          *piVar20 = iVar11;
          piVar20[1] = (int)ppiStack_50;
          *(int **)(iVar2 + 0xc) = piVar20;
          piVar17 = piStack_4c;
          iVar11 = iStack_48;
          piVar15 = piStack_44;
        }
      }
      piVar20 = piVar20 + 4;
      piVar8 = piVar8 + 1;
      piStack_4c = piVar17;
      iStack_48 = iVar11;
      piStack_44 = piVar15;
    } while ((int *)((int)piVar5 + iVar19 + iVar10) != piVar8);
    if (!bVar18) {
      pthread_setcancelstate(1,aiStack_3c);
      iVar19 = 0;
      if (piStack_40 != (int *)0x0) {
        piStack_44 = piStack_40;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000230c8);
        piVar14 = piStack_44;
        while (uVar3 = FUN_000115e0(&piStack_40,0x80,piVar14), 0xfffff000 < uVar3) {
          if (uVar3 != 0xfffffff5) {
            if (uVar3 == 0xfffffffc) {
              iVar19 = 4;
            }
            else {
              if (uVar3 != 0xffffff92) {
                __libc_fatal("The futex facility returned an unexpected error code.\n");
                iVar2 = (int)aiStack_58 >> 10;
                *(undefined4 *)((int)piVar5 + iVar10 + -4) = 0x113b1;
                *(undefined **)((int)piVar5 + iVar10 + -8) = &DAT_000230c8;
                *(undefined4 *)((int)piVar5 + iVar10 + -0xc) = 0;
                *(int *)((int)piVar5 + iVar10 + -0x10) = iVar11;
                *(int **)((int)piVar5 + iVar10 + -0x14) = piVar17;
                *(int **)((int)piVar5 + iVar10 + -0x18) = aiStack_58;
                *(int ***)((int)piVar5 + iVar10 + -0x1c) = &piStack_40;
                *(int **)((int)piVar5 + iVar10 + -0x20) = piVar15;
                *(int *)((int)piVar5 + iVar10 + -0x24) = (int)piVar15 << 2;
                *(int *)((int)piVar5 + iVar10 + -0x7c) = iVar2 * 4;
                *(undefined4 *)((int)piVar5 + iVar10 + -0x78) = extraout_r3_00;
                iVar19 = -(iVar2 * 4 + 7U & 0xfffffff8);
                piVar14 = (int *)((int)piVar5 + iVar19 + iVar10 + -0x80);
                *(undefined4 *)((int)piVar5 + iVar10 + -0x70) = 0;
                if ((int)piVar1 + 7U < 2) {
                  if (*(int *)((int)piVar5 + iVar10 + -0x78) == 0) {
                    *(int *)((int)piVar5 + iVar10 + -0x78) = (int)piVar5 + iVar10 + -0x68;
                    *(undefined4 *)((int)piVar5 + iVar10 + -0x60) = 1;
                  }
                  *(undefined **)((int)piVar5 + iVar10 + -0x74) = &DAT_000230c8;
                  pthread_mutex_lock((pthread_mutex_t *)&DAT_000230c8);
                  if (iVar2 < 1) {
                    piVar20 = (int *)0x0;
                  }
                  else {
                    iVar11 = *(int *)((int)piVar5 + iVar10 + -0x7c);
                    piVar8 = (int *)((int)piVar1 + 3);
                    piVar20 = (int *)0x0;
                    do {
                      piVar8 = piVar8 + 1;
                      if (*piVar8 == 0) {
                        *piVar14 = 0;
                      }
                      else {
                        iVar6 = FUN_00010ea4();
                        *piVar14 = iVar6;
                        if (iVar6 == 0) {
                          piVar20 = (int *)0xfffffff5;
                        }
                        else {
                          *(int *)((int)piVar5 + iVar10 + -0x70) =
                               *(int *)((int)piVar5 + iVar10 + -0x70) + 1;
                        }
                      }
                      piVar14 = piVar14 + 1;
                    } while (piVar14 != (int *)((int)piVar5 + iVar11 + iVar19 + iVar10 + -0x80));
                  }
                  if (*(int *)((int)piVar5 + iVar10 + -0x70) == 0) {
                    *(undefined4 *)((int)piVar5 + iVar10 + -0x7c) = 0;
                    pthread_mutex_unlock(*(pthread_mutex_t **)((int)piVar5 + iVar10 + -0x74));
                    _Var4 = *(__pid_t *)((int)piVar5 + iVar10 + -0x7c);
                    if ((int)piVar1 + 7U == 1) {
                      if (*(int *)(*(int *)((int)piVar5 + iVar10 + -0x78) + 8) == 0) {
                        _Var4 = getpid();
                      }
                      FUN_00011134(*(undefined4 *)((int)piVar5 + iVar10 + -0x78),_Var4);
                    }
                  }
                  else {
                    if (piVar1 == (int *)0xfffffff9) {
                      puVar12 = (undefined4 *)
                                ((int)piVar5 + iVar2 * -0x10 + iVar19 + iVar10 + -0x80);
                      *(undefined4 *)((int)piVar5 + iVar10 + -0x70) = 0;
                      if (0 < iVar2) {
                        iVar11 = *(int *)((int)piVar5 + iVar10 + -0x7c);
                        piVar14 = (int *)((int)piVar5 + iVar19 + iVar10 + -0x80);
                        do {
                          piVar8 = piVar14 + 1;
                          iVar2 = *piVar14;
                          if (iVar2 != 0) {
                            uVar21 = *(undefined4 *)(iVar2 + 0xc);
                            iVar6 = *(int *)((int)piVar5 + iVar10 + -0x70);
                            puVar12[2] = 0;
                            puVar12[3] = 0;
                            *puVar12 = uVar21;
                            puVar12[1] = (int)piVar5 + iVar10 + -0x70;
                            *(int *)((int)piVar5 + iVar10 + -0x70) = iVar6 + 1;
                            *(undefined4 **)(iVar2 + 0xc) = puVar12;
                          }
                          puVar12 = puVar12 + 4;
                          piVar14 = piVar8;
                        } while (piVar8 != (int *)((int)piVar5 + iVar11 + iVar19 + iVar10 + -0x80));
                      }
                      pthread_setcancelstate(1,(int *)((int)piVar5 + iVar10 + -0x6c));
                      while (*(int *)((int)piVar5 + iVar10 + -0x70) != 0) {
                        iVar19 = *(int *)((int)piVar5 + iVar10 + -0x70);
                        if (iVar19 != 0) {
                          pthread_mutex_unlock(*(pthread_mutex_t **)((int)piVar5 + iVar10 + -0x74));
                          while (uVar3 = FUN_000115e0((int)piVar5 + iVar10 + -0x70,0x80,iVar19,0),
                                0xfffff000 < uVar3) {
                            if (uVar3 != 0xfffffff5) {
                              if ((uVar3 == 0xfffffffc) || (uVar3 == 0xffffff92)) break;
                              __libc_fatal("The futex facility returned an unexpected error code.\n"
                                          );
                            }
                            iVar19 = *(int *)((int)piVar5 + iVar10 + -0x70);
                            if (iVar19 == 0) break;
                          }
                          pthread_mutex_lock(*(pthread_mutex_t **)((int)piVar5 + iVar10 + -0x74));
                        }
                      }
                      pthread_setcancelstate(*(int *)((int)piVar5 + iVar10 + -0x6c),(int *)0x0);
                    }
                    else {
                      puVar12 = malloc(iVar2 * 0x10 + 0x44);
                      if (puVar12 == (undefined4 *)0x0) {
                        piVar20 = (int *)0xfffffffd;
                      }
                      else {
                        _Var4 = 0;
                        if (*(int *)(*(int *)((int)piVar5 + iVar10 + -0x78) + 8) == 0) {
                          _Var4 = getpid();
                        }
                        *(undefined4 *)((int)piVar5 + iVar10 + -0x70) = 0;
                        if (0 < iVar2) {
                          iVar11 = *(int *)((int)piVar5 + iVar10 + -0x7c);
                          puVar16 = puVar12;
                          piVar14 = (int *)((int)piVar5 + iVar19 + iVar10 + -0x80);
                          do {
                            piVar8 = piVar14 + 1;
                            iVar2 = *piVar14;
                            if (iVar2 != 0) {
                              uVar21 = *(undefined4 *)(iVar2 + 0xc);
                              iVar6 = *(int *)((int)piVar5 + iVar10 + -0x70);
                              puVar16[0x13] = puVar12 + 1;
                              puVar16[0x14] = _Var4;
                              puVar16[0x11] = uVar21;
                              puVar16[0x12] = puVar12;
                              *(int *)((int)piVar5 + iVar10 + -0x70) = iVar6 + 1;
                              *(undefined4 **)(iVar2 + 0xc) = puVar16 + 0x11;
                            }
                            puVar16 = puVar16 + 4;
                            piVar14 = piVar8;
                          } while (piVar8 != (int *)((int)piVar5 + iVar11 + iVar19 + iVar10 + -0x80)
                                  );
                        }
                        puVar16 = *(undefined4 **)((int)piVar5 + iVar10 + -0x78);
                        uVar21 = *puVar16;
                        uVar7 = puVar16[1];
                        uVar9 = puVar16[2];
                        uVar13 = puVar16[3];
                        *puVar12 = *(undefined4 *)((int)piVar5 + iVar10 + -0x70);
                        puVar12[1] = uVar21;
                        puVar12[2] = uVar7;
                        puVar12[3] = uVar9;
                        puVar12[4] = uVar13;
                        uVar21 = puVar16[5];
                        uVar7 = puVar16[6];
                        uVar9 = puVar16[7];
                        puVar12[5] = puVar16[4];
                        puVar12[6] = uVar21;
                        puVar12[7] = uVar7;
                        puVar12[8] = uVar9;
                        uVar21 = puVar16[9];
                        uVar7 = puVar16[10];
                        uVar9 = puVar16[0xb];
                        puVar12[9] = puVar16[8];
                        puVar12[10] = uVar21;
                        puVar12[0xb] = uVar7;
                        puVar12[0xc] = uVar9;
                        uVar21 = puVar16[0xd];
                        uVar7 = puVar16[0xe];
                        uVar9 = puVar16[0xf];
                        puVar12[0xd] = puVar16[0xc];
                        puVar12[0xe] = uVar21;
                        puVar12[0xf] = uVar7;
                        puVar12[0x10] = uVar9;
                      }
                    }
                    pthread_mutex_unlock(*(pthread_mutex_t **)((int)piVar5 + iVar10 + -0x74));
                  }
                }
                else {
                  puVar12 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                  piVar20 = (int *)0xfffffff5;
                  *puVar12 = 0x16;
                }
                return piVar20;
              }
              iVar19 = 0xb;
            }
            break;
          }
          piVar14 = piStack_40;
          if (piStack_40 == (int *)0x0) break;
        }
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000230c8);
      }
      piVar14 = piVar1;
      do {
        while( true ) {
          piVar20 = piVar14 + 1;
          if ((((*piVar14 == 0) || (*(int *)(*piVar14 + 0x10) != -100)) ||
              (iVar10 = *piVar17, iVar10 == 0)) ||
             (piVar14 = *(int **)(iVar10 + 0xc), piVar14 == (int *)0x0)) break;
          if (piVar14 == piVar15) {
            piVar8 = (int *)(iVar10 + 0xc);
          }
          else {
            do {
              piVar8 = piVar14;
              piVar14 = (int *)*piVar8;
              if (piVar14 == (int *)0x0) goto LAB_000112de;
            } while (piVar15 != piVar14);
          }
          iVar10 = *piVar15;
          piVar15 = piVar15 + 4;
          piVar17 = piVar17 + 1;
          *piVar8 = iVar10;
          piVar14 = piVar20;
          if (piVar20 == (int *)(iVar11 + (int)piVar1)) goto LAB_00011326;
        }
LAB_000112de:
        piVar15 = piVar15 + 4;
        piVar17 = piVar17 + 1;
        piVar14 = piVar20;
      } while (piVar20 != (int *)(iVar11 + (int)piVar1));
LAB_00011326:
      pthread_setcancelstate(aiStack_3c[0],(int *)0x0);
      piVar14 = (int *)0x0;
      if (iVar19 != 0) {
        if (iVar19 == 4) {
          piVar14 = (int *)0xffffff98;
        }
        else {
          piVar14 = (int *)0xfffffff5;
        }
      }
      goto LAB_00011342;
    }
  }
  piVar14 = (int *)0xffffff99;
LAB_00011342:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000230c8);
  return piVar14;
}

undefined4 gai_suspend(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  __pid_t _Var2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 extraout_r3;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 *puVar15;
  bool bVar16;
  int iVar17;
  int *piVar18;
  undefined4 uVar19;
  int *piVar20;
  undefined4 uVar21;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int aiStack_100 [4];
  int aiStack_f0 [2];
  undefined1 auStack_e8 [8];
  undefined4 auStack_e0 [15];
  int aiStack_a4 [23];
  int iStack_48;
  undefined4 local_44;
  int **local_40;
  int *local_3c;
  int local_38;
  int *local_34;
  int *local_30;
  int local_2c [2];

  iVar17 = param_2 * 4;
  piVar18 = (int *)((int)aiStack_a4 + (param_2 * -4 + 0xeU) * 4 + 0x24U);
  local_30 = (int *)0x1;
  iVar6 = -(iVar17 + 7U & 0xfffffff8);
  piVar14 = (int *)((int)piVar18 + iVar6);
  local_44 = param_3;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000230c8);
  if (0 < param_2) {
    piVar20 = param_1 + -1;
    piVar3 = (int *)((int)piVar18 + iVar17 + iVar6);
    local_40 = &local_30;
    bVar16 = true;
    piVar7 = piVar18;
    local_3c = (int *)((int)piVar18 + iVar6);
    local_38 = iVar17;
    local_34 = piVar18;
    do {
      while( true ) {
        piVar20 = piVar20 + 1;
        if ((*piVar20 != 0) && (*(int *)(*piVar20 + 0x10) == -100)) break;
LAB_0001127a:
        piVar14 = piVar14 + 1;
        piVar7 = piVar7 + 4;
        if (piVar3 == piVar14) goto LAB_000112b6;
      }
      iVar17 = FUN_00010e30();
      *piVar14 = iVar17;
      if (iVar17 == 0) goto LAB_0001127a;
      iVar10 = *(int *)(iVar17 + 0xc);
      piVar14 = piVar14 + 1;
      bVar16 = false;
      piVar7[2] = 0;
      piVar7[3] = 0;
      *piVar7 = iVar10;
      piVar7[1] = (int)local_40;
      *(int **)(iVar17 + 0xc) = piVar7;
      piVar7 = piVar7 + 4;
    } while (piVar3 != piVar14);
LAB_000112b6:
    piVar20 = local_34;
    iVar17 = local_38;
    piVar14 = local_3c;
    if (!bVar16) {
      pthread_setcancelstate(1,local_2c);
      iVar10 = 0;
      if (local_30 != (int *)0x0) {
        local_34 = local_30;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000230c8);
        piVar7 = local_34;
        while (uVar1 = FUN_000115e0(&local_30,0x80,piVar7), 0xfffff000 < uVar1) {
          if (uVar1 != 0xfffffff5) {
            if (uVar1 == 0xfffffffc) {
              iVar10 = 4;
            }
            else {
              if (uVar1 != 0xffffff92) {
                __libc_fatal("The futex facility returned an unexpected error code.\n");
                iVar10 = (int)&iStack_48 >> 10;
                *(undefined4 *)((int)piVar18 + iVar6 + -4) = 0x113b1;
                *(undefined **)((int)piVar18 + iVar6 + -8) = &DAT_000230c8;
                *(undefined4 *)((int)piVar18 + iVar6 + -0xc) = 0;
                *(int *)((int)piVar18 + iVar6 + -0x10) = iVar17;
                *(int **)((int)piVar18 + iVar6 + -0x14) = piVar14;
                *(int **)((int)piVar18 + iVar6 + -0x18) = &iStack_48;
                *(int ***)((int)piVar18 + iVar6 + -0x1c) = &local_30;
                *(int **)((int)piVar18 + iVar6 + -0x20) = piVar20;
                *(int *)((int)piVar18 + iVar6 + -0x24) = (int)piVar20 << 2;
                *(int *)((int)piVar18 + iVar6 + -0x7c) = iVar10 * 4;
                *(undefined4 *)((int)piVar18 + iVar6 + -0x78) = extraout_r3;
                iVar17 = -(iVar10 * 4 + 7U & 0xfffffff8);
                piVar14 = (int *)((int)piVar18 + iVar17 + iVar6 + -0x80);
                *(undefined4 *)((int)piVar18 + iVar6 + -0x70) = 0;
                if ((int)param_1 + 7U < 2) {
                  if (*(int *)((int)piVar18 + iVar6 + -0x78) == 0) {
                    *(int *)((int)piVar18 + iVar6 + -0x78) = (int)piVar18 + iVar6 + -0x68;
                    *(undefined4 *)((int)piVar18 + iVar6 + -0x60) = 1;
                  }
                  *(undefined **)((int)piVar18 + iVar6 + -0x74) = &DAT_000230c8;
                  pthread_mutex_lock((pthread_mutex_t *)&DAT_000230c8);
                  if (iVar10 < 1) {
                    uVar19 = 0;
                  }
                  else {
                    iVar11 = *(int *)((int)piVar18 + iVar6 + -0x7c);
                    piVar20 = (int *)((int)param_1 + 3);
                    uVar19 = 0;
                    do {
                      piVar20 = piVar20 + 1;
                      if (*piVar20 == 0) {
                        *piVar14 = 0;
                      }
                      else {
                        iVar4 = FUN_00010ea4();
                        *piVar14 = iVar4;
                        if (iVar4 == 0) {
                          uVar19 = 0xfffffff5;
                        }
                        else {
                          *(int *)((int)piVar18 + iVar6 + -0x70) =
                               *(int *)((int)piVar18 + iVar6 + -0x70) + 1;
                        }
                      }
                      piVar14 = piVar14 + 1;
                    } while (piVar14 != (int *)((int)piVar18 + iVar11 + iVar17 + iVar6 + -0x80));
                  }
                  if (*(int *)((int)piVar18 + iVar6 + -0x70) == 0) {
                    *(undefined4 *)((int)piVar18 + iVar6 + -0x7c) = 0;
                    pthread_mutex_unlock(*(pthread_mutex_t **)((int)piVar18 + iVar6 + -0x74));
                    _Var2 = *(__pid_t *)((int)piVar18 + iVar6 + -0x7c);
                    if ((int)param_1 + 7U == 1) {
                      if (*(int *)(*(int *)((int)piVar18 + iVar6 + -0x78) + 8) == 0) {
                        _Var2 = getpid();
                      }
                      FUN_00011134(*(undefined4 *)((int)piVar18 + iVar6 + -0x78),_Var2);
                    }
                  }
                  else {
                    if (param_1 == (int *)0xfffffff9) {
                      puVar12 = (undefined4 *)
                                ((int)piVar18 + iVar10 * -0x10 + iVar17 + iVar6 + -0x80);
                      *(undefined4 *)((int)piVar18 + iVar6 + -0x70) = 0;
                      if (0 < iVar10) {
                        iVar10 = *(int *)((int)piVar18 + iVar6 + -0x7c);
                        piVar14 = (int *)((int)piVar18 + iVar17 + iVar6 + -0x80);
                        do {
                          piVar20 = piVar14 + 1;
                          iVar11 = *piVar14;
                          if (iVar11 != 0) {
                            uVar21 = *(undefined4 *)(iVar11 + 0xc);
                            iVar4 = *(int *)((int)piVar18 + iVar6 + -0x70);
                            puVar12[2] = 0;
                            puVar12[3] = 0;
                            *puVar12 = uVar21;
                            puVar12[1] = (int)piVar18 + iVar6 + -0x70;
                            *(int *)((int)piVar18 + iVar6 + -0x70) = iVar4 + 1;
                            *(undefined4 **)(iVar11 + 0xc) = puVar12;
                          }
                          puVar12 = puVar12 + 4;
                          piVar14 = piVar20;
                        } while (piVar20 != (int *)((int)piVar18 + iVar10 + iVar17 + iVar6 + -0x80))
                        ;
                      }
                      pthread_setcancelstate(1,(int *)((int)piVar18 + iVar6 + -0x6c));
                      while (*(int *)((int)piVar18 + iVar6 + -0x70) != 0) {
                        iVar17 = *(int *)((int)piVar18 + iVar6 + -0x70);
                        if (iVar17 != 0) {
                          pthread_mutex_unlock(*(pthread_mutex_t **)((int)piVar18 + iVar6 + -0x74));
                          while (uVar1 = FUN_000115e0((int)piVar18 + iVar6 + -0x70,0x80,iVar17,0),
                                0xfffff000 < uVar1) {
                            if (uVar1 != 0xfffffff5) {
                              if ((uVar1 == 0xfffffffc) || (uVar1 == 0xffffff92)) break;
                              __libc_fatal("The futex facility returned an unexpected error code.\n"
                                          );
                            }
                            iVar17 = *(int *)((int)piVar18 + iVar6 + -0x70);
                            if (iVar17 == 0) break;
                          }
                          pthread_mutex_lock(*(pthread_mutex_t **)((int)piVar18 + iVar6 + -0x74));
                        }
                      }
                      pthread_setcancelstate(*(int *)((int)piVar18 + iVar6 + -0x6c),(int *)0x0);
                    }
                    else {
                      puVar12 = malloc(iVar10 * 0x10 + 0x44);
                      if (puVar12 == (undefined4 *)0x0) {
                        uVar19 = 0xfffffffd;
                      }
                      else {
                        _Var2 = 0;
                        if (*(int *)(*(int *)((int)piVar18 + iVar6 + -0x78) + 8) == 0) {
                          _Var2 = getpid();
                        }
                        *(undefined4 *)((int)piVar18 + iVar6 + -0x70) = 0;
                        if (0 < iVar10) {
                          iVar10 = *(int *)((int)piVar18 + iVar6 + -0x7c);
                          puVar15 = puVar12;
                          piVar14 = (int *)((int)piVar18 + iVar17 + iVar6 + -0x80);
                          do {
                            piVar20 = piVar14 + 1;
                            iVar11 = *piVar14;
                            if (iVar11 != 0) {
                              uVar21 = *(undefined4 *)(iVar11 + 0xc);
                              iVar4 = *(int *)((int)piVar18 + iVar6 + -0x70);
                              puVar15[0x13] = puVar12 + 1;
                              puVar15[0x14] = _Var2;
                              puVar15[0x11] = uVar21;
                              puVar15[0x12] = puVar12;
                              *(int *)((int)piVar18 + iVar6 + -0x70) = iVar4 + 1;
                              *(undefined4 **)(iVar11 + 0xc) = puVar15 + 0x11;
                            }
                            puVar15 = puVar15 + 4;
                            piVar14 = piVar20;
                          } while (piVar20 !=
                                   (int *)((int)piVar18 + iVar10 + iVar17 + iVar6 + -0x80));
                        }
                        puVar15 = *(undefined4 **)((int)piVar18 + iVar6 + -0x78);
                        uVar21 = *puVar15;
                        uVar5 = puVar15[1];
                        uVar9 = puVar15[2];
                        uVar13 = puVar15[3];
                        *puVar12 = *(undefined4 *)((int)piVar18 + iVar6 + -0x70);
                        puVar12[1] = uVar21;
                        puVar12[2] = uVar5;
                        puVar12[3] = uVar9;
                        puVar12[4] = uVar13;
                        uVar21 = puVar15[5];
                        uVar5 = puVar15[6];
                        uVar9 = puVar15[7];
                        puVar12[5] = puVar15[4];
                        puVar12[6] = uVar21;
                        puVar12[7] = uVar5;
                        puVar12[8] = uVar9;
                        uVar21 = puVar15[9];
                        uVar5 = puVar15[10];
                        uVar9 = puVar15[0xb];
                        puVar12[9] = puVar15[8];
                        puVar12[10] = uVar21;
                        puVar12[0xb] = uVar5;
                        puVar12[0xc] = uVar9;
                        uVar21 = puVar15[0xd];
                        uVar5 = puVar15[0xe];
                        uVar9 = puVar15[0xf];
                        puVar12[0xd] = puVar15[0xc];
                        puVar12[0xe] = uVar21;
                        puVar12[0xf] = uVar5;
                        puVar12[0x10] = uVar9;
                      }
                    }
                    pthread_mutex_unlock(*(pthread_mutex_t **)((int)piVar18 + iVar6 + -0x74));
                  }
                }
                else {
                  puVar12 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                  uVar19 = 0xfffffff5;
                  *puVar12 = 0x16;
                }
                return uVar19;
              }
              iVar10 = 0xb;
            }
            break;
          }
          piVar7 = local_30;
          if (local_30 == (int *)0x0) break;
        }
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000230c8);
      }
      piVar18 = (int *)(iVar17 + (int)param_1);
      do {
        while( true ) {
          piVar7 = param_1 + 1;
          if ((((*param_1 == 0) || (*(int *)(*param_1 + 0x10) != -100)) ||
              (iVar6 = *piVar14, iVar6 == 0)) ||
             (piVar3 = *(int **)(iVar6 + 0xc), piVar3 == (int *)0x0)) break;
          if (piVar3 == piVar20) {
            piVar8 = (int *)(iVar6 + 0xc);
          }
          else {
            do {
              piVar8 = piVar3;
              piVar3 = (int *)*piVar8;
              if (piVar3 == (int *)0x0) goto LAB_000112de;
            } while (piVar20 != piVar3);
          }
          iVar6 = *piVar20;
          piVar20 = piVar20 + 4;
          piVar14 = piVar14 + 1;
          *piVar8 = iVar6;
          param_1 = piVar7;
          if (piVar7 == piVar18) goto LAB_00011326;
        }
LAB_000112de:
        piVar20 = piVar20 + 4;
        piVar14 = piVar14 + 1;
        param_1 = piVar7;
      } while (piVar7 != piVar18);
LAB_00011326:
      pthread_setcancelstate(local_2c[0],(int *)0x0);
      uVar19 = 0;
      if (iVar10 != 0) {
        if (iVar10 == 4) {
          uVar19 = 0xffffff98;
        }
        else {
          uVar19 = 0xfffffff5;
        }
      }
      goto LAB_00011342;
    }
  }
  uVar19 = 0xffffff99;
LAB_00011342:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000230c8);
  return uVar19;
}

int getaddrinfo_a(int __mode,gaicb **__list,int __ent,sigevent *__sig)

{
  uint uVar1;
  int *piVar2;
  __pid_t _Var3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar10;
  int *piVar9;
  int iVar11;
  gaicb **ppgVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int aiStack_80 [2];
  sigevent *local_78;
  pthread_mutex_t *local_74;
  int local_70;
  int local_6c;
  sigevent sStack_68;

  aiStack_80[1] = __ent * 4;
  iVar4 = -(aiStack_80[1] + 7U & 0xfffffff8);
  piVar2 = (int *)((int)aiStack_80 + iVar4);
  local_70 = 0;
  if ((uint)__mode < 2) {
    local_78 = __sig;
    if (__sig == (sigevent *)0x0) {
      local_78 = &sStack_68;
      sStack_68.sigev_notify = 1;
    }
    local_74 = (pthread_mutex_t *)&DAT_000230c8;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000230c8);
    if (__ent < 1) {
      iVar13 = 0;
    }
    else {
      ppgVar12 = __list + -1;
      iVar13 = 0;
      piVar7 = (int *)((int)aiStack_80 + aiStack_80[1] + iVar4);
      do {
        while (ppgVar12 = ppgVar12 + 1, *ppgVar12 == (gaicb *)0x0) {
          *piVar2 = 0;
          piVar2 = piVar2 + 1;
          if (piVar2 == piVar7) goto LAB_00011440;
        }
        iVar5 = FUN_00010ea4();
        *piVar2 = iVar5;
        if (iVar5 == 0) {
          iVar13 = -0xb;
        }
        else {
          local_70 = local_70 + 1;
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 != piVar7);
    }
LAB_00011440:
    if (local_70 == 0) {
      aiStack_80[1] = local_70;
      pthread_mutex_unlock(local_74);
      if (__mode == 1) {
        iVar4 = aiStack_80[1];
        if (local_78->sigev_notify == 0) {
          iVar4 = getpid();
        }
        FUN_00011134(local_78,iVar4);
      }
    }
    else {
      if (__mode == 0) {
        puVar6 = (undefined4 *)((int)aiStack_80 + __ent * -0x10 + iVar4);
        local_70 = __mode;
        if (0 < __ent) {
          iVar5 = aiStack_80[1] + iVar4;
          piVar2 = (int *)((int)aiStack_80 + iVar4);
          do {
            piVar7 = piVar2 + 1;
            iVar4 = *piVar2;
            if (iVar4 != 0) {
              uVar14 = *(undefined4 *)(iVar4 + 0xc);
              puVar6[2] = 0;
              puVar6[3] = 0;
              *puVar6 = uVar14;
              puVar6[1] = &local_70;
              local_70 = local_70 + 1;
              *(undefined4 **)(iVar4 + 0xc) = puVar6;
            }
            puVar6 = puVar6 + 4;
            piVar2 = piVar7;
          } while (piVar7 != (int *)((int)aiStack_80 + iVar5));
        }
        pthread_setcancelstate(1,&local_6c);
        while (iVar4 = local_70, local_70 != 0) {
          if (local_70 != 0) {
            pthread_mutex_unlock(local_74);
            while (uVar1 = FUN_000115e0(&local_70,0x80,iVar4,0), 0xfffff000 < uVar1) {
              if (uVar1 != 0xfffffff5) {
                if ((uVar1 == 0xfffffffc) || (uVar1 == 0xffffff92)) break;
                __libc_fatal("The futex facility returned an unexpected error code.\n");
              }
              iVar4 = local_70;
              if (local_70 == 0) break;
            }
            pthread_mutex_lock(local_74);
          }
        }
        pthread_setcancelstate(local_6c,(int *)0x0);
      }
      else {
        piVar2 = malloc(__ent * 0x10 + 0x44);
        if (piVar2 == (int *)0x0) {
          iVar13 = -3;
        }
        else {
          _Var3 = 0;
          if (local_78->sigev_notify == 0) {
            _Var3 = getpid();
          }
          local_70 = 0;
          if (0 < __ent) {
            piVar7 = piVar2;
            piVar9 = (int *)((int)aiStack_80 + iVar4);
            do {
              piVar10 = piVar9 + 1;
              iVar5 = *piVar9;
              if (iVar5 != 0) {
                iVar11 = *(int *)(iVar5 + 0xc);
                piVar7[0x13] = (int)(piVar2 + 1);
                piVar7[0x14] = _Var3;
                piVar7[0x11] = iVar11;
                piVar7[0x12] = (int)piVar2;
                local_70 = local_70 + 1;
                *(int **)(iVar5 + 0xc) = piVar7 + 0x11;
              }
              piVar7 = piVar7 + 4;
              piVar9 = piVar10;
            } while (piVar10 != (int *)((int)aiStack_80 + aiStack_80[1] + iVar4));
          }
          iVar4 = (local_78->sigev_value).sival_int;
          iVar5 = local_78->sigev_signo;
          iVar11 = local_78->sigev_notify;
          iVar8 = (local_78->_sigev_un)._pad[0];
          *piVar2 = local_70;
          piVar2[1] = iVar4;
          piVar2[2] = iVar5;
          piVar2[3] = iVar11;
          piVar2[4] = iVar8;
          iVar4 = (local_78->_sigev_un)._pad[2];
          iVar5 = (local_78->_sigev_un)._pad[3];
          iVar11 = (local_78->_sigev_un)._pad[4];
          piVar2[5] = (local_78->_sigev_un)._pad[1];
          piVar2[6] = iVar4;
          piVar2[7] = iVar5;
          piVar2[8] = iVar11;
          iVar4 = (local_78->_sigev_un)._pad[6];
          iVar5 = (local_78->_sigev_un)._pad[7];
          iVar11 = (local_78->_sigev_un)._pad[8];
          piVar2[9] = (local_78->_sigev_un)._pad[5];
          piVar2[10] = iVar4;
          piVar2[0xb] = iVar5;
          piVar2[0xc] = iVar11;
          iVar4 = (local_78->_sigev_un)._pad[10];
          iVar5 = (local_78->_sigev_un)._pad[0xb];
          iVar11 = (local_78->_sigev_un)._pad[0xc];
          piVar2[0xd] = (local_78->_sigev_un)._pad[9];
          piVar2[0xe] = iVar4;
          piVar2[0xf] = iVar5;
          piVar2[0x10] = iVar11;
        }
      }
      pthread_mutex_unlock(local_74);
    }
  }
  else {
    puVar6 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar13 = -0xb;
    *puVar6 = 0x16;
  }
  return iVar13;
}

void FUN_000115e0(void)

{
  software_interrupt(0);
  return;
}

int FUN_000115e8(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  if ((int)(uVar1 << 1) < 0) {
    uVar1 = uVar1 | 0x80000000;
  }
  else {
    uVar1 = uVar1 & 0x7fffffff;
  }
  return (int)param_1 + uVar1;
}

int FUN_000115fc(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;

  if (param_2 == 0) {
LAB_00011652:
    iVar5 = 0;
  }
  else {
    iVar4 = 0;
    iVar3 = param_2 + -1;
    do {
      while( true ) {
        iVar2 = ((iVar4 + iVar3) / 2) * 8;
        iVar5 = param_1 + iVar2;
        uVar6 = FUN_000115e8(iVar5);
        iVar1 = (int)((ulonglong)uVar6 >> 0x20);
        if (param_2 + -1 != iVar1) break;
        if ((uint)uVar6 <= param_3) {
          return iVar5;
        }
LAB_0001164a:
        iVar3 = iVar1 + -1;
        if (iVar4 == iVar1) goto LAB_00011652;
      }
      if (param_3 < (uint)uVar6) goto LAB_0001164a;
      uVar6 = FUN_000115e8(param_1 + iVar2 + 8);
      iVar4 = (int)((ulonglong)uVar6 >> 0x20) + 1;
    } while ((int)uVar6 - 1U < param_3);
  }
  return iVar5;
}

undefined1 * FUN_0001165c(int param_1)

{
  if (param_1 == 1) {
    return &LAB_00011db0_1;
  }
  if (param_1 == 2) {
    return &LAB_00011db4_1;
  }
  if (param_1 == 0) {
    return &LAB_00011dac_1;
  }
  return (undefined1 *)0x0;
}

undefined4 FUN_00011690(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 local_14;

  iVar1 = __gnu_Unwind_Find_exidx(param_2 + -2,&local_14);
  if ((iVar1 == 0) || (iVar1 = FUN_000115fc(iVar1,local_14,param_2 + -2), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    return 9;
  }
  uVar6 = FUN_000115e8(iVar1,iVar1);
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  iVar5 = *(int *)(iVar1 + 4);
  *(int *)(param_1 + 0x48) = (int)uVar6;
  if (iVar5 == 1) {
    uVar2 = 5;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else {
    puVar3 = (uint *)(iVar1 + 4);
    if (iVar5 < 0) {
      *(uint **)(param_1 + 0x4c) = puVar3;
      *(undefined4 *)(param_1 + 0x50) = 1;
    }
    else {
      puVar3 = (uint *)FUN_000115e8();
      *(uint **)(param_1 + 0x4c) = puVar3;
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    if ((int)*puVar3 < 0) {
      iVar1 = FUN_0001165c((*puVar3 & 0xfffffff) >> 0x18);
      *(int *)(param_1 + 0x10) = iVar1;
      if (iVar1 == 0) {
        uVar2 = 9;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    uVar4 = FUN_000115e8();
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x10) = uVar4;
  }
  return uVar2;
}

undefined4 FUN_00011794(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*param_1 != 0) {
    uVar1 = *(undefined4 *)((int)param_1 + *param_1);
  }
  return uVar1;
}

void FUN_000117a4(void)

{
  return;
}

void FUN_000117a8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  do {
    iVar1 = FUN_00011690(param_1,*(undefined4 *)(param_2 + 0x40));
    if (iVar1 != 0) goto LAB_000117de;
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x40);
    iVar1 = (**(code **)(param_1 + 0x10))(1,param_1,param_2,*(code **)(param_1 + 0x10),param_4);
  } while (iVar1 == 8);
  if (iVar1 == 7) {
    FUN_000117a4(0,*(undefined4 *)(param_2 + 0x40));
    FUN_00012078(param_2 + 4);
  }
LAB_000117de:

  abort();
}

undefined4 FUN_000119a8(int param_1,uint param_2,uint param_3,int param_4,undefined4 *param_5)

{
  undefined4 uVar1;

  if (param_2 == 1) {
    return 1;
  }
  if (param_2 < 2) {
    if (param_4 == 0 && param_3 < 0x10) {
      *param_5 = *(undefined4 *)(param_1 + param_3 * 4 + 4);
      return 0;
    }
    return 2;
  }
  if (param_2 - 3 < 2) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}

undefined4 FUN_000119e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c;

  FUN_000119a8(param_1,0,param_2,0,&local_c);
  return local_c;
}

undefined4 FUN_000119f8(int param_1,uint param_2,uint param_3,int param_4,undefined4 *param_5)

{
  undefined4 uVar1;

  if (param_2 == 1) {
    return 1;
  }
  if (param_2 < 2) {
    if (param_4 == 0 && param_3 < 0x10) {
      *(undefined4 *)(param_1 + param_3 * 4 + 4) = *param_5;
      return 0;
    }
    return 2;
  }
  if (param_2 - 3 < 2) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}

void FUN_00011a30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;

  local_c = param_3;
  FUN_000119f8(param_1,0,param_2,0,&local_c);
  return;
}

undefined4 FUN_00011acc(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  int local_38;
  int local_34;
  uint *local_30;
  undefined2 local_2c;

  uVar12 = param_1 & 3;
  local_30 = (uint *)(*(int **)(param_2 + 0x4c) + 1);
  local_34 = **(int **)(param_2 + 0x4c);
  if (param_4 == 0) {
    local_34 = local_34 << 8;
    local_2c = 3;
    puVar7 = local_30;
  }
  else {
    bVar1 = (byte)((uint)local_34 >> 0x10);
    local_34 = local_34 << 0x10;
    local_2c = CONCAT11(bVar1,2);
    puVar7 = local_30 + bVar1;
  }
  if (uVar12 == 2) {
    puVar7 = *(uint **)(param_2 + 0x38);
  }
  if (((*(uint *)(param_2 + 0x50) & 1) == 0) && (uVar10 = *puVar7, uVar10 != 0)) {
    bVar2 = false;
    do {
      if (param_4 == 2) {
        puVar6 = puVar7 + 2;
        uVar8 = puVar7[1];
      }
      else {
        puVar6 = puVar7 + 1;
        uVar8 = (uint)*(ushort *)((int)puVar7 + 2);
        uVar10 = (uint)(ushort)*puVar7;
      }
      uVar11 = (uVar8 & 0xfffffffe) + *(int *)(param_2 + 0x48);
      uVar4 = FUN_000119e0(param_3,0xf);
      if ((uVar4 < uVar11) || (uVar11 + (uVar10 & 0xfffffffe) <= uVar4)) {
        uVar10 = (uVar8 & 1) << 1 | uVar10 & 1;
        if (uVar10 == 1) {
          if (uVar12 != 0) goto LAB_00011c6c;
          goto LAB_00011c26;
        }
        if (uVar10 == 2) {
          uVar10 = *puVar6;
          uVar8 = uVar10 & 0x7fffffff;
          if (uVar12 != 0) goto LAB_00011c58;
          goto LAB_00011c10;
        }
        if (uVar10 != 0) {
          return 9;
        }
LAB_00011bb6:
        puVar7 = puVar6 + 1;
      }
      else {
        uVar10 = (uVar8 & 1) << 1 | uVar10 & 1;
        if (uVar10 == 1) {
          if (uVar12 == 0) {
            if (puVar6[1] == 0xfffffffe) {
              return 9;
            }
            local_38 = param_2 + 0x58;
            if (puVar6[1] == 0xffffffff) {
              uVar5 = FUN_000119e0(param_3,0xd,*puVar6 >> 0x1f);
              *(undefined4 *)(param_2 + 0x20) = uVar5;
            }
            else {
              uVar5 = FUN_00011794(puVar6 + 1);
              iVar3 = __cxa_type_match(param_2,uVar5);
              if (iVar3 == 0) goto LAB_00011c26;
              uVar5 = FUN_000119e0(param_3,0xd);
              *(undefined4 *)(param_2 + 0x20) = uVar5;
              if (iVar3 == 2) {
                *(int *)(param_2 + 0x2c) = local_38;
                *(int **)(param_2 + 0x24) = (int *)(param_2 + 0x2c);
                goto LAB_00011d58;
              }
            }
            *(int *)(param_2 + 0x24) = local_38;
LAB_00011d58:
            *(uint **)(param_2 + 0x28) = puVar6;
            return 6;
          }
LAB_00011c6c:
          iVar9 = *(int *)(param_2 + 0x20);
          iVar3 = FUN_000119e0(param_3,0xd);
          if ((iVar9 == iVar3) && (puVar6 == *(uint **)(param_2 + 0x28))) {
LAB_00011c84:
            uVar5 = FUN_000115e8(puVar6);
            FUN_00011a30(param_3,0xf,uVar5);
            FUN_00011a30(param_3,0,param_2);
            return 7;
          }
LAB_00011c26:
          puVar7 = puVar6 + 2;
        }
        else {
          if (uVar10 != 2) {
            if (uVar10 != 0) {
              return 9;
            }
            if (uVar12 != 0) {
              uVar5 = FUN_000115e8(puVar6);
              *(uint **)(param_2 + 0x38) = puVar6 + 1;
              iVar3 = __cxa_begin_cleanup(param_2);
              if (iVar3 == 0) {
                return 9;
              }
              FUN_00011a30(param_3,0xf,uVar5);
              return 7;
            }
            goto LAB_00011bb6;
          }
          uVar10 = *puVar6;
          uVar8 = uVar10 & 0x7fffffff;
          if (uVar12 == 0) {
            if (uVar8 == 0 || (param_1 & 8) == 0) {
              uVar10 = 0;
              puVar7 = puVar6;
              do {
                puVar7 = puVar7 + 1;
                bVar13 = uVar10 == uVar8;
                uVar10 = uVar10 + 1;
                if (bVar13) {
                  uVar5 = FUN_000119e0(param_3,0xd);
                  *(int *)(param_2 + 0x24) = local_38;
                  *(uint **)(param_2 + 0x28) = puVar6;
                  *(undefined4 *)(param_2 + 0x20) = uVar5;
                  return 6;
                }
                local_38 = param_2 + 0x58;
                uVar5 = FUN_00011794(puVar7);
                iVar3 = __cxa_type_match(param_2,uVar5,0,&local_38);
              } while (iVar3 == 0);
              uVar10 = *puVar6;
            }
LAB_00011c10:
            if ((int)uVar10 < 0) {
              puVar6 = puVar6 + 1;
            }
          }
          else {
LAB_00011c58:
            iVar9 = *(int *)(param_2 + 0x20);
            iVar3 = FUN_000119e0(param_3,0xd);
            if ((iVar9 != iVar3) || (puVar6 != *(uint **)(param_2 + 0x28))) {
              uVar10 = *puVar6;
              goto LAB_00011c10;
            }
            *(uint *)(param_2 + 0x28) = uVar8;
            *(undefined4 *)(param_2 + 0x2c) = 0;
            *(undefined4 *)(param_2 + 0x30) = 4;
            *(uint **)(param_2 + 0x34) = puVar6 + 1;
            if ((int)*puVar6 < 0) {
              puVar6 = puVar6 + uVar8 + 1;
              goto LAB_00011c84;
            }
            bVar2 = true;
          }
          puVar7 = puVar6 + uVar8 + 1;
        }
      }
      uVar10 = *puVar7;
    } while (uVar10 != 0);
    iVar3 = FUN_0001227c(param_3,&local_34);
    if (iVar3 == 0) {
      if (!bVar2) {
        return 8;
      }
      uVar5 = FUN_000119e0(param_3,0xf);
      FUN_00011a30(param_3,0xe,uVar5);
      FUN_00011a30(param_3,0xf,__cxa_call_unexpected);
      return 7;
    }
  }
  else {
    iVar3 = FUN_0001227c(param_3,&local_34);
    if (iVar3 == 0) {
      return 8;
    }
  }
  return 9;
}

undefined4 FUN_00011db8(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  bool bVar11;
  undefined4 auStack_1ac [33];
  undefined1 local_128 [124];
  undefined4 auStack_ac [36];

  switch(param_2) {
  case 0:
    if (param_4 == 0) {
      uVar3 = 0;
      puVar9 = (uint *)param_1[0xe];
      do {
        puVar10 = puVar9;
        if ((1 << (uVar3 & 0xff) & param_3 & 0xffff) != 0) {
          puVar10 = puVar9 + 1;
          param_1[uVar3 + 1] = *puVar9;
        }
        uVar3 = uVar3 + 1;
        puVar9 = puVar10;
      } while (uVar3 != 0x10);
      if ((param_3 & 0x2000) == 0) {
        param_1[0xe] = (uint)puVar10;
        return 0;
      }
      return 0;
    }
    break;
  case 1:
    uVar3 = param_3 >> 0x10;
    param_3 = param_3 & 0xffff;
    if ((param_4 & 0xfffffffb) != 1) {
      return 2;
    }
    uVar8 = uVar3 + param_3;
    if (param_4 == 1) {
      if (0x10 < uVar8) {
        return 2;
      }
      if (0xf < uVar3) {
        return 2;
      }
      uVar8 = *param_1;
      if ((int)(uVar8 << 0x1f) < 0) {
LAB_0001201e:
        *param_1 = uVar8 & 0xfffffffc;
        FUN_00012098(param_1 + 0x12);
LAB_0001202c:
        if (param_4 != 1) {
          if (uVar3 < 0x10) {
            FUN_000120a8(auStack_ac + 1);
            goto LAB_0001203e;
          }
          goto LAB_00011ffc;
        }
      }
      FUN_00012098(auStack_ac + 1);
      puVar6 = (undefined4 *)param_1[0xe];
      if (param_3 == 0) goto LAB_00011ff0;
LAB_00011f9c:
      uVar8 = 0;
LAB_00011ecc:
      puVar4 = puVar6 + param_3 * 2;
      puVar1 = auStack_ac + uVar3 * 2;
      puVar2 = puVar6;
      do {
        puVar6 = puVar2 + 1;
        puVar1 = puVar1 + 1;
        *puVar1 = *puVar2;
        puVar2 = puVar6;
      } while (puVar4 != puVar6);
      if (uVar8 != 0) goto LAB_00011eea;
    }
    else {
      if (0x20 < uVar8) {
        return 2;
      }
      if (uVar3 < 0x10) {
        if (uVar8 < 0x11) {
          uVar8 = *param_1;
          if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0001202c;
          if (param_4 != 5) goto LAB_0001201e;
          *param_1 = uVar8 & 0xfffffffe | 2;
          FUN_000120a8(param_1 + 0x12);
          FUN_000120a8(auStack_ac + 1);
LAB_0001203e:
          puVar6 = (undefined4 *)param_1[0xe];
          if (param_3 == 0) {
            FUN_000120a0(auStack_ac + 1);
            return 0;
          }
          goto LAB_00011f9c;
        }
        if (param_4 != 5) {
          return 2;
        }
        uVar5 = *param_1;
        param_3 = uVar8 - 0x10;
        if ((int)(uVar5 << 0x1f) < 0) {
          *param_1 = uVar5 & 0xfffffffe | 2;
          FUN_000120a8(param_1 + 0x12);
          uVar5 = *param_1;
        }
        if ((int)(uVar5 << 0x1d) < 0) goto LAB_00012006;
LAB_00011fce:
        FUN_000120a8(auStack_ac + 1);
        uVar8 = param_3;
      }
      else {
        if (param_4 != 5 && param_3 != 0) {
          return 2;
        }
        if (param_3 == 0) {
LAB_00011ffc:
          puVar6 = (undefined4 *)param_1[0xe];
          if (param_3 == 0) {
            return 0;
          }
          goto LAB_00011f9c;
        }
        uVar5 = *param_1;
        uVar8 = param_3;
        if ((int)(uVar5 << 0x1d) < 0) {
LAB_00012006:
          *param_1 = uVar5 & 0xfffffffb;
          FUN_000120b8(param_1 + 0x34);
          uVar8 = param_3;
          if (uVar3 < 0x10) goto LAB_00011fce;
        }
      }
      param_3 = 0x10 - uVar3;
      FUN_000120b8(local_128);
      puVar6 = (undefined4 *)param_1[0xe];
      if (0 < (int)param_3) goto LAB_00011ecc;
LAB_00011eea:
      uVar5 = uVar3;
      if (uVar3 < 0x10) {
        uVar5 = 0x10;
      }
      puVar1 = auStack_1ac + uVar5 * 2;
      puVar2 = puVar6;
      do {
        puVar7 = puVar2 + 1;
        puVar1 = puVar1 + 1;
        *puVar1 = *puVar2;
        puVar2 = puVar7;
        puVar4 = puVar6 + uVar8 * 2;
      } while (puVar6 + uVar8 * 2 != puVar7);
    }
    puVar6 = puVar4;
    if (param_4 != 1) {
      param_1[0xe] = (uint)puVar6;
      if (uVar3 < 0x10) {
        FUN_000120a0(auStack_ac + 1);
      }
      if (uVar8 == 0) {
        return 0;
      }
      FUN_000120b0(local_128);
      return 0;
    }
LAB_00011ff0:
    param_1[0xe] = (uint)(puVar6 + 1);
    FUN_00012090(auStack_ac + 1);
    return 0;
  case 3:
    if (param_4 == 3) {
      uVar3 = param_3 & 0xffff;
      if ((param_3 >> 0x10) + (param_3 & 0xffff) < 0x11) {
        if ((int)(*param_1 << 0x1c) < 0) {
          *param_1 = *param_1 & 0xfffffff7;
          FUN_00012104(param_1 + 0x54);
        }
        puVar6 = auStack_ac + 1;
        FUN_00012104(puVar6);
        puVar1 = puVar6 + (param_3 >> 0x10) * 2;
        uVar8 = param_1[0xe];
        if (uVar3 != 0) {
          puVar2 = puVar1;
          do {
            puVar4 = puVar2 + 1;
            *puVar2 = *(undefined4 *)((int)puVar2 + (uVar8 - (int)puVar1));
            puVar2 = puVar4;
          } while (puVar4 != puVar1 + uVar3 * 2);
          uVar8 = uVar8 + uVar3 * 8;
        }
        param_1[0xe] = uVar8;
        FUN_000120c0(puVar6);
        return 0;
      }
    }
    break;
  case 4:
    bVar11 = param_3 == 0x10;
    if (param_3 < 0x11) {
      bVar11 = param_4 == 0;
    }
    if (bVar11) {
      if ((int)(*param_1 << 0x1b) < 0) {
        *param_1 = *param_1 & 0xffffffef;
        FUN_0001215c(param_1 + 0x74);
      }
      puVar6 = auStack_ac + 1;
      FUN_0001215c(puVar6);
      uVar3 = 0;
      puVar1 = (undefined4 *)param_1[0xe];
      do {
        puVar2 = puVar1;
        if ((1 << (uVar3 & 0xff) & param_3) != 0) {
          puVar2 = puVar1 + 1;
          puVar6[uVar3] = *puVar1;
        }
        uVar3 = uVar3 + 1;
        puVar1 = puVar2;
      } while (uVar3 != 4);
      param_1[0xe] = (uint)puVar2;
      FUN_00012148(puVar6);
      return 0;
    }
  }
  return 2;
}

undefined8 FUN_00012078(undefined8 *param_1)

{
  *(undefined4 *)(*(int *)((int)param_1 + 0x34) + -4) = *(undefined4 *)((int)param_1 + 0x3c);
  return *param_1;
}

undefined4 FUN_00012090(undefined8 *param_1)

{
  return (int)*param_1;
}

void FUN_00012098(undefined8 *param_1)

{
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;

  *param_1 = in_d0;
  param_1[1] = in_d1;
  param_1[2] = in_d2;
  param_1[3] = in_d3;
  param_1[4] = in_d4;
  param_1[5] = in_d5;
  param_1[6] = in_d6;
  param_1[7] = in_d7;
  param_1[8] = unaff_d8;
  param_1[9] = unaff_d9;
  param_1[10] = unaff_d10;
  param_1[0xb] = unaff_d11;
  param_1[0xc] = unaff_d12;
  param_1[0xd] = unaff_d13;
  param_1[0xe] = unaff_d14;
  param_1[0xf] = unaff_d15;
  return;
}

undefined4 FUN_000120a0(undefined8 *param_1)

{
  return (int)*param_1;
}

void FUN_000120a8(undefined8 *param_1)

{
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;

  *param_1 = in_d0;
  param_1[1] = in_d1;
  param_1[2] = in_d2;
  param_1[3] = in_d3;
  param_1[4] = in_d4;
  param_1[5] = in_d5;
  param_1[6] = in_d6;
  param_1[7] = in_d7;
  param_1[8] = unaff_d8;
  param_1[9] = unaff_d9;
  param_1[10] = unaff_d10;
  param_1[0xb] = unaff_d11;
  param_1[0xc] = unaff_d12;
  param_1[0xd] = unaff_d13;
  param_1[0xe] = unaff_d14;
  param_1[0xf] = unaff_d15;
  return;
}

void FUN_000120b0(void)

{
  return;
}

void FUN_000120b8(undefined8 *param_1)

{
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 in_d18;
  undefined8 in_d19;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 in_d22;
  undefined8 in_d23;
  undefined8 in_d24;
  undefined8 in_d25;
  undefined8 in_d26;
  undefined8 in_d27;
  undefined8 in_d28;
  undefined8 in_d29;
  undefined8 in_d30;
  undefined8 in_d31;

  *param_1 = in_d16;
  param_1[1] = in_d17;
  param_1[2] = in_d18;
  param_1[3] = in_d19;
  param_1[4] = in_d20;
  param_1[5] = in_d21;
  param_1[6] = in_d22;
  param_1[7] = in_d23;
  param_1[8] = in_d24;
  param_1[9] = in_d25;
  param_1[10] = in_d26;
  param_1[0xb] = in_d27;
  param_1[0xc] = in_d28;
  param_1[0xd] = in_d29;
  param_1[0xe] = in_d30;
  param_1[0xf] = in_d31;
  return;
}

int FUN_000120c0(int param_1)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;

  coprocessor_loadlong(1,in_cr0,param_1);
  coprocessor_loadlong(1,in_cr1,param_1 + 8);
  coprocessor_loadlong(1,in_cr2,param_1 + 0x10);
  coprocessor_loadlong(1,in_cr3,param_1 + 0x18);
  coprocessor_loadlong(1,in_cr4,param_1 + 0x20);
  coprocessor_loadlong(1,in_cr5,param_1 + 0x28);
  coprocessor_loadlong(1,in_cr6,param_1 + 0x30);
  coprocessor_loadlong(1,in_cr7,param_1 + 0x38);
  coprocessor_loadlong(1,in_cr8,param_1 + 0x40);
  coprocessor_loadlong(1,in_cr9,param_1 + 0x48);
  coprocessor_loadlong(1,in_cr10,param_1 + 0x50);
  coprocessor_loadlong(1,in_cr11,param_1 + 0x58);
  coprocessor_loadlong(1,in_cr12,param_1 + 0x60);
  coprocessor_loadlong(1,in_cr13,param_1 + 0x68);
  coprocessor_loadlong(1,in_cr14,param_1 + 0x70);
  coprocessor_loadlong(1,in_cr15,param_1 + 0x78);
  return param_1 + 0x80;
}

int FUN_00012104(int param_1)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;

  coprocessor_storelong(1,in_cr0,param_1);
  coprocessor_storelong(1,in_cr1,param_1 + 8);
  coprocessor_storelong(1,in_cr2,param_1 + 0x10);
  coprocessor_storelong(1,in_cr3,param_1 + 0x18);
  coprocessor_storelong(1,in_cr4,param_1 + 0x20);
  coprocessor_storelong(1,in_cr5,param_1 + 0x28);
  coprocessor_storelong(1,in_cr6,param_1 + 0x30);
  coprocessor_storelong(1,in_cr7,param_1 + 0x38);
  coprocessor_storelong(1,in_cr8,param_1 + 0x40);
  coprocessor_storelong(1,in_cr9,param_1 + 0x48);
  coprocessor_storelong(1,in_cr10,param_1 + 0x50);
  coprocessor_storelong(1,in_cr11,param_1 + 0x58);
  coprocessor_storelong(1,in_cr12,param_1 + 0x60);
  coprocessor_storelong(1,in_cr13,param_1 + 0x68);
  coprocessor_storelong(1,in_cr14,param_1 + 0x70);
  coprocessor_storelong(1,in_cr15,param_1 + 0x78);
  return param_1 + 0x80;
}

int FUN_00012148(int param_1)

{
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;

  coprocessor_load(1,in_cr8,param_1);
  coprocessor_load(1,in_cr9,param_1 + 4);
  coprocessor_load(1,in_cr10,param_1 + 8);
  coprocessor_load(1,in_cr11,param_1 + 0xc);
  return param_1 + 0x10;
}

int FUN_0001215c(int param_1)

{
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;

  coprocessor_store(1,in_cr8,param_1);
  coprocessor_store(1,in_cr9,param_1 + 4);
  coprocessor_store(1,in_cr10,param_1 + 8);
  coprocessor_store(1,in_cr11,param_1 + 0xc);
  return param_1 + 0x10;
}

uint FUN_00012224(uint *param_1)

{
  uint uVar1;
  uint *puVar2;

  if ((char)param_1[2] != '\0') {
    uVar1 = *param_1;
    *(char *)(param_1 + 2) = (char)param_1[2] + -1;
    *param_1 = uVar1 << 8;
    return uVar1 >> 0x18;
  }
  if (*(char *)((int)param_1 + 9) == '\0') {
    return 0xb0;
  }
  puVar2 = (uint *)param_1[1];
  *(char *)((int)param_1 + 9) = *(char *)((int)param_1 + 9) + -1;
  param_1[1] = (uint)(puVar2 + 1);
  uVar1 = *puVar2;
  *(undefined1 *)(param_1 + 2) = 3;
  *param_1 = uVar1 << 8;
  return uVar1 >> 0x18;
}

undefined4 FUN_0001225c(undefined4 param_1)

{
  undefined4 local_c [2];

  FUN_000119a8(param_1,0,0xc,0,local_c);
  return local_c[0];
}

undefined4 FUN_0001227c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;
  int local_24 [2];

  bVar6 = false;
LAB_0001228a:
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          uVar2 = FUN_00012224(param_2);
          if (uVar2 == 0xb0) {
            if (bVar6) {
              return 0;
            }
            FUN_000119a8(param_1,0,0xe,0,local_24);
            FUN_000119f8(param_1,0,0xf,0,local_24);
            return 0;
          }
          if ((int)(uVar2 << 0x18) < 0) break;
          FUN_000119a8(param_1,0,0xd,0,local_24);
          iVar3 = (uVar2 & 0x3f) * 4 + 4;
          if ((int)(uVar2 << 0x19) < 0) {
            iVar3 = -iVar3;
          }
          local_24[0] = local_24[0] + iVar3;
          FUN_000119f8(param_1,0,0xd,0,local_24);
        }
        uVar4 = uVar2 & 0xf0;
        if (uVar4 != 0x80) break;
        uVar4 = FUN_00012224(param_2);
        uVar4 = uVar4 | uVar2 << 8;
        if (uVar4 == 0x8000) {
          return 9;
        }
        uVar4 = uVar4 << 4;
        iVar3 = FUN_00011db8(param_1,0,uVar4 & 0xffff);
        if (iVar3 != 0) {
          return 9;
        }
        if ((uVar4 & 0x8000) != 0) {
          bVar6 = true;
        }
      }
      if (uVar4 != 0x90) break;
      if ((uVar2 & 0xd) == 0xd) {
        return 9;
      }
      FUN_000119a8(param_1,0,uVar2 & 0xf,0,local_24);
      FUN_000119f8(param_1,0,0xd,0,local_24);
    }
    if (uVar4 == 0xa0) {
      uVar4 = 0xff0 >> (~uVar2 & 7) & 0xff0;
      if ((int)(uVar2 << 0x1c) < 0) {
        uVar4 = uVar4 | 0x4000;
      }
      iVar3 = FUN_00011db8(param_1,0,uVar4);
    }
    else if (uVar4 == 0xb0) {
      if (uVar2 == 0xb1) {
        uVar2 = FUN_00012224(param_2);
        if (uVar2 == 0) {
          return 9;
        }
        uVar5 = 0;
        if ((uVar2 & 0xf0) != 0) {
          return 9;
        }
LAB_0001243c:
        iVar3 = FUN_00011db8(param_1,uVar5,uVar2);
      }
      else {
        if (uVar2 == 0xb2) {
          FUN_000119a8(param_1,0,0xd,0,local_24);
          uVar4 = FUN_00012224(param_2);
          uVar2 = 2;
          while ((int)(uVar4 << 0x18) < 0) {
            uVar1 = uVar2 & 0xff;
            uVar2 = uVar2 + 7;
            local_24[0] = ((uVar4 & 0x7f) << uVar1) + local_24[0];
            uVar4 = FUN_00012224(param_2);
          }
          local_24[0] = ((uVar4 & 0x7f) << (uVar2 & 0xff)) + local_24[0] + 0x204;
          FUN_000119f8(param_1,0,0xd,0,local_24);
          goto LAB_0001228a;
        }
        if (uVar2 == 0xb3) {
          uVar2 = FUN_00012224(param_2);
          uVar5 = 1;
          goto LAB_00012460;
        }
        if ((uVar2 & 0xfc) == 0xb4) {
          return 9;
        }
        uVar5 = 1;
LAB_000122c6:
        iVar3 = FUN_00011db8(param_1,1,(uVar2 & 7) + 1 | 0x80000,uVar5);
      }
    }
    else {
      if (uVar4 != 0xc0) {
        if ((uVar2 & 0xf8) != 0xd0) {
          return 9;
        }
        uVar5 = 5;
        goto LAB_000122c6;
      }
      if (uVar2 == 0xc6) {
        uVar2 = FUN_00012224(param_2);
        uVar5 = 3;
LAB_00012460:
        uVar2 = (uVar2 & 0xf0) << 0xc | (uVar2 & 0xf) + 1;
        goto LAB_0001243c;
      }
      if (uVar2 == 199) {
        uVar2 = FUN_00012224(param_2);
        if (uVar2 == 0) {
          return 9;
        }
        if ((uVar2 & 0xf0) != 0) {
          return 9;
        }
        iVar3 = FUN_00011db8(param_1,4,uVar2);
      }
      else if ((uVar2 & 0xf8) == 0xc0) {
        iVar3 = FUN_00011db8(param_1,3,(uVar2 & 0xf) + 1 | 0xa0000);
      }
      else if (uVar2 == 200) {
        uVar2 = FUN_00012224(param_2);
        iVar3 = FUN_00011db8(param_1,1,(uVar2 & 0xf) + 1 | ((uVar2 & 0xf0) + 0x10) * 0x1000,5);
      }
      else {
        if (uVar2 != 0xc9) {
          return 9;
        }
        uVar2 = FUN_00012224(param_2);
        iVar3 = FUN_00011db8(param_1,1,(uVar2 & 0xf) + 1 | (uVar2 & 0xf0) << 0xc,5);
      }
    }
    if (iVar3 != 0) {
      return 9;
    }
  } while( true );
}

void _DT_FINI(void)

{
  return;
}
