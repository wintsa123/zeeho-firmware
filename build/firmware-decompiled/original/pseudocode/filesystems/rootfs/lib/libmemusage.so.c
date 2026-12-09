/* Ghidra decompilation; not original vendor source. */
/* Program: libmemusage.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010798 */

void _DT_INIT(void)

{
  FUN_00010e58();
  return;
}



/* FUNCTION raise @ 000107b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION setitimer @ 000107c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setitimer(__itimer_which_t __which,itimerval *__new,itimerval *__old)

{
  int iVar1;
  
  iVar1 = setitimer(__which,__new,__old);
  return iVar1;
}



/* FUNCTION strcmp @ 000107d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __cxa_finalize @ 000107dc */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION strtol @ 000107e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION lseek @ 000107f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off_t lseek(int __fd,__off_t __offset,int __whence)

{
  __off_t _Var1;
  
  _Var1 = lseek(__fd,__offset,__whence);
  return _Var1;
}



/* FUNCTION sigaction @ 00010800 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  
  iVar1 = sigaction(__sig,__act,__oact);
  return iVar1;
}



/* FUNCTION fwrite @ 0001080c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION gettimeofday @ 00010818 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}



/* FUNCTION creat64 @ 00010824 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int creat64(char *__file,__mode_t __mode)

{
  int iVar1;
  
  iVar1 = creat64(__file,__mode);
  return iVar1;
}



/* FUNCTION getenv @ 00010830 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION strlen @ 00010848 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION fprintf @ 00010854 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION sigfillset @ 00010860 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigfillset(sigset_t *__set)

{
  int iVar1;
  
  iVar1 = sigfillset(__set);
  return iVar1;
}



/* FUNCTION __errno_location @ 0001086c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION write @ 00010888 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION access @ 00010894 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
  int iVar1;
  
  iVar1 = access(__name,__type);
  return iVar1;
}



/* FUNCTION fputc @ 000108a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputc(__c,__stream);
  return iVar1;
}



/* FUNCTION __tls_get_addr @ 000108ac */

void __tls_get_addr(void)

{
  __tls_get_addr();
  return;
}



/* FUNCTION close @ 000108b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION dlsym @ 000108c4 */

void dlsym(void)

{
  dlsym();
  return;
}



/* FUNCTION __assert_fail @ 000108d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}



/* FUNCTION entry @ 000108e0 */

void processEntry entry(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  timeval atStack_30 [6];
  
  if (DAT_000230dc == '\0') {
    DAT_000230dc = 1;
    if (DAT_00023090 != -1) {
      if (DAT_000230b4 < DAT_000230b0) {
        write(DAT_00023090,&DAT_00023188 + DAT_000230b4 * 0x18,(DAT_000230b0 - DAT_000230b4) * 0x18)
        ;
      }
      else {
        write(DAT_00023090,&DAT_00023188,DAT_000230b0 * 0x18);
      }
      lseek(DAT_00023090,0,0);
      DAT_000230e8._0_4_ = DAT_000230ac;
      DAT_000230e8._4_4_ = 0;
      write(DAT_00023090,&DAT_000230e0,0x18);
      DAT_000230e0._4_4_ = 0;
      DAT_000230e8._4_4_ = 0;
      DAT_000230e0._0_4_ = DAT_000230a4;
      DAT_000230e8._0_4_ = DAT_000230a8;
      gettimeofday(atStack_30,(__timezone_ptr_t)0x0);
      DAT_000230f0 = (undefined4)((longlong)atStack_30[0].tv_usec * 0xf4241);
      DAT_000230f4 = (undefined4)((ulonglong)((longlong)atStack_30[0].tv_usec * 0xf4241) >> 0x20);
      write(DAT_00023090,&DAT_000230e0,0x18);
      close(DAT_00023090);
      DAT_00023090 = -1;
    }
    uVar5 = 0;
    uVar6 = 0;
    uVar8 = 0;
    uVar7 = DAT_00023104;
    fprintf(stderr,
            "\n\x1b[01;32mMemory usage summary:\x1b[0;0m heap total: %llu, heap peak: %lu, stack peak: %lu\n\x1b[04;34m         total calls   total memory   failed calls\x1b[0m\n\x1b[00;34m malloc|\x1b[0m %10lu   %12llu   %s%12lu\x1b[00;00m\n\x1b[00;34mrealloc|\x1b[0m %10lu   %12llu   %s%12lu\x1b[00;00m  (nomove:%ld, dec:%ld, free:%ld)\n\x1b[00;34m calloc|\x1b[0m %10lu   %12llu   %s%12lu\x1b[00;00m\n\x1b[00;34m   free|\x1b[0m %10lu   %12llu\n"
            ,DAT_00023144,0,DAT_000230a4,DAT_000230a8,DAT_000230fc);
    if (DAT_000230f8 != '\0') {
      if (DAT_00023160 == 0) {
        local_44 = "";
      }
      else {
        local_44 = "\x1b[01;41m";
      }
      if (DAT_00023164 == 0) {
        local_40 = "";
      }
      else {
        local_40 = "\x1b[01;41m";
      }
      if (DAT_00023168 == 0) {
        local_3c = "";
      }
      else {
        local_3c = "\x1b[01;41m";
      }
      if (DAT_0002316c == 0) {
        local_38 = "";
      }
      else {
        local_38 = "\x1b[01;41m";
      }
      if (DAT_00023170 == 0) {
        local_34 = "";
      }
      else {
        local_34 = "\x1b[01;41m";
      }
      fprintf(stderr,
              "\x1b[00;34mmmap(r)|\x1b[0m %10lu   %12llu   %s%12lu\x1b[00;00m\n\x1b[00;34mmmap(w)|\x1b[0m %10lu   %12llu   %s%12lu\x1b[00;00m\n\x1b[00;34mmmap(a)|\x1b[0m %10lu   %12llu   %s%12lu\x1b[00;00m\n\x1b[00;34m mremap|\x1b[0m %10lu   %12llu   %s%12lu\x1b[00;00m  (nomove: %ld, dec:%ld)\n\x1b[00;34m munmap|\x1b[0m %10lu   %12llu   %s%12lu\x1b[00;00m\n"
              ,DAT_0002310c,DAT_00023114,DAT_00023130,0,local_44,DAT_00023160,DAT_00023110,uVar5,
              DAT_00023134,0,local_40,DAT_00023164,DAT_00023114,uVar6,DAT_00023138,0,local_3c,
              DAT_00023168,DAT_00023118,uVar7,DAT_0002313c,0,local_38,DAT_0002316c,DAT_00023180,
              DAT_00023184,DAT_0002311c,uVar8,DAT_00023140,0,local_34,DAT_00023170);
    }
    fwrite(&DAT_00012718,1,0x29,stderr);
    iVar2 = 0;
    uVar3 = DAT_00023148;
    do {
      iVar1 = iVar2 >> 4;
      iVar2 = iVar2 + 0x10;
      if (uVar3 < (uint)(&DAT_001a3188)[iVar1]) {
        uVar3 = (&DAT_001a3188)[iVar1];
      }
    } while (iVar2 != 0x10000);
    iVar2 = 0;
    do {
      while( true ) {
        uVar4 = (&DAT_001a3188)[iVar2 >> 4];
        if (uVar4 == 0) break;
        iVar1 = FUN_00012108(uVar4 * 100,DAT_0002314c);
        fprintf(stderr,"%5d-%-5d%12lu ",iVar2,iVar2 + 0xf,uVar4);
        if (iVar1 == 0) {
          fwrite(&DAT_00012754,1,0xd,stderr);
        }
        else {
          fprintf(stderr,"%3d%% \x1b[41;37m",iVar1);
        }
        iVar1 = FUN_00012108((&DAT_001a3188)[iVar2 >> 4] * 0x32,uVar3);
        if (0 < iVar1) {
          do {
            iVar1 = iVar1 + -1;
            fputc(0x3d,stderr);
          } while (iVar1 != 0);
        }
        iVar2 = iVar2 + 0x10;
        fwrite(&DAT_00012774,1,7,stderr);
        if (iVar2 == 0x10000) goto LAB_00010c62;
      }
      iVar2 = iVar2 + 0x10;
    } while (iVar2 != 0x10000);
LAB_00010c62:
    uVar4 = DAT_00023148;
    if (DAT_00023148 != 0) {
      iVar2 = FUN_00012108(DAT_00023148 * 100,DAT_0002314c);
      fprintf(stderr,"   large   %12lu ",uVar4);
      if (iVar2 == 0) {
        fwrite(&DAT_00012754,1,0xd,stderr);
      }
      else {
        fprintf(stderr,"%3d%% \x1b[41;37m",iVar2);
      }
      iVar2 = FUN_00012108(DAT_00023148 * 0x32,uVar3);
      if (0 < iVar2) {
        do {
          iVar2 = iVar2 + -1;
          fputc(0x3d,stderr);
        } while (iVar2 != 0);
      }
      fwrite(&DAT_00012774,1,7,stderr);
    }
    DAT_000230dc = '\0';
  }
  return;
}



/* FUNCTION _INIT_1 @ 00010e28 */

void _INIT_1(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_r3;
  undefined4 uStack_8;
  
  uStack_8 = in_r3;
  puVar2 = (undefined4 *)__tls_get_addr(&PTR_0002306c);
  iVar1 = DAT_000230b8;
  *puVar2 = &uStack_8;
  if (iVar1 == 0) {
    FUN_0001113c();
    return;
  }
  return;
}



/* FUNCTION FUN_00010e58 @ 00010e58 */

/* WARNING: Removing unreachable block (ram,0x00010e6c) */

void FUN_00010e58(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010e7c @ 00010e7c */

/* WARNING: Removing unreachable block (ram,0x00010e8c) */
/* WARNING: Removing unreachable block (ram,0x00010e92) */

void FUN_00010e7c(void)

{
  return;
}



/* FUNCTION FUN_00010ea8 @ 00010ea8 */

/* WARNING: Removing unreachable block (ram,0x00010ec0) */
/* WARNING: Removing unreachable block (ram,0x00010ec6) */

void FUN_00010ea8(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010edc */

void _FINI_0(void)

{
  if (DAT_00023098 == '\0') {
    __cxa_finalize(DAT_0002308c);
    FUN_00010e7c();
    DAT_00023098 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010f1c */

/* WARNING: Removing unreachable block (ram,0x00010ec0) */
/* WARNING: Removing unreachable block (ram,0x00010ec6) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010f20 @ 00010f20 */

void FUN_00010f20(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint extraout_r1;
  size_t __n;
  timeval *ptVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  timeval tStack_28;
  
  if (param_1 != (int *)0x0) {
    *param_1 = param_2;
    param_1[1] = -0x1124151;
  }
  uVar6 = (param_2 - param_3) + DAT_000230a0;
  do {
    ExclusiveAccess(0x230a0);
    bVar10 = (bool)hasExclusiveAccess(0x230a0);
  } while (!bVar10);
  DataMemoryBarrier(0x1b);
  if (DAT_000230a4 < uVar6) {
    do {
      ExclusiveAccess(0x230a4);
      bVar10 = (bool)hasExclusiveAccess(0x230a4);
    } while (!bVar10);
    DataMemoryBarrier(0x1b);
    DAT_000230a4 = uVar6;
  }
  DAT_000230a0 = uVar6;
  puVar2 = (uint *)__tls_get_addr(&PTR_0002306c);
  ptVar4 = (timeval *)*puVar2;
  if (*puVar2 == 0) {
    *puVar2 = (uint)&tStack_28;
    ptVar4 = &tStack_28;
  }
  if (ptVar4 < &tStack_28) {
    uVar5 = 0;
    uVar3 = __tls_get_addr(&PTR_0002306c);
    *(timeval **)uVar3 = &tStack_28;
  }
  else {
    uVar5 = (int)ptVar4 - (int)&tStack_28;
    uVar6 = uVar6 + uVar5;
    if (DAT_000230a8 < uVar5) {
      do {
        ExclusiveAccess(0x230a8);
        bVar10 = (bool)hasExclusiveAccess(0x230a8);
      } while (!bVar10);
      DataMemoryBarrier(0x1b);
      DAT_000230a8 = uVar5;
    }
  }
  uVar7 = DAT_000230b0;
  if (DAT_000230ac < uVar6) {
    do {
      ExclusiveAccess(0x230ac);
      bVar10 = (bool)hasExclusiveAccess(0x230ac);
    } while (!bVar10);
    DataMemoryBarrier(0x1b);
    DAT_000230ac = uVar6;
  }
  if (DAT_00023090 != -1) {
    uVar6 = DAT_000230b0 + 1;
    do {
      ExclusiveAccess(0x230b0);
      bVar10 = (bool)hasExclusiveAccess(0x230b0);
    } while (!bVar10);
    DataMemoryBarrier(0x1b);
    DAT_000230b0 = uVar6;
    if ((uint)(DAT_000230b4 << 1) <= uVar6) {
      FUN_00012364(uVar6,DAT_000230b4 << 1);
      do {
        ExclusiveAccess(0x230b0);
        if (DAT_000230b0 != uVar6) goto LAB_0001103a;
        bVar10 = (bool)hasExclusiveAccess(0x230b0);
      } while (!bVar10);
      DataMemoryBarrier(0x1b);
      DAT_000230b0 = extraout_r1;
LAB_0001103a:
      if ((uint)(DAT_000230b4 << 1) <= uVar7) {
        uVar7 = extraout_r1 - 1;
      }
    }
    if (0xffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("idx < 2 * DEFAULT_BUFFER_SIZE","memusage.c",0xb1,"update_data");
    }
    iVar9 = uVar7 * 0x18;
    iVar8 = uVar7 + 1;
    *(uint *)(&DAT_00023188 + iVar9) = DAT_000230a0;
    *(undefined4 *)(&DAT_0002318c + iVar9) = 0;
    *(uint *)(&DAT_00023190 + iVar9) = uVar5;
    *(undefined4 *)(&DAT_00023194 + iVar9) = 0;
    gettimeofday(&tStack_28,(__timezone_ptr_t)0x0);
    iVar1 = DAT_000230b4;
    bVar10 = iVar8 == DAT_000230b4;
    *(longlong *)(&DAT_00023198 + iVar9) = (longlong)tStack_28.tv_usec * 0xf4241;
    if (bVar10) {
      write(DAT_00023090,&DAT_00023188,iVar8 * 0x18);
      return;
    }
    if (iVar8 == iVar1 * 2) {
      __n = iVar1 * 0x18;
      write(DAT_00023090,&DAT_00023188 + __n,__n);
      return;
    }
  }
  return;
}



/* FUNCTION FUN_0001113c @ 0001113c */

void FUN_0001113c(void)

{
  char *pcVar1;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  char *__s2;
  undefined1 auStack_c0 [4];
  itimerval local_bc;
  _union_1051 local_ac;
  sigset_t local_a8;
  undefined4 local_28;
  
  pcVar1 = getenv("MEMUSAGE_PROG_NAME");
  sVar2 = strlen(__progname);
  DAT_000230b8 = 0xffffffff;
  DAT_000230bc = dlsym(0xffffffff,"malloc");
  DAT_000230c0 = dlsym(0xffffffff,"realloc");
  DAT_000230c4 = dlsym(0xffffffff,"calloc");
  DAT_000230c8 = dlsym(0xffffffff,&DAT_000123ec);
  DAT_000230cc = dlsym(0xffffffff,&DAT_000123f4);
  DAT_000230d0 = dlsym(0xffffffff,"mmap64");
  DAT_000230d4 = dlsym(0xffffffff,"mremap");
  DAT_000230d8 = dlsym(0xffffffff,"munmap");
  DAT_000230b8 = 1;
  if (pcVar1 == (char *)0x0) {
LAB_0001121a:
    if (DAT_000230dc != '\0') {
      return;
    }
    if (DAT_00023090 != -1) {
      return;
    }
    piVar5 = (int *)__tls_get_addr(&PTR_0002306c);
    if (*piVar5 == 0) {
      *piVar5 = (int)auStack_c0;
    }
    pcVar1 = getenv("MEMUSAGE_OUTPUT");
    if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) &&
       ((iVar4 = access(pcVar1,6), iVar4 == 0 || (piVar5 = __errno_location(), *piVar5 == 2)))) {
      DAT_00023090 = creat64(pcVar1,0x1b6);
      if (DAT_00023090 == -1) goto LAB_000111ea;
      DAT_000230e0 = 0;
      DAT_000230e8 = 0;
      gettimeofday((timeval *)&local_ac,(__timezone_ptr_t)0x0);
      DAT_000230f0 = (undefined4)((longlong)(int)local_a8.__val[0] * 0xf4241);
      DAT_000230f4 = (undefined4)((ulonglong)((longlong)(int)local_a8.__val[0] * 0xf4241) >> 0x20);
      write(DAT_00023090,&DAT_000230e0,0x18);
      write(DAT_00023090,&DAT_000230e0,0x18);
      DAT_000230b4 = 0x8000;
      pcVar1 = getenv("MEMUSAGE_BUFFER_SIZE");
      if ((pcVar1 != (char *)0x0) &&
         (DAT_000230b4 = strtol(pcVar1,(char **)0x0,10), 0x7fff < DAT_000230b4 - 1U)) {
        DAT_000230b4 = 0x8000;
      }
      pcVar1 = getenv("MEMUSAGE_NO_TIMER");
      if (pcVar1 == (char *)0x0) {
        local_28 = 0x10000000;
        local_ac.sa_handler = (__sighandler_t)&LAB_00011134_1;
        sigfillset(&local_a8);
        iVar4 = sigaction(0x1b,(sigaction *)&local_ac,(sigaction *)0x0);
        if (-1 < iVar4) {
          local_bc.it_value.tv_usec = 1;
          local_bc.it_interval.tv_usec = 1;
          local_bc.it_interval.tv_sec = (__time_t)pcVar1;
          local_bc.it_value.tv_sec = (__time_t)pcVar1;
          setitimer(ITIMER_PROF,&local_bc,(itimerval *)0x0);
        }
      }
    }
    if ((DAT_000230dc == '\0') && (pcVar1 = getenv("MEMUSAGE_TRACE_MMAP"), pcVar1 != (char *)0x0)) {
      DAT_000230f8 = 1;
    }
  }
  else {
    sVar3 = strlen(pcVar1);
    if (sVar3 <= sVar2) {
      __s2 = __progname + (sVar2 - sVar3);
      iVar4 = strcmp(pcVar1,__s2);
      if ((iVar4 == 0) && ((sVar2 == sVar3 || (__s2[-1] == '/')))) goto LAB_0001121a;
    }
LAB_000111ea:
    DAT_000230dc = '\x01';
  }
  return;
}



/* FUNCTION malloc @ 000113b4 */

void * malloc(size_t __size)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  
  if (DAT_000230b8 < 1) {
    if (DAT_000230b8 == -1) {
      return (void *)0x0;
    }
    FUN_0001113c();
  }
  if (DAT_000230dc != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000114dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar3 = (void *)(*DAT_000230bc)(__size);
    return pvVar3;
  }
  DAT_000230fc = DAT_000230fc + 1;
  do {
    ExclusiveAccess(0x230fc);
    bVar1 = (bool)hasExclusiveAccess(0x230fc);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_00023120 = __size + DAT_00023120;
  do {
    ExclusiveAccess(0x23120);
    bVar1 = (bool)hasExclusiveAccess(0x23120);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_00023144 = __size + DAT_00023144;
  do {
    ExclusiveAccess(0x23144);
    bVar1 = (bool)hasExclusiveAccess(0x23144);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  if (__size < 0x10000) {
    piVar4 = &DAT_001a3188 + (__size >> 4);
    do {
      iVar2 = (&DAT_001a3188)[__size >> 4];
      do {
        ExclusiveAccess(piVar4);
        iVar5 = *piVar4;
        if (iVar5 != iVar2) goto LAB_000114ce;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + 1;
      DataMemoryBarrier(0x1b);
LAB_000114ce:
    } while (iVar2 != iVar5);
  }
  else {
    DAT_00023148 = DAT_00023148 + 1;
    do {
      ExclusiveAccess(0x23148);
      bVar1 = (bool)hasExclusiveAccess(0x23148);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
  }
  DAT_0002314c = DAT_0002314c + 1;
  do {
    ExclusiveAccess(0x2314c);
    bVar1 = (bool)hasExclusiveAccess(0x2314c);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  iVar2 = (*DAT_000230bc)(__size + 8);
  if (iVar2 != 0) {
    FUN_00010f20(iVar2,__size,0);
    return (void *)(iVar2 + 8);
  }
  do {
    ExclusiveAccess(0x23150);
    bVar1 = (bool)hasExclusiveAccess(0x23150);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_00023150 = DAT_00023150 + 1;
  return (void *)0x0;
}



/* FUNCTION realloc @ 00011534 */

/* WARNING: Removing unreachable block (ram,0x00011794) */
/* WARNING: Removing unreachable block (ram,0x000117bc) */

void * realloc(void *__ptr,size_t __size)

{
  bool bVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  
  if (DAT_000230b8 < 1) {
    if (DAT_000230b8 == -1) {
      return (void *)0x0;
    }
    FUN_0001113c();
  }
  if (DAT_000230dc != '\0') {
LAB_000116b4:
                    /* WARNING: Could not recover jumptable at 0x000116be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar3 = (void *)(*DAT_000230c0)(__ptr,__size);
    return pvVar3;
  }
  if (__ptr == (void *)0x0) {
    uVar6 = 0;
    piVar7 = (int *)0x0;
  }
  else {
    if (*(int *)((int)__ptr + -4) != -0x1124151) goto LAB_000116b4;
    uVar6 = *(uint *)((int)__ptr + -8);
    piVar7 = (int *)((int)__ptr + -8);
  }
  DAT_00023100 = DAT_00023100 + 1;
  do {
    ExclusiveAccess(0x23100);
    bVar1 = (bool)hasExclusiveAccess(0x23100);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  if (uVar6 < __size) {
    DAT_00023124 = (__size - uVar6) + DAT_00023124;
    do {
      ExclusiveAccess(0x23124);
      bVar1 = (bool)hasExclusiveAccess(0x23124);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    DAT_00023144 = (__size - uVar6) + DAT_00023144;
    do {
      ExclusiveAccess(0x23144);
      bVar1 = (bool)hasExclusiveAccess(0x23144);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
  }
  if (__size == 0 && __ptr != (void *)0x0) {
    DAT_00023174 = DAT_00023174 + 1;
    do {
      ExclusiveAccess(0x23174);
      bVar1 = (bool)hasExclusiveAccess(0x23174);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    DAT_0002312c = *piVar7 + DAT_0002312c;
    do {
      ExclusiveAccess(0x2312c);
      bVar1 = (bool)hasExclusiveAccess(0x2312c);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    FUN_00010f20(0,0,uVar6);
    (*DAT_000230c8)(piVar7);
  }
  else {
    if (__size < 0x10000) {
      piVar2 = &DAT_001a3188 + (__size >> 4);
      do {
        iVar4 = (&DAT_001a3188)[__size >> 4];
        do {
          ExclusiveAccess(piVar2);
          iVar5 = *piVar2;
          if (iVar5 != iVar4) goto LAB_000116ee;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar4 + 1;
        DataMemoryBarrier(0x1b);
LAB_000116ee:
      } while (iVar4 != iVar5);
    }
    else {
      DAT_00023148 = DAT_00023148 + 1;
      do {
        ExclusiveAccess(0x23148);
        bVar1 = (bool)hasExclusiveAccess(0x23148);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
    }
    DAT_0002314c = DAT_0002314c + 1;
    do {
      ExclusiveAccess(0x2314c);
      bVar1 = (bool)hasExclusiveAccess(0x2314c);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    piVar2 = (int *)(*DAT_000230c0)(piVar7,__size + 8);
    if (piVar2 != (int *)0x0) {
      if (piVar7 == piVar2) {
        DAT_00023178 = DAT_00023178 + 1;
        do {
          ExclusiveAccess(0x23178);
          bVar1 = (bool)hasExclusiveAccess(0x23178);
        } while (!bVar1);
        DataMemoryBarrier(0x1b);
      }
      if (__size < uVar6) {
        DAT_0002317c = DAT_0002317c + 1;
        do {
          ExclusiveAccess(0x2317c);
          bVar1 = (bool)hasExclusiveAccess(0x2317c);
        } while (!bVar1);
        DataMemoryBarrier(0x1b);
      }
      FUN_00010f20(piVar2,__size,uVar6);
      return piVar2 + 2;
    }
    DAT_00023154 = DAT_00023154 + 1;
    do {
      ExclusiveAccess(0x23154);
      bVar1 = (bool)hasExclusiveAccess(0x23154);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
  }
  return (void *)0x0;
}



/* FUNCTION calloc @ 000117f4 */

void * calloc(size_t __nmemb,size_t __size)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  uint __n;
  int iVar5;
  
  if (DAT_000230b8 < 1) {
    if (DAT_000230b8 == -1) {
      return (void *)0x0;
    }
    FUN_0001113c();
  }
  if (DAT_000230dc != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00011916. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar3 = (void *)(*DAT_000230c4)();
    return pvVar3;
  }
  DAT_00023104 = DAT_00023104 + 1;
  do {
    ExclusiveAccess(0x23104);
    bVar1 = (bool)hasExclusiveAccess(0x23104);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  __n = __size * __nmemb;
  DAT_00023128 = __n + DAT_00023128;
  do {
    ExclusiveAccess(0x23128);
    bVar1 = (bool)hasExclusiveAccess(0x23128);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_00023144 = __n + DAT_00023144;
  do {
    ExclusiveAccess(0x23144);
    bVar1 = (bool)hasExclusiveAccess(0x23144);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  if (__n < 0x10000) {
    piVar4 = &DAT_001a3188 + (__n >> 4);
    do {
      iVar2 = (&DAT_001a3188)[__n >> 4];
      do {
        ExclusiveAccess(piVar4);
        iVar5 = *piVar4;
        if (iVar5 != iVar2) goto LAB_00011908;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + 1;
      DataMemoryBarrier(0x1b);
LAB_00011908:
    } while (iVar2 != iVar5);
  }
  else {
    DAT_00023148 = DAT_00023148 + 1;
    do {
      ExclusiveAccess(0x23148);
      bVar1 = (bool)hasExclusiveAccess(0x23148);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
  }
  DAT_0002314c = DAT_0002314c + 1;
  iVar2 = (*DAT_000230bc)(__n + 8);
  if (iVar2 != 0) {
    FUN_00010f20(iVar2,__n,0);
    pvVar3 = memset((void *)(iVar2 + 8),0,__n);
    return pvVar3;
  }
  do {
    ExclusiveAccess(0x23158);
    bVar1 = (bool)hasExclusiveAccess(0x23158);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_00023158 = DAT_00023158 + 1;
  return (void *)0x0;
}



/* FUNCTION free @ 00011970 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void free(void *__ptr)

{
  bool bVar1;
  
  if (DAT_000230b8 < 1) {
    if (DAT_000230b8 == -1) {
      return;
    }
    FUN_0001113c();
  }
  if (DAT_000230dc == '\0') {
    if (__ptr == (void *)0x0) {
      do {
        ExclusiveAccess(0x23108);
        bVar1 = (bool)hasExclusiveAccess(0x23108);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
      DAT_00023108 = DAT_00023108 + 1;
      return;
    }
    if (*(int *)((int)__ptr + -4) == -0x1124151) {
      DAT_00023108 = DAT_00023108 + 1;
      do {
        ExclusiveAccess(0x23108);
        bVar1 = (bool)hasExclusiveAccess(0x23108);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
      DAT_0002312c = *(int *)((int)__ptr + -8) + DAT_0002312c;
      do {
        ExclusiveAccess(0x2312c);
        bVar1 = (bool)hasExclusiveAccess(0x2312c);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
      FUN_00010f20(0,0,*(undefined4 *)((int)__ptr + -8));
                    /* WARNING: Could not recover jumptable at 0x00011a04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_000230c8)((undefined4 *)((int)__ptr + -8));
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00011a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_000230c8)();
  return;
}



/* FUNCTION mmap @ 00011a50 */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (DAT_000230b8 < 1) {
    if (DAT_000230b8 == -1) {
      return (void *)0x0;
    }
    FUN_0001113c();
  }
  pvVar2 = (void *)(*DAT_000230cc)(__addr,__len,__prot,__flags,__fd,__offset);
  if (DAT_000230dc != '\0') {
    return pvVar2;
  }
  if (DAT_000230f8 == '\0') {
    return pvVar2;
  }
  if (__flags << 0x1a < 0) {
    iVar3 = 0x18;
    iVar5 = 6;
  }
  else if ((__prot & 2U) == 0) {
    iVar3 = 0x10;
    iVar5 = 4;
  }
  else {
    iVar3 = 0x14;
    iVar5 = 5;
  }
  piVar4 = (int *)((int)&DAT_000230fc + iVar3);
  do {
    iVar6 = (&DAT_000230fc)[iVar5];
    do {
      ExclusiveAccess(piVar4);
      iVar7 = *piVar4;
      if (iVar7 != iVar6) goto LAB_00011ace;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + 1;
    DataMemoryBarrier(0x1b);
LAB_00011ace:
  } while (iVar6 != iVar7);
  piVar4 = (int *)((int)&DAT_00023120 + iVar3);
  do {
    iVar6 = (&DAT_00023120)[iVar5];
    do {
      ExclusiveAccess(piVar4);
      iVar7 = *piVar4;
      if (iVar7 != iVar6) goto LAB_00011af8;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = __len + iVar6;
    DataMemoryBarrier(0x1b);
LAB_00011af8:
  } while (iVar6 != iVar7);
  DAT_00023144 = __len + DAT_00023144;
  do {
    ExclusiveAccess(0x23144);
    bVar1 = (bool)hasExclusiveAccess(0x23144);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  if (__len < 0x10000) {
    piVar4 = &DAT_001a3188 + (__len >> 4);
    do {
      iVar6 = (&DAT_001a3188)[__len >> 4];
      do {
        ExclusiveAccess(piVar4);
        iVar7 = *piVar4;
        if (iVar7 != iVar6) goto LAB_00011bb8;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar6 + 1;
      DataMemoryBarrier(0x1b);
LAB_00011bb8:
    } while (iVar6 != iVar7);
  }
  else {
    DAT_00023148 = DAT_00023148 + 1;
    do {
      ExclusiveAccess(0x23148);
      bVar1 = (bool)hasExclusiveAccess(0x23148);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
  }
  DAT_0002314c = DAT_0002314c + 1;
  do {
    ExclusiveAccess(0x2314c);
    bVar1 = (bool)hasExclusiveAccess(0x2314c);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  if (pvVar2 != (void *)0x0) {
    if (iVar5 == 5) {
      FUN_00010f20(0,__len);
      return pvVar2;
    }
    return pvVar2;
  }
  piVar4 = (int *)((int)&DAT_00023150 + iVar3);
  do {
    iVar3 = (&DAT_00023150)[iVar5];
    do {
      ExclusiveAccess(piVar4);
      iVar6 = *piVar4;
      if (iVar6 != iVar3) goto LAB_00011c00;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + 1;
    DataMemoryBarrier(0x1b);
LAB_00011c00:
    if (iVar3 == iVar6) {
      return (void *)0x0;
    }
  } while( true );
}



/* FUNCTION mmap64 @ 00011c30 */

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (DAT_000230b8 < 1) {
    if (DAT_000230b8 == -1) {
      return (void *)0x0;
    }
    FUN_0001113c();
  }
  pvVar2 = (void *)(*DAT_000230d0)(__addr,__len,__prot,__flags,__fd);
  if (DAT_000230dc != '\0') {
    return pvVar2;
  }
  if (DAT_000230f8 == '\0') {
    return pvVar2;
  }
  if (__flags << 0x1a < 0) {
    iVar3 = 0x18;
    iVar5 = 6;
  }
  else if ((__prot & 2U) == 0) {
    iVar3 = 0x10;
    iVar5 = 4;
  }
  else {
    iVar3 = 0x14;
    iVar5 = 5;
  }
  piVar4 = (int *)((int)&DAT_000230fc + iVar3);
  do {
    iVar6 = (&DAT_000230fc)[iVar5];
    do {
      ExclusiveAccess(piVar4);
      iVar7 = *piVar4;
      if (iVar7 != iVar6) goto LAB_00011cb2;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + 1;
    DataMemoryBarrier(0x1b);
LAB_00011cb2:
  } while (iVar6 != iVar7);
  piVar4 = (int *)((int)&DAT_00023120 + iVar3);
  do {
    iVar6 = (&DAT_00023120)[iVar5];
    do {
      ExclusiveAccess(piVar4);
      iVar7 = *piVar4;
      if (iVar7 != iVar6) goto LAB_00011cdc;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = __len + iVar6;
    DataMemoryBarrier(0x1b);
LAB_00011cdc:
  } while (iVar6 != iVar7);
  DAT_00023144 = __len + DAT_00023144;
  do {
    ExclusiveAccess(0x23144);
    bVar1 = (bool)hasExclusiveAccess(0x23144);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  if (__len < 0x10000) {
    piVar4 = &DAT_001a3188 + (__len >> 4);
    do {
      iVar6 = (&DAT_001a3188)[__len >> 4];
      do {
        ExclusiveAccess(piVar4);
        iVar7 = *piVar4;
        if (iVar7 != iVar6) goto LAB_00011d9c;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar6 + 1;
      DataMemoryBarrier(0x1b);
LAB_00011d9c:
    } while (iVar6 != iVar7);
  }
  else {
    DAT_00023148 = DAT_00023148 + 1;
    do {
      ExclusiveAccess(0x23148);
      bVar1 = (bool)hasExclusiveAccess(0x23148);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
  }
  DAT_0002314c = DAT_0002314c + 1;
  do {
    ExclusiveAccess(0x2314c);
    bVar1 = (bool)hasExclusiveAccess(0x2314c);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  if (pvVar2 != (void *)0x0) {
    if (iVar5 == 5) {
      FUN_00010f20(0,__len);
      return pvVar2;
    }
    return pvVar2;
  }
  piVar4 = (int *)((int)&DAT_00023150 + iVar3);
  do {
    iVar3 = (&DAT_00023150)[iVar5];
    do {
      ExclusiveAccess(piVar4);
      iVar6 = *piVar4;
      if (iVar6 != iVar3) goto LAB_00011de4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + 1;
    DataMemoryBarrier(0x1b);
LAB_00011de4:
    if (iVar3 == iVar6) {
      return (void *)0x0;
    }
  } while( true );
}



/* FUNCTION mremap @ 00011e14 */

/* WARNING: Removing unreachable block (ram,0x0001200e) */

void * mremap(void *__addr,size_t __old_len,size_t __new_len,int __flags,...)

{
  bool bVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 in_stack_00000000;
  
  uVar5 = 0;
  if ((__flags & 2U) != 0) {
    uVar5 = in_stack_00000000;
  }
  if (DAT_000230b8 < 1) {
    if (DAT_000230b8 == -1) {
      return (void *)0x0;
    }
    FUN_0001113c();
  }
  pvVar2 = (void *)(*DAT_000230d4)(__addr,__old_len,__new_len,__flags,uVar5);
  if (DAT_000230dc != '\0') {
    return pvVar2;
  }
  if (DAT_000230f8 == '\0') {
    return pvVar2;
  }
  DAT_00023118 = DAT_00023118 + 1;
  do {
    ExclusiveAccess(0x23118);
    bVar1 = (bool)hasExclusiveAccess(0x23118);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  if (__old_len < __new_len) {
    DAT_0002313c = (__new_len - __old_len) + DAT_0002313c;
    do {
      ExclusiveAccess(0x2313c);
      bVar1 = (bool)hasExclusiveAccess(0x2313c);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    DAT_00023144 = (__new_len - __old_len) + DAT_00023144;
    do {
      ExclusiveAccess(0x23144);
      bVar1 = (bool)hasExclusiveAccess(0x23144);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
  }
  if (__new_len < 0x10000) {
    piVar3 = &DAT_001a3188 + (__new_len >> 4);
    do {
      iVar4 = (&DAT_001a3188)[__new_len >> 4];
      do {
        ExclusiveAccess(piVar3);
        iVar6 = *piVar3;
        if (iVar6 != iVar4) goto LAB_00011fa8;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + 1;
      DataMemoryBarrier(0x1b);
LAB_00011fa8:
    } while (iVar4 != iVar6);
  }
  else {
    DAT_00023148 = DAT_00023148 + 1;
    do {
      ExclusiveAccess(0x23148);
      bVar1 = (bool)hasExclusiveAccess(0x23148);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
  }
  DAT_0002314c = DAT_0002314c + 1;
  do {
    ExclusiveAccess(0x2314c);
    bVar1 = (bool)hasExclusiveAccess(0x2314c);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  if (pvVar2 == (void *)0x0) {
    do {
      ExclusiveAccess(0x2316c);
      bVar1 = (bool)hasExclusiveAccess(0x2316c);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    DAT_0002316c = DAT_0002316c + 1;
    return (void *)0x0;
  }
  if (__addr == pvVar2) {
    DAT_00023180 = DAT_00023180 + 1;
    do {
      ExclusiveAccess(0x23180);
      bVar1 = (bool)hasExclusiveAccess(0x23180);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
  }
  if (__new_len < __old_len) {
    DAT_00023184 = DAT_00023184 + 1;
    do {
      ExclusiveAccess(0x23184);
      bVar1 = (bool)hasExclusiveAccess(0x23184);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
  }
  FUN_00010f20(0,__new_len,__old_len);
  return pvVar2;
}



/* FUNCTION munmap @ 00012038 */

/* WARNING: Removing unreachable block (ram,0x000120f0) */

int munmap(void *__addr,size_t __len)

{
  bool bVar1;
  int iVar2;
  
  if (DAT_000230b8 < 1) {
    if (DAT_000230b8 == -1) {
      return -1;
    }
    FUN_0001113c();
  }
  iVar2 = (*DAT_000230d8)(__addr,__len);
  if ((DAT_000230dc == '\0') && (DAT_000230f8 != '\0')) {
    DAT_0002311c = DAT_0002311c + 1;
    do {
      ExclusiveAccess(0x2311c);
      bVar1 = (bool)hasExclusiveAccess(0x2311c);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      DAT_00023140 = __len + DAT_00023140;
      do {
        ExclusiveAccess(0x23140);
        bVar1 = (bool)hasExclusiveAccess(0x23140);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
      FUN_00010f20(0,0,__len);
    }
    else {
      DAT_00023170 = DAT_00023170 + 1;
      do {
        ExclusiveAccess(0x23170);
        bVar1 = (bool)hasExclusiveAccess(0x23170);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
    }
  }
  return iVar2;
}



/* FUNCTION FUN_00012108 @ 00012108 */

ulonglong FUN_00012108(uint param_1,uint param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (param_2 - 1 == 0) {
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == 0) {
    uVar1 = raise(8);
    return (ulonglong)uVar1;
  }
  if (param_1 <= param_2) {
    return CONCAT44(param_2,(uint)(param_1 == param_2));
  }
  if ((param_2 & param_2 - 1) == 0) {
    return CONCAT44(param_2,param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff));
  }
                    /* WARNING: Could not recover jumptable at 0x00012138. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_00012140 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION FUN_00012364 @ 00012364 */

void FUN_00012364(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00012108();
  return;
}



/* FUNCTION _DT_FINI @ 0001238c */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION raise @ 001a8000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setitimer @ 001a8008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setitimer(__itimer_which_t __which,itimerval *__new,itimerval *__old)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 001a800c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 001a8010 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 001a8014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 001a8018 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION lseek @ 001a801c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off_t lseek(int __fd,__off_t __offset,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigaction @ 001a8020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 001a8028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 001a802c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION creat64 @ 001a8030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int creat64(char *__file,__mode_t __mode)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 001a8034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 001a8038 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 001a803c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 001a8040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigfillset @ 001a8044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigfillset(sigset_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 001a8048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 001a804c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 001a8050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION access @ 001a8054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputc @ 001a8058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 001a8060 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __tls_get_addr @ 001a8064 */

/* WARNING: Control flow encountered bad instruction data */

void __tls_get_addr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 001a8068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dlsym @ 001a806c */

/* WARNING: Control flow encountered bad instruction data */

void dlsym(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 001a8070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


