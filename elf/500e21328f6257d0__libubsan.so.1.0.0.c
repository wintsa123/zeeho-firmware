void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

int open(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = open(__file,__oflag);
  return iVar1;
}

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  void *pvVar1;

  pvVar1 = mmap(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}

void __asan_backtrace_initialize(void)

{
  __asan_backtrace_initialize();
  return;
}

void abort(void)

{

  abort();
}

void dl_iterate_phdr(void)

{
  dl_iterate_phdr();
  return;
}

void __sanitizer_symbolize_demangle(void)

{
  __sanitizer_symbolize_demangle();
  return;
}

void getauxval(void)

{
  getauxval();
  return;
}

void __asan_internal_memcmp(void)

{
  __asan_internal_memcmp();
  return;
}

long sysconf(int __name)

{
  long lVar1;

  lVar1 = sysconf(__name);
  return lVar1;
}

void __asan_backtrace_dwarf_add(void)

{
  __asan_backtrace_dwarf_add();
  return;
}

void __asan_internal_memset(void)

{
  __asan_internal_memset();
  return;
}

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;

  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}

int __lxstat(int __ver,char *__filename,stat *__stat_buf)

{
  int iVar1;

  iVar1 = __lxstat(__ver,__filename,__stat_buf);
  return iVar1;
}

void __asan_cplus_demangle_print_callback(void)

{
  __asan_cplus_demangle_print_callback();
  return;
}

void __ubsan::RegisterUndefinedBehaviorReport(UndefinedBehaviorReport *param_1)

{
  RegisterUndefinedBehaviorReport(param_1);
  return;
}

int sched_yield(void)

{
  int iVar1;

  iVar1 = sched_yield();
  return iVar1;
}

char * getenv(char *__name)

{
  char *pcVar1;

  pcVar1 = getenv(__name);
  return pcVar1;
}

void __asan_backtrace_alloc(void)

{
  __asan_backtrace_alloc();
  return;
}

int setrlimit(__rlimit_resource_t __resource,rlimit *__rlimits)

{
  int iVar1;

  iVar1 = setrlimit(__resource,__rlimits);
  return iVar1;
}

void _Unwind_VRS_Get(void)

{
  _Unwind_VRS_Get();
  return;
}

int getrusage(__rusage_who_t __who,rusage *__usage)

{
  int iVar1;

  iVar1 = getrusage(__who,__usage);
  return iVar1;
}

int uname(utsname *__name)

{
  int iVar1;

  iVar1 = uname(__name);
  return iVar1;
}

void __asan_backtrace_vector_grow(void)

{
  __asan_backtrace_vector_grow();
  return;
}

char * strrchr(char *__s,int __c)

{
  char *pcVar1;

  pcVar1 = strrchr(__s,__c);
  return pcVar1;
}

int sigaltstack(sigaltstack *__ss,sigaltstack *__oss)

{
  int iVar1;

  iVar1 = sigaltstack(__ss,__oss);
  return iVar1;
}

int pthread_getattr_np(pthread_t __th,pthread_attr_t *__attr)

{
  int iVar1;

  iVar1 = pthread_getattr_np(__th,__attr);
  return iVar1;
}

void __ubsan_on_report(void)

{
  __ubsan_on_report();
  return;
}

void __asan_cplus_demangle_init_info(void)

{
  __asan_cplus_demangle_init_info();
  return;
}

void free(void *__ptr)

{
  free(__ptr);
  return;
}

void __sanitizer_report_error_summary(void)

{
  __sanitizer_report_error_summary();
  return;
}

void __sanitizer_symbolize_code(void)

{
  __sanitizer_symbolize_code();
  return;
}

void __sancov_default_options(void)

{
  __sancov_default_options();
  return;
}

void __sanitizer_print_memory_profile(void)

{
  __sanitizer_print_memory_profile();
  return;
}

void __asan_backtrace_syminfo(void)

{
  __asan_backtrace_syminfo();
  return;
}

void __asan_backtrace_free(void)

{
  __asan_backtrace_free();
  return;
}

void __sanitizer_set_report_path(void)

{
  __sanitizer_set_report_path();
  return;
}

int isatty(int __fd)

{
  int iVar1;

  iVar1 = isatty(__fd);
  return iVar1;
}

int shm_unlink(char *__name)

{
  int iVar1;

  iVar1 = shm_unlink(__name);
  return iVar1;
}

void __ubsan_default_options(void)

{
  __ubsan_default_options();
  return;
}

void __asan_cplus_demangle_fill_ctor(void)

{
  __asan_cplus_demangle_fill_ctor();
  return;
}

int shm_open(char *__name,int __oflag,mode_t __mode)

{
  int iVar1;

  iVar1 = shm_open(__name,__oflag,__mode);
  return iVar1;
}

int execv(char *__path,char **__argv)

{
  int iVar1;

  iVar1 = execv(__path,__argv);
  return iVar1;
}

void __asan_cplus_demangle_type(void)

{
  __asan_cplus_demangle_type();
  return;
}

void real_clock_gettime(void)

{
  real_clock_gettime();
  return;
}

void __asan_backtrace_release_view(void)

{
  __asan_backtrace_release_view();
  return;
}

void __asan_backtrace_close(void)

{
  __asan_backtrace_close();
  return;
}

void __cxa_demangle(void)

{
  __cxa_demangle();
  return;
}

void __aeabi_uidiv(void)

{
  __aeabi_uidiv();
  return;
}

void __asan_backtrace_qsort(void)

{
  __asan_backtrace_qsort();
  return;
}

int sched_getaffinity(__pid_t __pid,size_t __cpusetsize,cpu_set_t *__cpuset)

{
  int iVar1;

  iVar1 = sched_getaffinity(__pid,__cpusetsize,__cpuset);
  return iVar1;
}

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

void __asan_backtrace_pcinfo(void)

{
  __asan_backtrace_pcinfo();
  return;
}

int pthread_attr_setstacksize(pthread_attr_t *__attr,size_t __stacksize)

{
  int iVar1;

  iVar1 = pthread_attr_setstacksize(__attr,__stacksize);
  return iVar1;
}

void __aeabi_uidivmod(void)

{
  __aeabi_uidivmod();
  return;
}

void __asan_backtrace_create_state(void)

{
  __asan_backtrace_create_state();
  return;
}

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = malloc(__size);
  return pvVar1;
}

int pthread_attr_init(pthread_attr_t *__attr)

{
  int iVar1;

  iVar1 = pthread_attr_init(__attr);
  return iVar1;
}

void __asan_internal_strncmp(void)

{
  __asan_internal_strncmp();
  return;
}

void __asan_backtrace_vector_finish(void)

{
  __asan_backtrace_vector_finish();
  return;
}

void __aeabi_uldivmod(void)

{
  __aeabi_uldivmod();
  return;
}

void __dynamic_cast(void)

{
  __dynamic_cast();
  return;
}

void __asan_backtrace_vector_release(void)

{
  __asan_backtrace_vector_release();
  return;
}

uint sleep(uint __seconds)

{
  uint uVar1;

  uVar1 = sleep(__seconds);
  return uVar1;
}

uint sleep(uint __seconds)

{
  uint uVar1;

  uVar1 = sleep(__seconds);
  return uVar1;
}

void __asan_cplus_demangle_mangled_name(void)

{
  __asan_cplus_demangle_mangled_name();
  return;
}

void __asan_cplus_demangle_fill_extended_operator(void)

{
  __asan_cplus_demangle_fill_extended_operator();
  return;
}

void __asan_internal_memcpy(void)

{
  __asan_internal_memcpy();
  return;
}

void _Unwind_Backtrace(void)

{
  _Unwind_Backtrace();
  return;
}

void OnPrint(void)

{
  OnPrint();
  return;
}

void __sanitizer_get_module_and_offset_for_pc(void)

{
  __sanitizer_get_module_and_offset_for_pc();
  return;
}

void __asan_cplus_demangle_v3_callback(void)

{
  __asan_cplus_demangle_v3_callback();
  return;
}

void __asan_backtrace_open(void)

{
  __asan_backtrace_open();
  return;
}

void __sanitizer_dump_trace_pc_guard_coverage(void)

{
  __sanitizer_dump_trace_pc_guard_coverage();
  return;
}

void __sanitizer_dump_trace_pc_guard_coverage(void)

{
  __sanitizer_dump_trace_pc_guard_coverage();
  return;
}

__pid_t getpid(void)

{
  __pid_t _Var1;

  _Var1 = getpid();
  return _Var1;
}

int __sched_cpucount(size_t __setsize,cpu_set_t *__setp)

{
  int iVar1;

  iVar1 = __sched_cpucount(__setsize,__setp);
  return iVar1;
}

ssize_t readlink(char *__path,char *__buf,size_t __len)

{
  ssize_t sVar1;

  sVar1 = readlink(__path,__buf,__len);
  return sVar1;
}

int pthread_attr_destroy(pthread_attr_t *__attr)

{
  int iVar1;

  iVar1 = pthread_attr_destroy(__attr);
  return iVar1;
}

int munmap(void *__addr,size_t __len)

{
  int iVar1;

  iVar1 = munmap(__addr,__len);
  return iVar1;
}

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
  int iVar1;

  iVar1 = __fxstat(__ver,__fildes,__stat_buf);
  return iVar1;
}

void __asan_internal_strnlen(void)

{
  __asan_internal_strnlen();
  return;
}

void __asan_backtrace_get_view(void)

{
  __asan_backtrace_get_view();
  return;
}

int personality(ulong __persona)

{
  int iVar1;

  iVar1 = personality(__persona);
  return iVar1;
}

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;

  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}

void __sanitizer_symbolize_data(void)

{
  __sanitizer_symbolize_data();
  return;
}

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;

  iVar1 = fcntl(__fd,__cmd);
  return iVar1;
}

void __asan_internal_strlen(void)

{
  __asan_internal_strlen();
  return;
}

void __sanitizer::real_pthread_create
               (void *param_1,void *param_2,_func_void_ptr_void_ptr *param_3,void *param_4)

{
  real_pthread_create(param_1,param_2,param_3,param_4);
  return;
}

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;

  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}

int getrlimit(__rlimit_resource_t __resource,rlimit *__rlimits)

{
  int iVar1;

  iVar1 = getrlimit(__resource,__rlimits);
  return iVar1;
}

void __ubsan_handle_cfi_bad_type(void)

{
  __ubsan_handle_cfi_bad_type();
  return;
}

int pipe(int *__pipedes)

{
  int iVar1;

  iVar1 = pipe(__pipedes);
  return iVar1;
}

void __asan_internal_strcmp(void)

{
  __asan_internal_strcmp();
  return;
}

void __asan_cplus_demangle_fill_name(void)

{
  __asan_cplus_demangle_fill_name();
  return;
}

int * __errno_location(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return piVar1;
}

pthread_t pthread_self(void)

{
  pthread_t pVar1;

  pVar1 = pthread_self();
  return pVar1;
}

pthread_t pthread_self(void)

{
  pthread_t pVar1;

  pVar1 = pthread_self();
  return pVar1;
}

size_t confstr(int __name,char *__buf,size_t __len)

{
  size_t sVar1;

  sVar1 = confstr(__name,__buf,__len);
  return sVar1;
}

void dlsym(void)

{
  dlsym();
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

int sprintf(char *__s,char *__format,...)

{
  int iVar1;

  iVar1 = sprintf(__s,__format);
  return iVar1;
}

void __asan_cplus_demangle_fill_dtor(void)

{
  __asan_cplus_demangle_fill_dtor();
  return;
}

int getpagesize(void)

{
  int iVar1;

  iVar1 = getpagesize();
  return iVar1;
}

void processEntry entry(void)

{
  __gmon_start__();
  return;
}

void FUN_000146cc(void)

{
  return;
}

void FUN_000146f8(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00057c40 == '\0') {
    __cxa_finalize(DAT_000552d4);
    FUN_000146cc();
    DAT_00057c40 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

char * FUN_00014770(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  switch(param_1) {
  case 0:
    return "undefined-behavior";
  case 1:
    return "null-pointer-use";
  case 2:
    return "pointer-overflow";
  case 3:
    return "misaligned-pointer-use";
  case 4:
    return "insufficient-object-size";
  case 5:
    return "signed-integer-overflow";
  case 6:
    return "unsigned-integer-overflow";
  case 7:
    return "integer-divide-by-zero";
  case 8:
    return "float-divide-by-zero";
  case 9:
    return "invalid-builtin-use";
  case 10:
    return "implicit-unsigned-integer-truncation";
  case 0xb:
    return "implicit-signed-integer-truncation";
  case 0xc:
    return "invalid-shift-base";
  case 0xd:
    return "invalid-shift-exponent";
  case 0xe:
    return "out-of-bounds-index";
  case 0xf:
    return "unreachable-call";
  case 0x10:
    return "missing-return";
  case 0x11:
    return "non-positive-vla-index";
  case 0x12:
    return "float-cast-overflow";
  case 0x13:
    return "invalid-bool-load";
  case 0x14:
    return "invalid-enum-load";
  case 0x15:
    return "function-type-mismatch";
  case 0x16:
    return "invalid-null-return";
  case 0x17:
    return "invalid-null-argument";
  case 0x18:
    return "dynamic-type-mismatch";
  case 0x19:
    return "cfi-bad-type";
  default:

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.cc"
                 ,0x39,"((0 && \"unknown ErrorType!\")) != (0)",param_4,0,0);
  }
}

void FUN_000148bc(undefined4 param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  char acStack_40 [32];

  cVar1 = *param_2;
  if (cVar1 != '\0') {
    do {
      pcVar4 = param_2 + 1;
      if (cVar1 == '%') {
        iVar2 = ((byte)param_2[1] + 0xfffffd0) * 0x10;
        iVar5 = param_3 + iVar2;
        uVar3 = *(undefined4 *)(param_3 + iVar2);
        switch(uVar3) {
        case 0:
          FUN_00023d74(param_1,"%s",*(undefined4 *)(iVar5 + 8));
          break;
        case 1:
          uVar3 = FUN_00028e48();
          uVar3 = FUN_00029000(uVar3,*(undefined4 *)(iVar5 + 8));
          FUN_00023d74(param_1,&DAT_00038888,uVar3);
          break;
        case 2:
          FUN_00023d74(param_1,&DAT_00038898,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc)
                      );
          break;
        case 3:
          FUN_00023d74(param_1,&DAT_00038890,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc)
                      );
          break;
        case 4:
          snprintf(acStack_40,0x20,"%Lg",uVar3,*(undefined8 *)(iVar5 + 8));
          FUN_00023d74(param_1,"%s",acStack_40);
          break;
        case 5:
          FUN_00023d74(param_1,&DAT_000388a4,*(undefined4 *)(iVar5 + 8));
        }
      }
      else {
        FUN_00023d74(param_1,&DAT_00038884);
        pcVar4 = param_2;
      }
      cVar1 = pcVar4[1];
      param_2 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  return;
}

int * FUN_000149b8(uint param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;

  if (param_3 == 0) {
    return (int *)0x0;
  }
  iVar2 = 0;
  piVar1 = (int *)0x0;
  do {
    if (param_2[6] != 2) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                   ,0x55,"((isMemoryLocation())) != (0)",iVar2,0,0);
    }
    if (param_1 < (uint)param_2[10]) {
      if (piVar1 != (int *)0x0) {
        if (*piVar1 != 2) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                       ,0x55,"((isMemoryLocation())) != (0)",iVar2,0,0);
        }
        if (*param_2 != 2) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                       ,0x55,"((isMemoryLocation())) != (0)",iVar2,0,0);
        }
        if ((uint)piVar1[4] <= (uint)param_2[4]) goto LAB_000149e8;
      }
      piVar1 = param_2;
    }
LAB_000149e8:
    iVar2 = iVar2 + 1;
    param_2 = param_2 + 0xd;
    if (param_3 == iVar2) {
      return piVar1;
    }
  } while( true );
}

void FUN_00014a60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,char param_6)

{
  undefined4 local_28;
  undefined4 auStack_24 [2];

  local_28 = 0;
  auStack_24[0] = 0;
  if (param_6 != '\0') {
    FUN_00021b44(0,&local_28,auStack_24);
  }
  FUN_00025740(param_1,param_2,param_3,param_4,param_5,local_28,auStack_24[0],param_6);
  return;
}

void FUN_00014aa8(undefined4 param_1,undefined4 param_2)

{
  undefined1 *local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined1 auStack_41c [1024];
  undefined4 local_1c;

  if (DAT_00057cf8._1_1_ != '\0') {
    local_428 = auStack_41c;
    local_424 = 0;
    local_420 = 0;
    local_1c = 0;
    FUN_00014a60(&local_428,0x100,param_1,param_2,0,DAT_000c2ab9);
    FUN_00025378(&local_428);
  }
  return;
}

void FUN_00014afc(undefined4 param_1)

{
  undefined4 uVar1;

  thunk_FUN_000185ac();
  uVar1 = FUN_00028e48();
  FUN_0002917c(uVar1,param_1);
  return;
}

void FUN_00014b14(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0xa8);
  if (iVar1 == 8) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                 ,0xbf,"((NumArgs != MaxArgs)) != (0)",param_4,0,0);
  }
  iVar2 = iVar1 * 0x10 + 0x28;
  *(int *)(param_1 + 0xa8) = iVar1 + 1;
  *(undefined4 *)(param_1 + iVar2) = 0;
  *(int *)(param_1 + iVar2 + 8) = param_2 + 4;
  return;
}

int FUN_00014b5c(int param_1,undefined4 *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined8 uVar5;

  sVar1 = *(short *)*param_2;
  if (sVar1 == 0) {
    if (-1 < (int)((uint)(ushort)((short *)*param_2)[1] << 0x1f)) {
      uVar5 = FUN_00018c84(param_2);
      iVar3 = *(int *)(param_1 + 0xa8);
      if (iVar3 == 8) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                     ,0xbf,"((NumArgs != MaxArgs)) != (0)",8,0,0);
      }
      iVar2 = iVar3 * 0x10 + 0x28;
      *(int *)(param_1 + 0xa8) = iVar3 + 1;
      *(undefined4 *)(param_1 + iVar2) = 2;
      *(undefined8 *)(param_1 + iVar2 + 8) = uVar5;
      return param_1;
    }
    uVar5 = FUN_00018bac();
    iVar3 = *(int *)(param_1 + 0xa8);
    if (iVar3 == 8) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                   ,0xbf,"((NumArgs != MaxArgs)) != (0)",8,0,0);
    }
    iVar2 = iVar3 * 0x10 + 0x28;
    *(int *)(param_1 + 0xa8) = iVar3 + 1;
    *(undefined4 *)(param_1 + iVar2) = 3;
    *(undefined8 *)(param_1 + iVar2 + 8) = uVar5;
    return param_1;
  }
  if (sVar1 != 1) {
    iVar3 = *(int *)(param_1 + 0xa8);
    if (iVar3 == 8) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                   ,0xbf,"((NumArgs != MaxArgs)) != (0)",8,0,0);
    }
    iVar2 = iVar3 * 0x10 + 0x28;
    *(int *)(param_1 + 0xa8) = iVar3 + 1;
    *(undefined4 *)(param_1 + iVar2) = 0;
    *(char **)(param_1 + iVar2 + 8) = "<unknown>";
    return param_1;
  }
  uVar4 = FUN_00018d6c(param_2);
  iVar3 = *(int *)(param_1 + 0xa8);
  if (iVar3 == 8) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                 ,0xbf,"((NumArgs != MaxArgs)) != (0)",8,0,0);
  }
  iVar2 = iVar3 * 0x10 + 0x28;
  *(int *)(param_1 + 0xa8) = iVar3 + 1;
  *(undefined4 *)(param_1 + iVar2) = 4;
  *(ulonglong *)(param_1 + iVar2 + 8) = CONCAT44(extraout_s1,uVar4);
  return param_1;
}

int * FUN_00014c98(int *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int *piVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  undefined1 *puVar17;
  char *pcVar18;
  undefined1 *local_64;
  undefined1 *local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  undefined1 *local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int iStack_2c;

  FUN_000267ac();
  iVar3 = FUN_00025db8();
  local_4c = 0;
  local_48 = 0;
  local_50 = (undefined1 *)0x0;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_0001519e;
  uVar16 = DAT_000c0a70 + 0x3ff & -DAT_000c0a70;
  puVar4 = (undefined1 *)FUN_000221d0(uVar16,"InternalMmapVector",0);
  FUN_0001f840(puVar4,local_50,local_48);
  FUN_00022258(local_50,local_4c);
  local_50 = puVar4;
  local_4c = uVar16;
  if (local_48 < 0x400) {
    if (uVar16 < 0x400) {
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_0001519e;
      uVar16 = DAT_000c0a70 + 0x3ff & -DAT_000c0a70;
      puVar4 = (undefined1 *)FUN_000221d0(uVar16,"InternalMmapVector");
      FUN_0001f840(puVar4,local_50,local_48);
      FUN_00022258(local_50,local_4c);
      local_50 = puVar4;
      local_4c = uVar16;
    }
    FUN_0001f8b0(local_50 + local_48,0,0x400 - local_48);
  }
  local_48 = 0x400;
  local_44 = 0;
  *local_50 = 0;
  iVar15 = param_1[6];
  piVar10 = param_1 + 10;
  if (iVar15 == 0) {
    FUN_000148bc(&local_50,param_1[8],piVar10);
    uVar9 = FUN_00014770(param_1[7]);
    FUN_000186d8(&local_40,uVar9,param_1,&local_50);
    if (local_48 == 0) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1b6,"((i)) < ((size_))",0,0,0);
    }
    *local_50 = 0;
    local_44 = iVar15;
    FUN_00022258(local_38,local_34);
    if (iVar3 == 0) goto LAB_00014d3e;
LAB_00014d6e:
    pcVar18 = "\x1b[1m";
  }
  else {
    if (iVar3 != 0) goto LAB_00014d6e;
LAB_00014d3e:
    pcVar18 = "";
  }
  FUN_00023d74(&local_50,pcVar18);
  local_40 = (undefined1 *)*param_1;
  local_3c = param_1[1];
  local_38 = param_1[2];
  local_34 = param_1[3];
  local_30 = param_1[4];
  iStack_2c = param_1[5];
  switch(local_40) {
  case (undefined1 *)0x0:
    FUN_00023d74(&local_50,"<unknown>");
    break;
  case (undefined1 *)0x1:
    if (local_3c == 0) {
      FUN_00023d74(&local_50,"<unknown>");
    }
    else {
      uVar16 = local_3c;
      iVar13 = local_38;
      iVar15 = local_34;
LAB_00014dca:
      FUN_0002689c(&local_50,uVar16,iVar13,iVar15,DAT_000c2b25,DAT_000c2ab4);
    }
    break;
  case (undefined1 *)0x2:
    FUN_00023d74(&local_50,&DAT_000388a4,param_1[4]);
    break;
  case (undefined1 *)0x3:
    iVar15 = param_1[5];
    if (*(uint *)(iVar15 + 0x1c) != 0) {
      uVar16 = *(uint *)(iVar15 + 0x1c);
      iVar13 = *(int *)(iVar15 + 0x20);
      iVar15 = *(int *)(iVar15 + 0x24);
      goto LAB_00014dca;
    }
    if (*(int *)(iVar15 + 8) == 0) {
      FUN_00023d74(&local_50,&DAT_000388a4,*(undefined4 *)(iVar15 + 4));
    }
    else {
      FUN_00026934(&local_50,*(int *)(iVar15 + 8),*(undefined4 *)(iVar15 + 0xc),
                   *(undefined4 *)(iVar15 + 0x10),DAT_000c2ab4);
    }
  }
  FUN_00023d74(&local_50,&DAT_0004146c);
  if (param_1[6] == 0) {
    if (iVar3 == 0) {
      pcVar11 = "";
      pcVar12 = "";
    }
    else {
      pcVar11 = "\x1b[1m\x1b[31m";
      pcVar12 = "\x1b[1m\x1b[0m";
    }
    FUN_00023d74(&local_50,"%s runtime error: %s%s",pcVar11,pcVar12,pcVar18);
  }
  else if (param_1[6] == 1) {
    if (iVar3 == 0) {
      pcVar18 = "";
      pcVar11 = "";
    }
    else {
      pcVar18 = "\x1b[1m\x1b[30m";
      pcVar11 = "\x1b[1m\x1b[0m";
    }
    FUN_00023d74(&local_50,"%s note: %s",pcVar18,pcVar11);
  }
  FUN_000148bc(&local_50,param_1[8],piVar10);
  if (iVar3 == 0) {
    pcVar18 = "";
  }
  else {
    pcVar18 = "\x1b[1m\x1b[0m";
  }
  FUN_00023d74(&local_50,&DAT_0003da04,pcVar18);
  FUN_00023d34("%s",local_50);
  if (*param_1 != 2) goto LAB_00014e3a;
  puVar4 = (undefined1 *)param_1[4];
  piVar7 = param_1 + 0x2b;
  iVar15 = param_1[0x38];
  if (puVar4 < (undefined1 *)0x4) {
    puVar5 = (undefined1 *)0x0;
LAB_0001518e:
    puVar8 = puVar4 + 4;
  }
  else {
    puVar5 = puVar4 + -4;
    if (puVar4 < (undefined1 *)0xfffffffc) goto LAB_0001518e;
    puVar8 = (undefined1 *)0xffffffff;
  }
  puVar17 = puVar5;
  if (iVar15 != 0) {
    iVar13 = 0;
    piVar6 = param_1;
    do {
      if (piVar6[0x2b] != 2) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                     ,0x55,"((isMemoryLocation())) != (0)",piVar6,0,0);
      }
      if ((undefined1 *)piVar6[0x2f] <= puVar17) {
        puVar17 = (undefined1 *)piVar6[0x2f];
      }
      piVar1 = piVar6 + 0x35;
      if (piVar6[0x31] != 2) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                     ,0x55,"((isMemoryLocation())) != (0)",piVar6,0,0);
      }
      iVar13 = iVar13 + 1;
      piVar6 = piVar6 + 0xd;
      if (puVar8 < (undefined1 *)*piVar1) {
        puVar8 = (undefined1 *)*piVar1;
      }
    } while (iVar15 != iVar13);
  }
  if ((0x20 < (uint)((int)puVar8 - (int)puVar17)) &&
     (puVar17 = puVar8 + -0x20, puVar5 <= puVar8 + -0x20)) {
    puVar17 = puVar5;
  }
  if (puVar17 < (undefined1 *)0xffffffe0) {
    local_64 = puVar17 + 0x20;
    uVar16 = 0x20;
  }
  else {
    uVar16 = ~(uint)puVar17;
    local_64 = (undefined1 *)0xffffffff;
  }
  iVar13 = FUN_00022f30(puVar17,uVar16);
  if (iVar13 == 0) {
    FUN_00023d34("<memory cannot be printed>\n");
    goto LAB_00014e3a;
  }
  local_3c = 0;
  local_38 = 0;
  local_40 = (undefined1 *)0x0;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_0001519e:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");

    FUN_0002a4d0();
  }
  uVar16 = DAT_000c0a70 + 0x3ff & -DAT_000c0a70;
  puVar5 = (undefined1 *)FUN_000221d0(uVar16,"InternalMmapVector");
  FUN_0001f840(puVar5,local_40,local_38);
  FUN_00022258(local_40,local_3c);
  local_40 = puVar5;
  local_3c = uVar16;
  if (local_38 < 0x400) {
    if (uVar16 < 0x400) {
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_0001519e;
      uVar16 = DAT_000c0a70 + 0x3ff & -DAT_000c0a70;
      puVar5 = (undefined1 *)FUN_000221d0(uVar16,"InternalMmapVector");
      FUN_0001f840(puVar5,local_40,local_38);
      FUN_00022258(local_40,local_3c);
      local_40 = puVar5;
      local_3c = uVar16;
    }
    FUN_0001f8b0(local_40 + local_38,0,0x400 - local_38);
  }
  local_38 = 0x400;
  local_34 = 0;
  *local_40 = 0;
  if (puVar17 == local_64) {
    FUN_00023d74(&local_40,"\n");
    if (iVar3 == 0) {
      pcVar11 = "";
    }
    else {
      pcVar11 = "\x1b[1m\x1b[32m";
    }
    FUN_00023d74(&local_40,pcVar11);
    FUN_000149b8(puVar17,piVar7,iVar15);
    FUN_00023d74(&local_40,&DAT_0003da04,pcVar18);
  }
  else {
    puVar5 = puVar17;
    do {
      uVar16 = (uint)puVar5 & 7;
      uVar2 = *puVar5;
      puVar5 = puVar5 + 1;
      if (uVar16 == 0) {
        pcVar11 = "  ";
      }
      else {
        pcVar11 = " ";
      }
      FUN_00023d74(&local_40,"%s%02x",pcVar11,uVar2);
    } while (local_64 != puVar5);
    FUN_00023d74(&local_40,"\n");
    if (iVar3 == 0) {
      pcVar11 = "";
    }
    else {
      pcVar11 = "\x1b[1m\x1b[32m";
    }
    FUN_00023d74(&local_40,pcVar11);
    piVar6 = (int *)FUN_000149b8(puVar17,piVar7,iVar15);
    puVar5 = puVar17;
    do {
      if (piVar6 != (int *)0x0) {
        if (piVar6[6] != 2) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                       ,0x55,"((isMemoryLocation())) != (0)");
        }
        if (puVar5 == (undefined1 *)piVar6[10]) {
          piVar6 = (int *)FUN_000149b8(puVar5,piVar7,iVar15);
        }
      }
      if (piVar6 == (int *)0x0 && puVar4 < puVar5) {
        FUN_00023d74(&local_40,&DAT_0003da04,pcVar18);
        goto LAB_0001512e;
      }
      if (piVar6 == (int *)0x0) {
LAB_000151ee:
        uVar9 = 0x20;
        uVar14 = 0x20;
      }
      else {
        if (*piVar6 != 2) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                       ,0x55,"((isMemoryLocation())) != (0)");
        }
        if ((undefined1 *)piVar6[4] < puVar5) {
          uVar9 = 0x7e;
        }
        else {
          if (puVar5 < (undefined1 *)piVar6[4]) goto LAB_000151ee;
          uVar9 = 0x20;
        }
        uVar14 = 0x7e;
      }
      if (((uint)puVar5 & 7) == 0) {
        FUN_00023d74(&local_40,&DAT_00038884,uVar9);
      }
      FUN_00023d74(&local_40,&DAT_00038884,uVar9);
      uVar9 = uVar14;
      if (puVar5 == puVar4) {
        uVar9 = 0x5e;
      }
      puVar5 = puVar5 + 1;
      FUN_00023d74(&local_40,&DAT_00038884,uVar9);
      FUN_00023d74(&local_40,&DAT_00038884,uVar14);
    } while (local_64 != puVar5);
    FUN_00023d74(&local_40,&DAT_0003da04,pcVar18);
LAB_0001512e:
    piVar6 = (int *)0x0;
    iVar3 = 0;
    do {
      if (piVar6 == (int *)0x0) {
LAB_00015252:
        piVar6 = (int *)FUN_000149b8(puVar17,piVar7,iVar15);
        if (piVar6 == (int *)0x0) break;
      }
      else {
        if (piVar6[6] != 2) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                       ,0x55,"((isMemoryLocation())) != (0)",piVar6[6],0,0);
        }
        if (puVar17 == (undefined1 *)piVar6[10]) goto LAB_00015252;
      }
      if (((uint)puVar17 & 7) == 0) {
        iVar13 = 2;
      }
      else {
        iVar13 = 1;
      }
      iVar3 = iVar3 + iVar13;
      if (*piVar6 != 2) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                     ,0x55,"((isMemoryLocation())) != (0)",iVar13,0,0);
      }
      if (puVar17 == (undefined1 *)piVar6[4]) goto joined_r0x00015390;
      puVar17 = puVar17 + 1;
      iVar3 = iVar3 + 2;
    } while (local_64 != puVar17);
  }
  goto LAB_00015178;
joined_r0x00015390:
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    FUN_00023d74(&local_40," ");
  }
  FUN_000148bc(&local_40,piVar6[0xc],piVar10);
  FUN_00023d74(&local_40,"\n");
LAB_00015178:
  FUN_00023d34("%s",local_40);
  FUN_00022258(local_40,local_3c);
LAB_00014e3a:
  FUN_00022258(local_50,local_4c);
  return param_1;
}

undefined4 FUN_000154a8(undefined4 param_1)

{
  thunk_FUN_000185ac();
  return param_1;
}

int FUN_000154b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  thunk_FUN_000185ac();
  FUN_000264a8(param_1 + 1);
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  *(undefined4 *)(param_1 + 0x10) = param_5;
  *(undefined4 *)(param_1 + 0x14) = param_6;
  *(undefined4 *)(param_1 + 0x18) = param_7;
  *(undefined4 *)(param_1 + 0x1c) = param_8;
  *(undefined4 *)(param_1 + 0x20) = param_9;
  *(undefined4 *)(param_1 + 0x24) = param_10;
  *(undefined4 *)(param_1 + 0x28) = param_11;
  return param_1;
}

int FUN_000154f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_44 [16];
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  FUN_00014aa8(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  iVar1 = *(int *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x28);
  if (DAT_000c2ad0 != '\0') {
    iVar5 = *(int *)(param_1 + 0x10);
    if ((char)DAT_00057d00 == '\0') {
      uVar3 = 0;
    }
    uVar3 = FUN_00014770(uVar3);
    if (iVar5 == 1) {
      if (iVar1 != 0) {
        FUN_00028468(auStack_44);
        local_2c = FUN_0001f954(iVar1);
        local_28 = uVar2;
        uStack_24 = uVar4;
        local_34 = FUN_0001f954("");
        uVar2 = FUN_000185a0();
        FUN_00025d58(uVar3,auStack_44,uVar2);
        FUN_00028480(auStack_44);
        goto LAB_00015550;
      }
    }
    else if (iVar5 == 3) {
      iVar1 = *(int *)(param_1 + 0x24);
      uVar2 = FUN_000185a0();
      FUN_00025d58(uVar3,iVar1 + 4,uVar2);
      goto LAB_00015550;
    }
    uVar2 = FUN_000185a0();
    FUN_0001b36c(uVar3,uVar2);
  }
LAB_00015550:
  if ((char)DAT_00057cf8 != '\0') {

    FUN_0002a4d0();
  }
  FUN_00026798(param_1 + 1);
  return param_1;
}

void FUN_000155d4(void)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined1 *puVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [12];
  undefined8 local_20;

  if (DAT_00057c80 != (undefined *)0x0) {
    VectorShiftRight(CONCAT44(DAT_00057c80,DAT_00057c80),0x20);
    local_20 = 0;

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.cc"
                 ,0x18d,"((nullptr)) == ((suppression_ctx))");
  }
  FUN_00027ae8(&DAT_00057cc0,&PTR_s_undefined_000552d8,0x1b);
  pcVar7 = DAT_00057cfc;
  DAT_00057c80 = &DAT_00057cc0;
  if (*DAT_00057cfc == '\0') {
    return;
  }
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_00028050:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");

    FUN_0002a4d0();
  }
  uVar8 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
  pcVar1 = (char *)FUN_000221d0(uVar8,"InternalMmapVector",0);
  FUN_0001f840(pcVar1,0,0);
  FUN_00022258(0,0);
  pcVar4 = pcVar1;
  uVar9 = uVar8;
  if (uVar8 < 0x1000) {
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_00028050;
    uVar9 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
    pcVar4 = (char *)FUN_000221d0(uVar9,"InternalMmapVector",0);
    FUN_0001f840(pcVar4,pcVar1,0);
    FUN_00022258(pcVar1,uVar8);
  }
  FUN_0001f8b0(pcVar4,0,0x1000);
  *pcVar4 = '\0';
  iVar2 = FUN_000205fc(pcVar7);
  if ((iVar2 == 0) && (iVar2 = FUN_000228bc(pcVar7), iVar2 == 0)) {
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_00028050;
    uVar6 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
    puVar3 = (undefined1 *)FUN_000221d0(uVar6,"InternalMmapVector",0);
    FUN_0001f840(puVar3,0,0);
    FUN_00022258(0,0);
    uVar8 = uVar6;
    puVar5 = puVar3;
    if (uVar6 < 0x1000) {
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_00028050;
      uVar8 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
      puVar5 = (undefined1 *)FUN_000221d0(uVar8,"InternalMmapVector",0);
      FUN_0001f840(puVar5,puVar3,0);
      FUN_00022258(puVar3,uVar6);
    }
    FUN_0001f8b0(puVar5,0,0x1000);
    *puVar5 = 0;
    iVar2 = FUN_0001b28c(puVar5,0x1000);
    if (iVar2 != 0) {
      iVar2 = FUN_0001af1c(puVar5);
      uVar6 = iVar2 - (int)puVar5;
      if (0xffe < uVar6) {
        uVar6 = 0xfff;
      }
      FUN_0001faec(pcVar4,puVar5,uVar6);
      iVar2 = FUN_0001fa78(pcVar4);
      FUN_0001faec(pcVar4,pcVar7,0xfff - iVar2);
      pcVar7 = pcVar4;
    }
    FUN_00022258(puVar5,uVar8);
  }
  if (DAT_000c2a84 != 0) {
    FUN_00023d34("%s: reading suppressions file at %s\n",DAT_00055380,pcVar7);
  }
  iVar2 = FUN_0001dff4(pcVar7,&local_34,auStack_30,auStack_2c,0x4000000,0);
  if (iVar2 == 0) {
    FUN_00023d34("%s: failed to read suppressions file \'%s\'\n",DAT_00055380,pcVar7);

    FUN_0002a4d0();
  }
  FUN_00027ba4(&DAT_00057cc0,local_34);
  FUN_00022258(pcVar4,uVar9);
  return;
}

void FUN_00015644(undefined4 param_1)

{
  undefined1 auStack_c [4];

  thunk_FUN_000185ac();
  if (DAT_00057c80 == 0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.cc"
                 ,0x195,"((suppression_ctx)) != (0)",&DAT_00057c80,0,0);
  }
  FUN_0002816c(DAT_00057c80,param_1,"vptr_check",auStack_c);
  return;
}

int FUN_00015694(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 local_24;
  int local_20;
  undefined1 auStack_1c [4];

  thunk_FUN_000185ac();
  if (DAT_00057c80 == 0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.cc"
                 ,0x19c,"((suppression_ctx)) != (0)",&DAT_00057c80,0,0);
  }
  switch(param_1) {
  case 0:
    pcVar4 = "undefined";
    break;
  case 1:
    pcVar4 = "null";
    break;
  case 2:
    pcVar4 = "pointer-overflow";
    break;
  case 3:
    pcVar4 = "alignment";
    break;
  case 4:
    pcVar4 = "object-size";
    break;
  case 5:
    pcVar4 = "signed-integer-overflow";
    break;
  case 6:
    pcVar4 = "unsigned-integer-overflow";
    break;
  case 7:
    pcVar4 = "integer-divide-by-zero";
    break;
  case 8:
    pcVar4 = "float-divide-by-zero";
    break;
  case 9:
    pcVar4 = "invalid-builtin-use";
    break;
  case 10:
    pcVar4 = "implicit-unsigned-integer-truncation";
    break;
  case 0xb:
    pcVar4 = "implicit-signed-integer-truncation";
    break;
  case 0xc:
    pcVar4 = "shift-base";
    break;
  case 0xd:
    pcVar4 = "shift-exponent";
    break;
  case 0xe:
    pcVar4 = "bounds";
    break;
  case 0xf:
    pcVar4 = "unreachable";
    break;
  case 0x10:
    pcVar4 = "return";
    break;
  case 0x11:
    pcVar4 = "vla-bound";
    break;
  case 0x12:
    pcVar4 = "float-cast-overflow";
    break;
  case 0x13:
    pcVar4 = "bool";
    break;
  case 0x14:
    pcVar4 = "enum";
    break;
  case 0x15:
    pcVar4 = "function";
    break;
  case 0x16:
    pcVar4 = "returns-nonnull-attribute";
    break;
  case 0x17:
    pcVar4 = "nonnull-attribute";
    break;
  case 0x18:
    pcVar4 = "vptr";
    break;
  case 0x19:
    pcVar4 = "cfi";
    break;
  default:

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.cc"
                 ,0x44,"((0 && \"unknown ErrorType!\")) != (0)",&DAT_00057c80,0,0);
  }
  iVar1 = FUN_00028134(DAT_00057c80,pcVar4);
  if ((iVar1 != 0) &&
     ((local_24 = 0, param_3 == 0 ||
      (iVar2 = FUN_0002816c(DAT_00057c80,param_3,pcVar4,&local_24), iVar2 == 0)))) {
    uVar3 = FUN_00028e48();
    local_20 = 0;
    iVar2 = FUN_00029128(uVar3,param_2,&local_20,auStack_1c);
    if ((iVar2 == 0) ||
       ((local_20 == 0 || (iVar2 = FUN_0002816c(DAT_00057c80,local_20,pcVar4,&local_24), iVar2 == 0)
        ))) {
      uVar3 = FUN_00028e48();
      iVar2 = FUN_0002917c(uVar3,param_2);
      iVar1 = FUN_0002816c(DAT_00057c80,*(undefined4 *)(iVar2 + 0x14),pcVar4,&local_24);
      if (iVar1 == 0) {
        iVar1 = FUN_0002816c(DAT_00057c80,*(undefined4 *)(iVar2 + 0x1c),pcVar4,&local_24);
      }
      FUN_0002850c(iVar2);
    }
  }
  return iVar1;
}

void FUN_000158c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00018ff0(&DAT_000c2ba4,8);
  puVar1[1] = param_4;
  *puVar1 = &DAT_000545b4;
  FUN_0001f740(param_1,param_2,puVar1,param_3);
  return;
}

char * __ubsan_default_options(void)

{
  return "";
}

void FUN_00015924(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;

  FUN_000158c0(param_1,"halt_on_error","Crash the program after printing the first error report",
               param_2);
  FUN_000158c0(param_1,"print_stacktrace","Include full stacktrace into an error report",param_2 + 1
              );
  puVar1 = (undefined4 *)FUN_00018ff0(&DAT_000c2ba4,8);
  puVar1[1] = param_2 + 4;
  *puVar1 = &DAT_000545c0;
  FUN_0001f740(param_1,"suppressions",puVar1,"Suppressions file name.");
  FUN_000158c0(param_1,"report_error_type",
               "Print specific error type instead of \'undefined-behavior\' in summary.",param_2 + 8
              );
  FUN_000158c0(param_1,"silence_unsigned_overflow",
               "Do not print error reports for unsigned integer overflow. Used to provide fuzzing signal without blowing up logs."
               ,param_2 + 9);
  return;
}

void FUN_000159cc(void)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 auStack_c0 [4];
  char *local_bc;
  undefined1 local_98;

  FUN_0001e71c(&DAT_000c2aa8);
  FUN_0001e7f8(auStack_c0,&DAT_000c2aa8);
  local_98 = 0;
  local_bc = getenv("UBSAN_SYMBOLIZER_PATH");
  FUN_0001e7f8(&DAT_000c2aa8,auStack_c0);
  DAT_00057cf8 = 0;
  DAT_00057d00 = 0;
  DAT_00057cfc = "";
  FUN_0001f78c(auStack_c0);
  FUN_0001e9a0(auStack_c0,&DAT_000c2aa8);
  FUN_00015924(auStack_c0,&DAT_00057cf8);
  uVar1 = __ubsan_default_options();
  FUN_0001f724(auStack_c0,uVar1);
  pcVar2 = getenv("UBSAN_OPTIONS");
  FUN_0001f724(auStack_c0,pcVar2);
  FUN_0001f1d0(&DAT_000c2aa8);
  if (DAT_000c2a84 != 0) {
    FUN_0001f388();
  }
  if (DAT_000c2b02 == '\0') {
    return;
  }
  FUN_0001f40c(auStack_c0);
  return;
}

undefined4 FUN_00015aa0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;

  puVar2 = *(undefined1 **)(param_1 + 4);
  iVar1 = FUN_0001f9a0(param_2,&DAT_00038ba4,param_3,param_1,param_4);
  if (((iVar1 == 0) || (iVar1 = FUN_0001f9a0(param_2,&DAT_00038ba8), iVar1 == 0)) ||
     (iVar1 = FUN_0001f9a0(param_2,"false"), iVar1 == 0)) {
    *puVar2 = 0;
    return 1;
  }
  iVar1 = FUN_0001f9a0(param_2,"1");
  if (((iVar1 == 0) || (iVar1 = FUN_0001f9a0(param_2,&DAT_00038bb4), iVar1 == 0)) ||
     (iVar1 = FUN_0001f9a0(param_2,&DAT_00038bb8), iVar1 == 0)) {
    *puVar2 = 1;
    return 1;
  }
  FUN_00023d34("ERROR: Invalid value for bool option: \'%s\'\n",param_2);
  return 0;
}

void FUN_00015b30(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  int local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 local_fc;
  char *local_f8;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_3c;
  undefined4 uStack_38;

  piVar3 = param_1 + 2;
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = -1;
  DataMemoryBarrier(0x1b);
  uVar6 = *param_1;
  uVar7 = param_1[1];
  local_114 = uVar6;
  local_110 = uVar7;
  local_10c = iVar4;
  if ((*(short *)param_1[3] == 0) && ((int)((uint)(ushort)((short *)param_1[3])[1] << 0x1f) < 0)) {
    if ((param_3 & 0xff) == 0) {
      bVar1 = true;
      uVar5 = 5;
LAB_00015b84:
      if (iVar4 == -1) {
        return;
      }
      iVar2 = FUN_00015694(uVar5,param_4,uVar6);
      if (iVar2 != 0) {
        return;
      }
      if (!bVar1) goto LAB_00015b9c;
    }
    else {
      uVar5 = 5;
    }
    local_118 = 1;
    FUN_000154b4(auStack_144,param_3,param_4,param_5,1,uVar6,uVar7,iVar4,local_108,uStack_104,uVar5)
    ;
    local_f8 =
    "negation of %0 cannot be represented in type %1; cast to an unsigned type to negate this value to itself"
    ;
    local_fc = uVar5;
  }
  else {
    uVar5 = 6;
    bVar1 = false;
    if ((param_3 & 0xff) == 0) goto LAB_00015b84;
LAB_00015b9c:
    if (DAT_00057d00._1_1_ != '\0') {
      return;
    }
    local_118 = 1;
    FUN_000154b4(auStack_144,param_3,param_4,param_5,1,uVar6,uVar7,iVar4,local_108,uStack_104,uVar5)
    ;
    local_f8 = "negation of %0 cannot be represented in type %1";
    local_fc = uVar5;
  }
  uStack_38 = 0;
  local_118 = 1;
  local_114 = uVar6;
  local_110 = uVar7;
  local_10c = iVar4;
  local_100 = uStack_38;
  local_70 = uStack_38;
  uStack_6c = uStack_38;
  local_68 = uStack_38;
  uStack_64 = uStack_38;
  local_60 = uStack_38;
  local_54 = uStack_38;
  uStack_50 = uStack_38;
  local_4c = uStack_38;
  uStack_48 = uStack_38;
  local_3c = uStack_38;
  uVar6 = FUN_00014b5c(&local_118);
  FUN_00014b14(uVar6,param_1[3]);
  FUN_00014c98(&local_118);
  FUN_000154f0(auStack_144);
  return;
}

void FUN_00015cd0(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 uStack_110;
  int local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 local_fc;
  char *local_f8;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_3c;
  undefined4 uStack_38;

  piVar3 = param_1 + 2;
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = -1;
  DataMemoryBarrier(0x1b);
  uVar5 = *param_1;
  uVar6 = param_1[1];
  if (((param_3 & 0xff) == 0) &&
     ((iVar4 == -1 || (iVar2 = FUN_00015694(0xe,param_4,uVar5), iVar2 != 0)))) {
    return;
  }
  local_118 = 1;
  local_114 = uVar5;
  uStack_110 = uVar6;
  local_10c = iVar4;
  FUN_000154b4(auStack_144,param_3,param_4,param_5,1,uVar5,uVar6,iVar4,local_108,uStack_104,0xe);
  local_118 = 1;
  local_100 = 0;
  local_f8 = "index %0 out of bounds for type %1";
  local_70 = 0;
  uStack_6c = 0;
  local_68 = 0;
  uStack_64 = 0;
  local_60 = 0;
  local_54 = 0;
  uStack_50 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_3c = 0;
  uStack_38 = 0;
  local_fc = 0xe;
  local_114 = uVar5;
  uStack_110 = uVar6;
  local_10c = iVar4;
  uVar5 = FUN_00014b5c(&local_118);
  FUN_00014b14(uVar5,param_1[3]);
  FUN_00014c98(&local_118);
  FUN_000154f0(auStack_144);
  return;
}

void FUN_00015dbc(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 uStack_110;
  int local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 local_fc;
  char *local_f8;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_3c;
  undefined4 uStack_38;

  piVar3 = param_1 + 2;
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = -1;
  DataMemoryBarrier(0x1b);
  uVar5 = *param_1;
  uVar6 = param_1[1];
  if (((param_3 & 0xff) == 0) &&
     ((iVar4 == -1 || (iVar2 = FUN_00015694(0x11,param_4,uVar5), iVar2 != 0)))) {
    return;
  }
  local_118 = 1;
  local_114 = uVar5;
  uStack_110 = uVar6;
  local_10c = iVar4;
  FUN_000154b4(auStack_144,param_3,param_4,param_5,1,uVar5,uVar6,iVar4,local_108,uStack_104,0x11);
  local_100 = 0;
  local_f8 = "variable length array bound evaluates to non-positive value %0";
  local_70 = 0;
  uStack_6c = 0;
  local_68 = 0;
  uStack_64 = 0;
  local_60 = 0;
  local_54 = 0;
  uStack_50 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_3c = 0;
  uStack_38 = 0;
  local_118 = 1;
  local_fc = 0x11;
  local_114 = uVar5;
  uStack_110 = uVar6;
  local_10c = iVar4;
  FUN_00014b5c(&local_118);
  FUN_00014c98(&local_118);
  FUN_000154f0(auStack_144);
  return;
}

void FUN_00015ea0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  longlong lVar8;
  short *local_154;
  undefined4 local_150;
  short *local_14c;
  undefined4 local_148;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  int local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  int local_fc;
  char *local_f8;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_3c;
  undefined4 uStack_38;

  piVar3 = param_1 + 2;
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = -1;
  DataMemoryBarrier(0x1b);
  local_154 = (short *)param_1[3];
  uVar5 = *param_1;
  uVar7 = param_1[1];
  local_150 = param_2;
  local_14c = local_154;
  local_148 = param_3;
  local_114 = uVar5;
  local_110 = uVar7;
  local_10c = iVar4;
  if (*local_154 == 0) {
    if (-1 < (int)((uint)(ushort)local_154[1] << 0x1f)) {
LAB_00015fb2:
      iVar6 = 7;
      goto joined_r0x00015f10;
    }
    lVar8 = FUN_00018bac();
    if (lVar8 != -1) {
      if (*(short *)param_1[3] != 0) goto LAB_00015f08;
      goto LAB_00015fb2;
    }
    iVar6 = 5;
    if ((param_4 & 0xff) == 0) goto LAB_00015f12;
    local_118 = 1;
    FUN_000154b4(auStack_144,param_4,param_5,param_6,1,uVar5,uVar7,iVar4,local_108,uStack_104,5);
LAB_0001603c:
    local_f8 = "division of %0 by -1 cannot be represented in type %1";
    local_100 = 0;
    local_70 = 0;
    uStack_6c = 0;
    local_68 = 0;
    uStack_64 = 0;
    local_60 = 0;
    local_54 = 0;
    uStack_50 = 0;
    local_4c = 0;
    uStack_48 = 0;
    local_3c = 0;
    uStack_38 = 0;
    local_fc = 5;
    local_118 = 1;
    local_114 = uVar5;
    local_110 = uVar7;
    local_10c = iVar4;
    uVar5 = FUN_00014b5c(&local_118,&local_154);
    FUN_00014b14(uVar5,param_1[3]);
    FUN_00014c98(&local_118);
  }
  else {
LAB_00015f08:
    iVar6 = 8;
joined_r0x00015f10:
    if ((param_4 & 0xff) == 0) {
LAB_00015f12:
      if ((iVar4 == -1) || (iVar2 = FUN_00015694(iVar6,param_5,uVar5), iVar2 != 0)) {
        return;
      }
      local_118 = 1;
      FUN_000154b4(auStack_144,param_4,param_5,param_6,1,uVar5,uVar7,iVar4,local_108,uStack_104,
                   iVar6);
      if (iVar6 == 5) goto LAB_0001603c;
    }
    else {
      local_118 = 1;
      FUN_000154b4(auStack_144,param_4,param_5,param_6,1,uVar5,uVar7,iVar4,local_108,uStack_104,
                   iVar6);
    }
    local_f8 = "division by zero";
    local_118 = 1;
    local_100 = 0;
    local_70 = 0;
    uStack_6c = 0;
    local_68 = 0;
    uStack_64 = 0;
    local_60 = 0;
    local_54 = 0;
    uStack_50 = 0;
    local_4c = 0;
    uStack_48 = 0;
    local_3c = 0;
    uStack_38 = 0;
    local_114 = uVar5;
    local_110 = uVar7;
    local_10c = iVar4;
    local_fc = iVar6;
    FUN_00014c98(&local_118);
  }
  FUN_000154f0(auStack_144);
  return;
}

void FUN_0001608c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 uStack_110;
  int local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 local_fc;
  char *local_f8;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_3c;
  undefined4 uStack_38;
  char local_8;

  piVar3 = param_1 + 2;
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = -1;
  DataMemoryBarrier(0x1b);
  uVar6 = *param_1;
  uVar7 = param_1[1];
  iVar2 = FUN_0001f9a0(param_1[3] + 4,"\'bool\'");
  if (iVar2 != 0) {
    uVar5 = 0x14;
    iVar2 = FUN_0001f9c8(param_1[3] + 4,"\'BOOL\'",6);
    if (iVar2 != 0) goto LAB_000160ce;
  }
  uVar5 = 0x13;
LAB_000160ce:
  local_8 = (char)param_3;
  if ((local_8 == '\0') &&
     ((iVar4 == -1 || (iVar2 = FUN_00015694(uVar5,param_4,uVar6), iVar2 != 0)))) {
    return;
  }
  local_118 = 1;
  local_114 = uVar6;
  uStack_110 = uVar7;
  local_10c = iVar4;
  FUN_000154b4(auStack_144,param_3,param_4,param_5,1,uVar6,uVar7,iVar4,local_108,uStack_104,uVar5);
  local_118 = 1;
  local_100 = 0;
  local_f8 = "load of value %0, which is not a valid value for type %1";
  local_70 = 0;
  uStack_6c = 0;
  local_68 = 0;
  uStack_64 = 0;
  local_60 = 0;
  local_54 = 0;
  uStack_50 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_3c = 0;
  uStack_38 = 0;
  local_114 = uVar6;
  uStack_110 = uVar7;
  local_10c = iVar4;
  local_fc = uVar5;
  uVar6 = FUN_00014b5c(&local_118);
  FUN_00014b14(uVar6,param_1[3]);
  FUN_00014c98(&local_118);
  FUN_000154f0(auStack_144);
  return;
}

void FUN_000161a8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_f8;
  undefined4 local_f4;
  char *local_f0;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_34;
  undefined4 uStack_30;

  local_13c = *param_1;
  uStack_138 = param_1[1];
  uStack_134 = param_1[2];
  local_110 = 1;
  local_10c = local_13c;
  uStack_108 = uStack_138;
  uStack_104 = uStack_134;
  FUN_000154b4(&local_13c,param_2,param_3,param_4,1,local_13c,uStack_138,uStack_134);
  local_10c = *param_1;
  uStack_108 = param_1[1];
  uStack_104 = param_1[2];
  local_110 = 1;
  local_f4 = 0x10;
  local_f0 = "execution reached the end of a value-returning function without returning a value";
  local_f8 = 0;
  local_68 = 0;
  uStack_64 = 0;
  local_60 = 0;
  uStack_5c = 0;
  local_58 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_44 = 0;
  uStack_40 = 0;
  local_34 = 0;
  uStack_30 = 0;
  FUN_00014c98(&local_110);
  FUN_000154f0(&local_13c);
  return;
}

void FUN_0001626c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_f8;
  undefined4 local_f4;
  char *local_f0;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_34;
  undefined4 uStack_30;

  local_13c = *param_1;
  uStack_138 = param_1[1];
  uStack_134 = param_1[2];
  local_110 = 1;
  local_10c = local_13c;
  uStack_108 = uStack_138;
  uStack_104 = uStack_134;
  FUN_000154b4(&local_13c,param_2,param_3,param_4,1,local_13c,uStack_138,uStack_134);
  local_10c = *param_1;
  uStack_108 = param_1[1];
  uStack_104 = param_1[2];
  local_110 = 1;
  local_f4 = 0xf;
  local_f0 = "execution reached an unreachable program point";
  local_f8 = 0;
  local_68 = 0;
  uStack_64 = 0;
  local_60 = 0;
  uStack_5c = 0;
  local_58 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_44 = 0;
  uStack_40 = 0;
  local_34 = 0;
  uStack_30 = 0;
  FUN_00014c98(&local_110);
  FUN_000154f0(&local_13c);
  return;
}

void FUN_00016330(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte *local_178;
  int local_174;
  undefined4 local_16c;
  undefined4 local_14c;
  undefined1 auStack_144 [44];
  byte *local_118;
  undefined4 local_114;
  undefined4 uStack_110;
  int local_10c;
  int local_104;
  undefined4 local_100;
  undefined4 local_fc;
  char *local_f8;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_3c;
  undefined4 uStack_38;
  char local_8;

  FUN_0001f840(&local_118,param_1,4);
  uVar3 = (uint)local_118[1];
  if (((*local_118 + uVar3 < 2) || (*local_118 == 0xff)) || (uVar3 == 0xff)) {
    if (param_4 == 0) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                   ,0x2b,"((CallerPC)) != (0)",uVar3,0,0);
    }
    iVar5 = 0;
    uVar8 = 0;
    iVar2 = FUN_00014afc(param_4 - 3U & 0xfffffffe);
    uVar7 = *param_1;
    local_16c = param_1[1];
    uVar6 = 0;
    local_178 = (byte *)0x3;
    local_174 = iVar2;
  }
  else {
    piVar4 = param_1 + 2;
    do {
      ExclusiveAccess(piVar4);
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = -1;
    DataMemoryBarrier(0x1b);
    local_8 = (char)param_3;
    uVar6 = *param_1;
    uVar8 = param_1[1];
    if (local_8 == '\0') {
      if (iVar5 == -1) {
        return;
      }
      iVar2 = FUN_00015694(0x12,param_4,uVar6);
      if (iVar2 != 0) {
        return;
      }
    }
    local_178 = (byte *)0x1;
    local_16c = param_1[4];
    iVar2 = 0;
    uVar7 = param_1[3];
  }
  FUN_000154b4(auStack_144,param_3,param_4,param_5,local_178,uVar6,uVar8,iVar5,local_14c,local_174,
               0x12);
  local_f8 = "%0 is outside the range of representable values of type %2";
  local_118 = local_178;
  local_fc = 0x12;
  local_100 = 0;
  local_70 = 0;
  uStack_6c = 0;
  local_68 = 0;
  uStack_64 = 0;
  local_60 = 0;
  local_54 = 0;
  uStack_50 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_3c = 0;
  uStack_38 = 0;
  local_104 = local_174;
  local_114 = uVar6;
  uStack_110 = uVar8;
  local_10c = iVar5;
  uVar6 = FUN_00014b5c(&local_118);
  uVar6 = FUN_00014b14(uVar6,uVar7);
  FUN_00014b14(uVar6,local_16c);
  FUN_00014c98(&local_118);
  FUN_000154f0(auStack_144);
  if (iVar2 == 0) {
    return;
  }
  FUN_0002850c(iVar2);
  return;
}

void FUN_000164a8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,undefined4 param_6)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  uint local_15c;
  ushort *local_154;
  undefined4 local_150;
  ushort *local_14c;
  undefined4 uStack_148;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  int local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  uint local_100;
  undefined4 local_fc;
  char *local_f8;
  uint local_70;
  uint uStack_6c;
  uint local_68;
  uint uStack_64;
  uint local_60;
  uint local_54;
  uint uStack_50;
  uint local_4c;
  uint uStack_48;
  uint local_3c;
  uint uStack_38;

  piVar5 = param_1 + 2;
  do {
    ExclusiveAccess(piVar5);
    iVar7 = *piVar5;
    bVar2 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar2);
  *piVar5 = -1;
  DataMemoryBarrier(0x1b);
  local_14c = (ushort *)param_1[4];
  uVar9 = *param_1;
  local_154 = (ushort *)param_1[3];
  uVar4 = param_1[1];
  local_150 = param_2;
  uStack_148 = param_3;
  local_114 = uVar9;
  local_110 = uVar4;
  local_10c = iVar7;
  if (((*local_14c == 0) && ((int)((uint)local_14c[1] << 0x1f) < 0)) &&
     (FUN_00018bac(&local_14c), extraout_r1_00 < 0)) {
LAB_000165fc:
    iVar6 = 0xd;
    if ((param_4 & 0xff) == 0) {
LAB_00016604:
      if (iVar7 == -1) {
        return;
      }
      iVar3 = FUN_00015694(iVar6,param_5,uVar9);
      if (iVar3 != 0) {
        return;
      }
      local_118 = 1;
      FUN_000154b4(auStack_144,param_4,param_5,param_6,1,uVar9,uVar4,iVar7,local_108,uStack_104,
                   iVar6);
      if (iVar6 != 0xd) {
        if (*local_154 == 0) {
          local_15c = 0;
LAB_00016578:
          if (((int)((uint)local_154[1] << 0x1f) < 0) && (FUN_00018bac(&local_154), extraout_r1 < 0)
             ) {
            local_f8 = "left shift of negative value %0";
            local_118 = 1;
            local_fc = 0xc;
            local_100 = local_15c;
            local_70 = local_15c;
            uStack_6c = local_15c;
            local_68 = local_15c;
            uStack_64 = local_15c;
            local_60 = local_15c;
            local_54 = local_15c;
            uStack_50 = local_15c;
            local_4c = local_15c;
            uStack_48 = local_15c;
            local_3c = local_15c;
            uStack_38 = local_15c;
            local_114 = uVar9;
            local_110 = uVar4;
            local_10c = iVar7;
            FUN_00014b5c(&local_118,&local_154);
            FUN_00014c98(&local_118);
            goto LAB_000165dc;
          }
        }
        goto LAB_0001658e;
      }
    }
    else {
      local_118 = 1;
      FUN_000154b4(auStack_144,param_4,param_5,param_6,1,uVar9,uVar4,iVar7,local_108,uStack_104,0xd)
      ;
    }
    uVar8 = (uint)*local_14c;
    if (((uVar8 == 0) && ((int)((uint)local_14c[1] << 0x1f) < 0)) &&
       (FUN_00018bac(&local_14c), extraout_r1_01 < 0)) {
      local_f8 = "shift exponent %0 is negative";
      local_118 = 1;
      local_fc = 0xd;
      local_114 = uVar9;
      local_110 = uVar4;
      local_10c = iVar7;
      local_100 = uVar8;
      local_70 = uVar8;
      uStack_6c = uVar8;
      local_68 = uVar8;
      uStack_64 = uVar8;
      local_60 = uVar8;
      local_54 = uVar8;
      uStack_50 = uVar8;
      local_4c = uVar8;
      uStack_48 = uVar8;
      local_3c = uVar8;
      uStack_38 = uVar8;
      FUN_00014b5c(&local_118,&local_14c);
      FUN_00014c98(&local_118);
    }
    else {
      local_f8 = "shift exponent %0 is too large for %1-bit type %2";
      local_118 = 1;
      local_fc = 0xd;
      local_100 = 0;
      local_70 = 0;
      uStack_6c = 0;
      local_68 = 0;
      uStack_64 = 0;
      local_60 = 0;
      local_54 = 0;
      uStack_50 = 0;
      local_4c = 0;
      uStack_48 = 0;
      local_3c = 0;
      uStack_38 = 0;
      local_114 = uVar9;
      local_110 = uVar4;
      local_10c = iVar7;
      iVar7 = FUN_00014b5c(&local_118,&local_14c);
      if (*(short *)param_1[3] != 0) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.h"
                     ,0x7b,"((isIntegerTy())) != (0)");
      }
      uVar1 = ((short *)param_1[3])[1];
      iVar6 = *(int *)(iVar7 + 0xa8);
      if (iVar6 == 8) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                     ,0xbf,"((NumArgs != MaxArgs)) != (0)");
      }
      iVar3 = iVar6 * 0x10 + 0x28;
      *(int *)(iVar7 + 0xa8) = iVar6 + 1;
      iVar6 = iVar7 + iVar3;
      *(undefined4 *)(iVar7 + iVar3) = 2;
      *(int *)(iVar6 + 8) = 1 << ((int)(uint)uVar1 >> 1 & 0xffU);
      *(undefined4 *)(iVar6 + 0xc) = 0;
      FUN_00014b14();
      FUN_00014c98(&local_118);
    }
  }
  else {
    uVar10 = FUN_00018d20(&local_14c);
    iVar6 = (int)((ulonglong)uVar10 >> 0x20);
    if (*(short *)param_1[3] != 0) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.h"
                   ,0x7b,"((isIntegerTy())) != (0)",iVar6,0,0);
    }
    if (iVar6 != 0 ||
        (uint)(1 << ((int)(uint)(ushort)((short *)param_1[3])[1] >> 1 & 0xffU)) <= (uint)uVar10)
    goto LAB_000165fc;
    iVar6 = 0xc;
    if ((param_4 & 0xff) == 0) goto LAB_00016604;
    local_118 = 1;
    FUN_000154b4(auStack_144,param_4,param_5,param_6,1,uVar9,uVar4,iVar7,local_108,uStack_104,0xc);
    local_15c = (uint)*local_154;
    if (local_15c == 0) goto LAB_00016578;
LAB_0001658e:
    local_f8 = "left shift of %0 by %1 places cannot be represented in type %2";
    local_118 = 1;
    local_fc = 0xc;
    local_100 = 0;
    local_70 = 0;
    uStack_6c = 0;
    local_68 = 0;
    uStack_64 = 0;
    local_60 = 0;
    local_54 = 0;
    uStack_50 = 0;
    local_4c = 0;
    uStack_48 = 0;
    local_3c = 0;
    uStack_38 = 0;
    local_114 = uVar9;
    local_110 = uVar4;
    local_10c = iVar7;
    uVar4 = FUN_00014b5c(&local_118,&local_154);
    uVar4 = FUN_00014b5c(uVar4,&local_14c);
    FUN_00014b14(uVar4,param_1[3]);
    FUN_00014c98(&local_118);
  }
LAB_000165dc:
  FUN_000154f0(auStack_144);
  return;
}

void FUN_00016834(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_13c [44];
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_f8;
  undefined4 local_f4;
  char *pcStack_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_34;
  undefined4 uStack_30;

  puVar2 = param_1 + 2;
  do {
    ExclusiveAccess(puVar2);
    uVar4 = *puVar2;
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = 0xffffffff;
  DataMemoryBarrier(0x1b);
  uVar3 = param_1[1];
  uVar5 = *param_1;
  local_110 = 1;
  local_10c = uVar5;
  local_108 = uVar3;
  local_104 = uVar4;
  FUN_000154b4(auStack_13c,param_2,param_3,param_4,1,uVar5,uVar3,uVar4);
  local_110 = 1;
  local_f4 = 9;
  pcStack_f0 = "passing zero to %0, which is not a valid argument";
  local_f8 = 0;
  local_64 = 0;
  uStack_60 = 0;
  local_5c = 0;
  uStack_58 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_44 = 0;
  uStack_40 = 0;
  local_34 = 0;
  uStack_30 = 0;
  if (*(char *)(param_1 + 3) == '\0') {
    local_e0 = "ctz()";
  }
  else {
    local_e0 = "clz()";
  }
  local_68 = 1;
  local_e8 = 0;
  local_10c = uVar5;
  local_108 = uVar3;
  local_104 = uVar4;
  FUN_00014c98(&local_110);
  FUN_000154f0(auStack_13c);
  return;
}

void FUN_000168fc(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  int local_10c;
  undefined4 local_108;
  int local_104;
  undefined4 local_100;
  undefined4 local_fc;
  char *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_3c;
  undefined4 uStack_38;

  piVar3 = param_1 + 2;
  do {
    ExclusiveAccess(piVar3);
    iVar5 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = -1;
  DataMemoryBarrier(0x1b);
  uVar6 = *param_1;
  uVar7 = param_1[1];
  if (((param_3 & 0xff) == 0) &&
     ((iVar5 == -1 || (iVar2 = FUN_00015694(0x15,param_4,uVar6), iVar2 != 0)))) {
    return;
  }
  local_118 = 1;
  local_114 = uVar6;
  local_110 = uVar7;
  local_10c = iVar5;
  FUN_000154b4(auStack_144,param_3,param_4,param_5,1,uVar6,uVar7,iVar5,local_108,local_104,0x15);
  iVar2 = FUN_00014afc(param_2);
  pcVar4 = *(char **)(iVar2 + 0x14);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "(unknown)";
  }
  local_f8 = "call to function %0 through pointer to incorrect function type %1";
  local_118 = 1;
  local_70 = 1;
  local_100 = 0;
  local_6c = 0;
  uStack_68 = 0;
  local_64 = 0;
  uStack_60 = 0;
  local_54 = 0;
  uStack_50 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_3c = 0;
  uStack_38 = 0;
  local_f0 = 0;
  local_fc = 0x15;
  local_114 = uVar6;
  local_110 = uVar7;
  local_10c = iVar5;
  local_e8 = pcVar4;
  FUN_00014b14(&local_118,param_1[3]);
  FUN_00014c98(&local_118);
  local_fc = 0x15;
  local_f8 = "%0 defined here";
  local_118 = 3;
  local_114 = 0;
  local_110 = 0;
  local_10c = 0;
  local_100 = 1;
  local_6c = 0;
  uStack_68 = 0;
  local_64 = 0;
  uStack_60 = 0;
  local_54 = 0;
  uStack_50 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_3c = 0;
  uStack_38 = 0;
  local_70 = 1;
  local_f0 = 0;
  local_104 = iVar2;
  local_e8 = pcVar4;
  FUN_00014c98(&local_118);
  FUN_0002850c(iVar2);
  FUN_000154f0(auStack_144);
  return;
}

void FUN_00016a38(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6,undefined4 param_7,undefined4 param_8)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  int local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 local_fc;
  char *pcStack_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_4;

  uVar5 = param_6 & 0xff;
  piVar4 = param_1 + 2;
  do {
    ExclusiveAccess(piVar4);
    iVar7 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = -1;
  DataMemoryBarrier(0x1b);
  uVar9 = *param_1;
  uVar3 = param_1[1];
  local_4 = param_4;
  if ((*(short *)param_1[3] == 0) && ((int)((uint)(ushort)((short *)param_1[3])[1] << 0x1f) < 0)) {
    if (uVar5 != 0) {
      uVar8 = 5;
      goto LAB_00016aa8;
    }
    uVar5 = 1;
    uVar8 = 5;
LAB_00016a88:
    if (iVar7 == -1) {
      return;
    }
    iVar2 = FUN_00015694(uVar8,param_7,uVar9);
    if (iVar2 != 0) {
      return;
    }
    if (uVar5 != 0) goto LAB_00016aa8;
  }
  else {
    uVar8 = 6;
    if (uVar5 == 0) goto LAB_00016a88;
  }
  uVar5 = 0;
  if (DAT_00057d00._1_1_ != '\0') {
    return;
  }
LAB_00016aa8:
  local_118 = 1;
  local_114 = uVar9;
  local_110 = uVar3;
  local_10c = iVar7;
  FUN_000154b4(auStack_144,param_6,param_7,param_8,1,uVar9,uVar3,iVar7,local_108,uStack_104,uVar8);
  local_118 = 1;
  pcStack_f8 = "%0 integer overflow: %1 %2 %3 cannot be represented in type %4";
  local_100 = 0;
  local_6c = 0;
  uStack_68 = 0;
  local_64 = 0;
  uStack_60 = 0;
  local_54 = 0;
  uStack_50 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_3c = 0;
  uStack_38 = 0;
  if (uVar5 == 0) {
    local_e8 = "unsigned";
  }
  else {
    local_e8 = "signed";
  }
  local_f0 = 0;
  local_70 = 1;
  local_114 = uVar9;
  local_110 = uVar3;
  local_10c = iVar7;
  local_fc = uVar8;
  iVar7 = FUN_00014b5c(&local_118);
  iVar2 = *(int *)(iVar7 + 0xa8);
  if (iVar2 == 8) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                 ,0xbf,"((NumArgs != MaxArgs)) != (0)");
  }
  iVar6 = iVar2 * 0x10 + 0x28;
  *(int *)(iVar7 + 0xa8) = iVar2 + 1;
  *(undefined4 *)(iVar7 + iVar6) = 0;
  *(undefined4 *)(iVar7 + iVar6 + 8) = param_3;
  uVar3 = FUN_00014b5c(iVar7,&local_4);
  FUN_00014b14(uVar3,param_1[3]);
  FUN_00014c98(&local_118);
  FUN_000154f0(auStack_144);
  return;
}

void FUN_00016bc0(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  short *psVar10;
  short *psVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined1 auStack_13c [44];
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  int iStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  char *pcStack_f0;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_34;
  undefined4 uStack_30;

  piVar9 = param_1 + 2;
  do {
    ExclusiveAccess(piVar9);
    iVar14 = *piVar9;
    bVar2 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar2);
  *piVar9 = -1;
  DataMemoryBarrier(0x1b);
  uVar15 = *param_1;
  uVar6 = param_1[1];
  psVar10 = (short *)param_1[3];
  psVar11 = (short *)param_1[4];
  if (*psVar10 == 0) {
    uVar4 = psVar10[1] & 1;
  }
  else {
    uVar4 = 0;
  }
  if (*psVar11 == 0) {
    uVar5 = psVar11[1] & 1;
  }
  else {
    uVar5 = 0;
  }
  cVar1 = *(char *)(param_1 + 5);
  if (cVar1 == '\x01') {
    uVar12 = 10;
  }
  else if (cVar1 == '\x02') {
    uVar12 = 0xb;
  }
  else if (cVar1 == '\0') {
    if (uVar5 == 0 && uVar4 == 0) {
      uVar12 = 10;
    }
    else {
      uVar12 = 0xb;
    }
  }
  else {
    uVar12 = 0;
  }
  if (((param_2 & 0xff) == 0) &&
     ((iVar14 == -1 || (iVar3 = FUN_00015694(uVar12,param_3,uVar15), iVar3 != 0)))) {
    return;
  }
  local_110 = 1;
  local_10c = uVar15;
  local_108 = uVar6;
  iStack_104 = iVar14;
  FUN_000154b4(auStack_13c,param_2,param_3,param_4,1,uVar15,uVar6,iVar14,local_100,uStack_fc,uVar12)
  ;
  local_110 = 1;
  pcStack_f0 =
  "implicit conversion from type %0 of value %1 (%2-bit, %3signed) to type %4 changed the value to %5 (%6-bit, %7signed)"
  ;
  local_f8 = 0;
  local_68 = 0;
  uStack_64 = 0;
  local_60 = 0;
  uStack_5c = 0;
  local_58 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_44 = 0;
  uStack_40 = 0;
  local_34 = 0;
  uStack_30 = 0;
  local_10c = uVar15;
  local_108 = uVar6;
  iStack_104 = iVar14;
  local_f4 = uVar12;
  FUN_00014b14(&local_110,psVar10);
  iVar14 = FUN_00014b5c();
  if (*psVar10 != 0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.h"
                 ,0x7b,"((isIntegerTy())) != (0)");
  }
  iVar3 = *(int *)(iVar14 + 0xa8);
  iVar7 = 1 << ((int)(uint)(ushort)psVar10[1] >> 1 & 0xffU);
  if (iVar3 == 8) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                 ,0xbf,"((NumArgs != MaxArgs)) != (0)",iVar7,0,0);
  }
  iVar16 = iVar3 * 0x10 + 0x28;
  *(int *)(iVar14 + 0xa8) = iVar3 + 1;
  iVar13 = iVar14 + iVar16;
  *(undefined4 *)(iVar14 + iVar16) = 2;
  *(int *)(iVar13 + 8) = iVar7;
  *(undefined4 *)(iVar13 + 0xc) = 0;
  if (uVar4 == 0) {
    pcVar8 = "un";
  }
  else {
    pcVar8 = "";
  }
  if (iVar3 + 1 == 8) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                 ,0xbf,"((NumArgs != MaxArgs)) != (0)",pcVar8,0,0);
  }
  iVar7 = iVar3 * 0x10 + 0x38;
  *(int *)(iVar14 + 0xa8) = iVar3 + 2;
  *(undefined4 *)(iVar14 + iVar7) = 0;
  *(char **)(iVar14 + iVar7 + 8) = pcVar8;
  FUN_00014b14(iVar14,psVar11);
  iVar14 = FUN_00014b5c();
  if (*psVar11 != 0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.h"
                 ,0x7b,"((isIntegerTy())) != (0)",iVar14,0,0);
  }
  uVar4 = psVar11[1];
  iVar3 = *(int *)(iVar14 + 0xa8);
  if (iVar3 == 8) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                 ,0xbf,"((NumArgs != MaxArgs)) != (0)",iVar14,0,0);
  }
  iVar13 = iVar3 * 0x10 + 0x28;
  *(int *)(iVar14 + 0xa8) = iVar3 + 1;
  iVar7 = iVar14 + iVar13;
  *(undefined4 *)(iVar14 + iVar13) = 2;
  *(int *)(iVar7 + 8) = 1 << ((int)(uint)uVar4 >> 1 & 0xffU);
  *(undefined4 *)(iVar7 + 0xc) = 0;
  if (uVar5 == 0) {
    pcVar8 = "un";
  }
  else {
    pcVar8 = "";
  }
  if (iVar3 + 1 == 8) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                 ,0xbf,"((NumArgs != MaxArgs)) != (0)",iVar14,0,0);
  }
  iVar7 = iVar3 * 0x10 + 0x38;
  *(int *)(iVar14 + 0xa8) = iVar3 + 2;
  *(undefined4 *)(iVar14 + iVar7) = 0;
  *(char **)(iVar14 + iVar7 + 8) = pcVar8;
  FUN_00014c98(&local_110);
  FUN_000154f0(auStack_13c);
  return;
}

void FUN_00016e94(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 char param_5)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_13c [44];
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  int local_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  char *local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_34;
  undefined4 uStack_30;

  piVar2 = param_1 + 2;
  do {
    ExclusiveAccess(piVar2);
    iVar6 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = -1;
  DataMemoryBarrier(0x1b);
  uVar7 = *param_1;
  uVar4 = param_1[1];
  if (((param_2 & 0xff) == 0) &&
     ((iVar6 == -1 || (iVar3 = FUN_00015694(0x17,param_3,uVar7), iVar3 != 0)))) {
    return;
  }
  local_110 = 1;
  local_10c = uVar7;
  local_108 = uVar4;
  local_104 = iVar6;
  FUN_000154b4(auStack_13c,param_2,param_3,param_4,1,uVar7,uVar4,iVar6,local_100,uStack_fc,0x17);
  local_110 = 1;
  local_f4 = 0x17;
  local_e0 = VectorShiftRight(CONCAT44(param_1[6],param_1[6]),0x20);
  local_f0 = "null pointer passed as argument %0, which is declared to never be null";
  local_68 = 1;
  local_f8 = 0;
  local_64 = 0;
  uStack_60 = 0;
  local_5c = 0;
  uStack_58 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_44 = 0;
  uStack_40 = 0;
  local_34 = 0;
  uStack_30 = 0;
  local_e8 = 2;
  local_10c = uVar7;
  local_108 = uVar4;
  local_104 = iVar6;
  FUN_00014c98(&local_110);
  if (param_1[3] != 0) {
    local_10c = param_1[3];
    local_108 = param_1[4];
    local_104 = param_1[5];
    local_110 = 1;
    local_f4 = 0x17;
    local_f8 = 1;
    local_64 = 0;
    uStack_60 = 0;
    local_5c = 0;
    uStack_58 = 0;
    local_4c = 0;
    uStack_48 = 0;
    local_44 = 0;
    uStack_40 = 0;
    local_34 = 0;
    uStack_30 = 0;
    local_f0 = "%0 specified here";
    if (param_5 == '\0') {
      pcVar5 = "_Nonnull type annotation";
    }
    else {
      pcVar5 = "nonnull attribute";
    }
    local_e0 = CONCAT44(local_e0._4_4_,pcVar5);
    local_68 = 1;
    local_e8 = 0;
    FUN_00014c98(&local_110);
  }
  FUN_000154f0(auStack_13c);
  return;
}

void FUN_00017010(int *param_1,int *param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 char param_6)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  int local_114;
  int iStack_110;
  int local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 local_fc;
  char *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_3c;
  undefined4 uStack_38;

  piVar3 = param_2 + 2;
  if (param_2 == (int *)0x0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_handlers.cc"
                 ,0x23f,"((0 && \"source location pointer is null!\")) != (0)",8,0,0);
  }
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = -1;
  DataMemoryBarrier(0x1b);
  iVar5 = *param_2;
  iVar6 = param_2[1];
  if (((param_3 & 0xff) == 0) &&
     ((iVar4 == -1 || (iVar2 = FUN_00015694(0x16,param_4,iVar5), iVar2 != 0)))) {
    return;
  }
  local_118 = 1;
  local_114 = iVar5;
  iStack_110 = iVar6;
  local_10c = iVar4;
  FUN_000154b4(auStack_144,param_3,param_4,param_5,1,iVar5,iVar6,iVar4,local_108,uStack_104,0x16);
  local_118 = 1;
  local_fc = 0x16;
  local_f8 = "null pointer returned from function declared to never return null";
  local_100 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_54 = 0;
  uStack_50 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_3c = 0;
  uStack_38 = 0;
  local_114 = iVar5;
  iStack_110 = iVar6;
  local_10c = iVar4;
  FUN_00014c98(&local_118);
  if (*param_1 != 0) {
    local_114 = *param_1;
    iStack_110 = param_1[1];
    local_10c = param_1[2];
    local_118 = 1;
    local_fc = 0x16;
    local_100 = 1;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_54 = 0;
    uStack_50 = 0;
    local_4c = 0;
    uStack_48 = 0;
    local_3c = 0;
    uStack_38 = 0;
    local_f8 = "%0 specified here";
    if (param_6 == '\0') {
      local_e8 = "_Nonnull return type annotation";
    }
    else {
      local_e8 = "returns_nonnull attribute";
    }
    local_70 = 1;
    local_f0 = 0;
    FUN_00014c98(&local_118);
  }
  FUN_000154f0(auStack_144);
  return;
}

void FUN_000171a0(byte *param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcVar11;
  char *pcVar12;
  char *local_150;
  char *local_148;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  int local_10c;
  undefined4 local_108;
  int local_104;
  undefined4 local_100;
  undefined4 local_fc;
  char *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_3c;
  undefined4 uStack_38;

  if (1 < *param_1 - 4) {

    FUN_0002a4d0();
  }
  pbVar7 = param_1 + 0xc;
  do {
    ExclusiveAccess(pbVar7);
    iVar8 = *(int *)pbVar7;
    bVar1 = (bool)hasExclusiveAccess(pbVar7);
  } while (!bVar1);
  pbVar7[0] = 0xff;
  pbVar7[1] = 0xff;
  pbVar7[2] = 0xff;
  pbVar7[3] = 0xff;
  DataMemoryBarrier(0x1b);
  uVar9 = *(undefined4 *)(param_1 + 4);
  uVar10 = *(undefined4 *)(param_1 + 8);
  if (((param_3 & 0xff) == 0) &&
     ((iVar8 == -1 || (iVar3 = FUN_00015694(0x19,param_4,uVar9), iVar3 != 0)))) {
    return;
  }
  local_118 = 1;
  local_114 = uVar9;
  local_110 = uVar10;
  local_10c = iVar8;
  FUN_000154b4(auStack_144,param_3,param_4,param_5,1,uVar9,uVar10,iVar8,local_108,local_104,0x19);
  if (*param_1 == 5) {
    local_150 = "non-virtual pointer to member function call";
  }
  else {
    local_150 = "indirect function call";
  }
  local_118 = 1;
  local_f8 = "control flow integrity check for type %0 failed during %1";
  local_fc = 0x19;
  local_100 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_54 = 0;
  uStack_50 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_3c = 0;
  uStack_38 = 0;
  local_114 = uVar9;
  local_110 = uVar10;
  local_10c = iVar8;
  iVar3 = FUN_00014b14(&local_118,*(undefined4 *)(param_1 + 0x10));
  iVar6 = *(int *)(iVar3 + 0xa8);
  if (iVar6 == 8) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                 ,0xbf,"((NumArgs != MaxArgs)) != (0)",iVar3,0,0);
  }
  iVar5 = iVar6 * 0x10 + 0x28;
  *(int *)(iVar3 + 0xa8) = iVar6 + 1;
  *(undefined4 *)(iVar3 + iVar5) = 0;
  *(char **)(iVar3 + iVar5 + 8) = local_150;
  FUN_00014c98(&local_118);
  iVar3 = FUN_00014afc(param_2);
  local_e8 = *(char **)(iVar3 + 0x14);
  if (local_e8 == (char *)0x0) {
    local_e8 = "(unknown)";
  }
  local_f8 = "%0 defined here";
  local_118 = 3;
  local_114 = 0;
  local_110 = 0;
  local_10c = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_54 = 0;
  uStack_50 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_3c = 0;
  uStack_38 = 0;
  local_f0 = 0;
  local_100 = 1;
  local_70 = 1;
  local_fc = 0x19;
  local_104 = iVar3;
  FUN_00014c98(&local_118);
  pcVar12 = *(char **)(iVar3 + 8);
  if (pcVar12 == (char *)0x0) {
    pcVar12 = "(unknown)";
  }
  uVar4 = FUN_00028e48();
  local_148 = (char *)0x0;
  iVar6 = FUN_00029128(uVar4,param_4,&local_148,&local_118);
  if (iVar6 == 0) {
    iVar6 = FUN_0001f9a0("(unknown)",pcVar12);
    pcVar11 = "(unknown)";
    pcVar2 = local_e8;
  }
  else {
    pcVar11 = local_148;
    if (local_148 == (char *)0x0) {
      pcVar11 = "(unknown)";
    }
    iVar6 = FUN_0001f9a0(pcVar11,pcVar12);
    pcVar2 = local_e8;
  }
  local_e8 = pcVar11;
  if (iVar6 != 0) {
    local_f8 = "check failed in %0, destination function located in %1";
    local_118 = 1;
    local_100 = 1;
    local_fc = 0x19;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_54 = 0;
    uStack_50 = 0;
    local_4c = 0;
    uStack_48 = 0;
    local_3c = 0;
    uStack_38 = 0;
    local_f0 = 0;
    local_e0 = 0;
    local_70 = 2;
    local_114 = uVar9;
    local_110 = uVar10;
    local_10c = iVar8;
    local_d8 = pcVar12;
    FUN_00014c98(&local_118);
    pcVar2 = local_e8;
  }
  local_e8 = pcVar2;
  FUN_0002850c(iVar3);
  FUN_000154f0(auStack_144);
  return;
}

void FUN_00017404(undefined4 *param_1,uint param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  int local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 local_fc;
  char *local_f8;
  undefined4 local_f0;
  uint local_e8;
  undefined4 local_e0;
  uint local_d8;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_3c;
  undefined4 uStack_38;
  char local_4;

  piVar4 = param_1 + 2;
  do {
    ExclusiveAccess(piVar4);
    iVar5 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = -1;
  DataMemoryBarrier(0x1b);
  uVar6 = *param_1;
  uVar3 = param_1[1];
  local_4 = (char)param_4;
  if ((local_4 == '\0') && ((iVar5 == -1 || (iVar2 = FUN_00015694(2,param_5,uVar6), iVar2 != 0)))) {
    return;
  }
  local_118 = 1;
  local_114 = uVar6;
  local_110 = uVar3;
  local_10c = iVar5;
  FUN_000154b4(auStack_144,param_4,param_5,param_6,1,uVar6,uVar3,iVar5,local_108,uStack_104,2);
  if (-((int)~param_3 >> 0x1f) == -((int)~param_2 >> 0x1f)) {
    if (param_3 < param_2) {
      local_f8 = "addition of unsigned offset to %0 overflowed to %1";
    }
    else {
      local_f8 = "subtraction of unsigned offset from %0 overflowed to %1";
    }
  }
  else {
    local_f8 = "pointer index expression with base %0 overflowed to %1";
  }
  local_118 = 1;
  local_100 = 0;
  local_6c = 0;
  uStack_68 = 0;
  local_64 = 0;
  uStack_60 = 0;
  local_54 = 0;
  uStack_50 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_3c = 0;
  uStack_38 = 0;
  local_f0 = 5;
  local_e0 = 5;
  local_fc = 2;
  local_70 = 2;
  local_114 = uVar6;
  local_110 = uVar3;
  local_10c = iVar5;
  local_e8 = param_2;
  local_d8 = param_3;
  FUN_00014c98(&local_118);
  FUN_000154f0(auStack_144);
  return;
}

void FUN_00017514(int *param_1,uint param_2,uint param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_170;
  undefined4 local_16c;
  int local_168;
  int local_164;
  undefined4 local_14c;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  int local_114;
  int local_110;
  int iStack_10c;
  uint local_108;
  int local_104;
  undefined4 local_100;
  int local_fc;
  char *local_f8;
  undefined4 local_f0;
  undefined *local_e8;
  undefined4 local_e0;
  uint local_d8;
  undefined4 local_d0;
  int local_c8;
  undefined4 local_c4;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_3c;
  undefined4 uStack_38;

  piVar3 = param_1 + 2;
  do {
    ExclusiveAccess(piVar3);
    iVar7 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = -1;
  DataMemoryBarrier(0x1b);
  local_170 = param_1[1];
  iVar4 = 1;
  iVar6 = *param_1;
  iVar5 = 1 << (sbyte)param_1[4];
  if (param_2 != 0) {
    if ((iVar5 - 1U & param_2) == 0) {
      iVar4 = 4;
    }
    else {
      iVar4 = 3;
    }
  }
  if ((param_3 & 0xff) == 0) {
    if (iVar7 == -1) {
      return;
    }
    iVar2 = FUN_00015694(iVar4,param_4,iVar6);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = *param_1;
  }
  else {
    iVar2 = iVar6;
  }
  if (iVar2 == 0) {
    if (param_4 == 0) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                   ,0x2b,"((CallerPC)) != (0)",0,0,0);
    }
    local_168 = FUN_00014afc(param_4 - 3U & 0xfffffffe);
    local_16c = 3;
    iVar6 = 0;
    iVar7 = 0;
    local_170 = 0;
    local_164 = local_168;
  }
  else {
    local_16c = 1;
    local_164 = 0;
  }
  FUN_000154b4(auStack_144,param_3,param_4,param_5,local_16c,iVar6,local_170,iVar7,local_14c,
               local_168,iVar4);
  local_114 = iVar6;
  iStack_10c = iVar7;
  local_fc = iVar4;
  local_70 = iVar4;
  if (iVar4 == 3) {
    local_118 = local_16c;
    local_e8 = (&PTR_s_load_of_00055344)[*(byte *)((int)param_1 + 0x11)];
    local_110 = local_170;
    local_104 = local_168;
    local_f8 = "%0 misaligned address %1 for type %3, which requires %2 byte alignment";
    local_100 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_54 = 0;
    uStack_50 = 0;
    local_4c = 0;
    uStack_48 = 0;
    local_3c = 0;
    uStack_38 = 0;
    local_f0 = 0;
    local_c4 = 0;
    local_e0 = 5;
    local_d0 = 2;
    local_d8 = param_2;
    local_c8 = iVar5;
    FUN_00014b14(&local_118,param_1[3]);
    FUN_00014c98(&local_118);
  }
  else if (iVar4 == 4) {
    local_118 = local_16c;
    local_e8 = (&PTR_s_load_of_00055344)[*(byte *)((int)param_1 + 0x11)];
    local_110 = local_170;
    local_104 = local_168;
    local_f8 = "%0 address %1 with insufficient space for an object of type %2";
    local_100 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_54 = 0;
    uStack_50 = 0;
    local_4c = 0;
    uStack_48 = 0;
    local_3c = 0;
    uStack_38 = 0;
    local_f0 = 0;
    local_70 = 2;
    local_e0 = 5;
    local_d8 = param_2;
    FUN_00014b14(&local_118,param_1[3]);
    FUN_00014c98(&local_118);
  }
  else {
    if (iVar4 != 1) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_handlers.cc"
                   ,0x58,"((0 && \"unexpected error type!\")) != (0)");
    }
    local_118 = local_16c;
    local_e8 = (&PTR_s_load_of_00055344)[*(byte *)((int)param_1 + 0x11)];
    local_110 = local_170;
    local_104 = local_168;
    local_f8 = "%0 null pointer of type %1";
    local_100 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_54 = 0;
    uStack_50 = 0;
    local_4c = 0;
    uStack_48 = 0;
    local_3c = 0;
    uStack_38 = 0;
    local_f0 = 0;
    FUN_00014b14(&local_118,param_1[3]);
    FUN_00014c98(&local_118);
  }
  if (param_2 != 0) {
    local_f8 = "pointer points here";
    local_118 = 2;
    local_114 = 0;
    local_110 = 0;
    iStack_10c = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_54 = 0;
    uStack_50 = 0;
    local_4c = 0;
    uStack_48 = 0;
    local_3c = 0;
    uStack_38 = 0;
    local_100 = 1;
    local_108 = param_2;
    local_fc = iVar4;
    FUN_00014c98(&local_118);
  }
  FUN_000154f0(auStack_144);
  if (local_164 == 0) {
    return;
  }
  FUN_0002850c(local_164);
  return;
}

undefined4
FUN_000177dc(undefined4 param_1,undefined4 param_2,int param_3,char param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;

  if (param_4 != '\0') {
    return 0;
  }
  if (param_3 == -1) {
    return 1;
  }
  uVar1 = FUN_00015694(param_7,param_5,param_1);
  return uVar1;
}

void __ubsan_handle_type_mismatch_v1(undefined4 param_1,undefined4 param_2)

{
  FUN_00017514(param_1,param_2,0);
  return;
}

void __ubsan_handle_type_mismatch_v1_abort(undefined4 param_1,undefined4 param_2)

{
  FUN_00017514(param_1,param_2,1);

  FUN_0002a4d0();
}

void __ubsan_handle_add_overflow(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00016a38(param_1,param_2,&DAT_000396dc,*(undefined4 *)(param_1 + 0xc),param_3,0);
  return;
}

void __ubsan_handle_add_overflow_abort(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00016a38(param_1,param_2,&DAT_000396dc,*(undefined4 *)(param_1 + 0xc),param_3,1);

  FUN_0002a4d0();
}

void __ubsan_handle_sub_overflow(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00016a38(param_1,param_2,&DAT_000396e0,*(undefined4 *)(param_1 + 0xc),param_3,0);
  return;
}

void __ubsan_handle_sub_overflow_abort(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00016a38(param_1,param_2,&DAT_000396e0,*(undefined4 *)(param_1 + 0xc),param_3,1);

  FUN_0002a4d0();
}

void __ubsan_handle_mul_overflow(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00016a38(param_1,param_2,&DAT_000396e4,*(undefined4 *)(param_1 + 0xc),param_3,0);
  return;
}

void __ubsan_handle_mul_overflow_abort(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00016a38(param_1,param_2,&DAT_000396e4,*(undefined4 *)(param_1 + 0xc),param_3,1);

  FUN_0002a4d0();
}

void __ubsan_handle_negate_overflow(undefined4 param_1,undefined4 param_2)

{
  FUN_00015b30(param_1,param_2,0);
  return;
}

void __ubsan_handle_negate_overflow_abort(undefined4 param_1,undefined4 param_2)

{
  FUN_00015b30(param_1,param_2,1);

  FUN_0002a4d0();
}

void __ubsan_handle_divrem_overflow(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00015ea0(param_1,param_2,param_3,0);
  return;
}

void __ubsan_handle_divrem_overflow_abort(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00015ea0(param_1,param_2,param_3,1);

  FUN_0002a4d0();
}

void __ubsan_handle_shift_out_of_bounds(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_000164a8(param_1,param_2,param_3,0);
  return;
}

void __ubsan_handle_shift_out_of_bounds_abort
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_000164a8(param_1,param_2,param_3,1);

  FUN_0002a4d0();
}

void __ubsan_handle_out_of_bounds(undefined4 param_1,undefined4 param_2)

{
  FUN_00015cd0(param_1,param_2,0);
  return;
}

void __ubsan_handle_out_of_bounds_abort(undefined4 param_1,undefined4 param_2)

{
  FUN_00015cd0(param_1,param_2,1);

  FUN_0002a4d0();
}

void __ubsan_handle_builtin_unreachable(undefined4 param_1)

{
  undefined4 unaff_lr;
  undefined1 auStack_18 [4];
  undefined4 local_14;

  local_14 = 1;
  FUN_0001626c(param_1,1,unaff_lr,auStack_18);

  FUN_0002a4d0();
}

void __ubsan_handle_missing_return(undefined4 param_1)

{
  undefined4 unaff_lr;
  undefined1 auStack_18 [4];
  undefined4 local_14;

  local_14 = 1;
  FUN_000161a8(param_1,1,unaff_lr,auStack_18);

  FUN_0002a4d0();
}

void __ubsan_handle_vla_bound_not_positive(undefined4 param_1,undefined4 param_2)

{
  FUN_00015dbc(param_1,param_2,0);
  return;
}

void __ubsan_handle_vla_bound_not_positive_abort(undefined4 param_1,undefined4 param_2)

{
  FUN_00015dbc(param_1,param_2,1);

  FUN_0002a4d0();
}

void __ubsan_handle_float_cast_overflow(undefined4 param_1,undefined4 param_2)

{
  FUN_00016330(param_1,param_2,0);
  return;
}

void __ubsan_handle_float_cast_overflow_abort(undefined4 param_1,undefined4 param_2)

{
  FUN_00016330(param_1,param_2,1);

  FUN_0002a4d0();
}

void __ubsan_handle_load_invalid_value(undefined4 param_1,undefined4 param_2)

{
  FUN_0001608c(param_1,param_2,0);
  return;
}

void __ubsan_handle_load_invalid_value_abort(undefined4 param_1,undefined4 param_2)

{
  FUN_0001608c(param_1,param_2,1);

  FUN_0002a4d0();
}

void __ubsan_handle_implicit_conversion(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_lr;
  undefined1 auStack_18 [4];
  undefined4 local_14;

  local_14 = 0;
  FUN_00016bc0(param_1,0,unaff_lr,auStack_18,param_2,param_3);
  return;
}

void __ubsan_handle_implicit_conversion_abort
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_lr;
  undefined1 auStack_18 [4];
  undefined4 local_14;

  local_14 = 1;
  FUN_00016bc0(param_1,1,unaff_lr,auStack_18,param_2,param_3);

  FUN_0002a4d0();
}

void __ubsan_handle_invalid_builtin(undefined4 param_1)

{
  undefined4 unaff_lr;
  undefined1 auStack_18 [4];
  undefined4 local_14;

  local_14 = 1;
  FUN_00016834(param_1,1,unaff_lr,auStack_18);
  return;
}

void __ubsan_handle_invalid_builtin_abort(undefined4 param_1)

{
  undefined4 unaff_lr;
  undefined1 auStack_18 [4];
  undefined4 local_14;

  local_14 = 1;
  FUN_00016834(param_1,1,unaff_lr,auStack_18);

  FUN_0002a4d0();
}

void __ubsan_handle_function_type_mismatch(undefined4 param_1,undefined4 param_2)

{
  FUN_000168fc(param_1,param_2,0);
  return;
}

void __ubsan_handle_function_type_mismatch_abort(undefined4 param_1,undefined4 param_2)

{
  FUN_000168fc(param_1,param_2,1);

  FUN_0002a4d0();
}

void __ubsan_handle_nonnull_return_v1(undefined4 param_1,undefined4 param_2)

{
  FUN_00017010(param_1,param_2,0);
  return;
}

void __ubsan_handle_nonnull_return_v1_abort(undefined4 param_1,undefined4 param_2)

{
  FUN_00017010(param_1,param_2,1);

  FUN_0002a4d0();
}

void __ubsan_handle_nullability_return_v1(void)

{
  FUN_00017010();
  return;
}

void __ubsan_handle_nullability_return_v1_abort(undefined4 param_1,undefined4 param_2)

{
  FUN_00017010(param_1,param_2,1);

  FUN_0002a4d0();
}

void __ubsan_handle_nonnull_arg(undefined4 param_1)

{
  undefined4 unaff_lr;
  undefined1 auStack_18 [4];
  undefined4 local_14;

  local_14 = 0;
  FUN_00016e94(param_1,0,unaff_lr,auStack_18,1);
  return;
}

void __ubsan_handle_nonnull_arg_abort(undefined4 param_1)

{
  undefined4 unaff_lr;
  undefined1 auStack_18 [4];
  undefined4 local_14;

  local_14 = 1;
  FUN_00016e94(param_1,1,unaff_lr,auStack_18,1);

  FUN_0002a4d0();
}

void __ubsan_handle_nullability_arg(undefined4 param_1)

{
  undefined4 unaff_lr;
  undefined1 auStack_18 [4];
  undefined4 local_14;

  local_14 = 0;
  FUN_00016e94(param_1,0,unaff_lr,auStack_18,0);
  return;
}

void __ubsan_handle_nullability_arg_abort(undefined4 param_1)

{
  undefined4 unaff_lr;
  undefined1 auStack_18 [4];
  undefined4 local_14;

  local_14 = 1;
  FUN_00016e94(param_1,1,unaff_lr,auStack_18,0);

  FUN_0002a4d0();
}

void __ubsan_handle_pointer_overflow(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00017404(param_1,param_2,param_3,0);
  return;
}

void __ubsan_handle_pointer_overflow_abort(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00017404(param_1,param_2,param_3,1);

  FUN_0002a4d0();
}

void __ubsan_handle_cfi_bad_icall(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_2c;
  undefined2 local_2b;
  undefined1 local_29;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  local_28 = *param_1;
  uStack_24 = param_1[1];
  uStack_20 = param_1[2];
  local_1c = param_1[3];
  local_2b = 0;
  local_29 = 0;
  local_2c = 4;
  FUN_000171a0(&local_2c,param_2,0);
  return;
}

void __ubsan_handle_cfi_bad_icall_abort(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_2c;
  undefined2 local_2b;
  undefined1 local_29;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  local_28 = *param_1;
  uStack_24 = param_1[1];
  uStack_20 = param_1[2];
  local_1c = param_1[3];
  local_2b = 0;
  local_29 = 0;
  local_2c = 4;
  FUN_000171a0(&local_2c,param_2,1);

  FUN_0002a4d0();
}

void __ubsan_handle_cfi_check_fail(byte *param_1,undefined4 param_2,int param_3)

{
  if (*param_1 - 4 < 2) {
    FUN_000171a0(param_1,param_2,0);
    return;
  }
  __ubsan_handle_cfi_bad_type(param_1,param_2,param_3 != 0,0);
  return;
}

void __ubsan_handle_cfi_check_fail_abort(byte *param_1,undefined4 param_2,int param_3)

{
  if (*param_1 - 4 < 2) {
    FUN_000171a0(param_1,param_2,1);
  }
  else {
    __ubsan_handle_cfi_bad_type(param_1,param_2,param_3 != 0,1);
  }

  FUN_0002a4d0();
}

undefined4
FUN_00017f90(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_15c;
  int local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  undefined4 uStack_104;
  int local_100;
  undefined4 uStack_fc;
  char *local_f8;
  int local_f0;
  undefined *local_e8;
  int iStack_e4;
  undefined4 local_e0;
  int local_d8;
  undefined4 local_d0;
  undefined4 local_c8;
  undefined4 local_70;
  int local_6c;
  int iStack_68;
  int local_64;
  int iStack_60;
  int local_5c;
  int local_54;
  int iStack_50;
  int local_4c;
  int iStack_48;
  int local_44;
  char *local_3c;
  int local_38;

  iVar2 = FUN_00018a60(param_2,param_1[4]);
  if ((iVar2 == 0) &&
     ((FUN_00018900(&local_15c,param_2), local_15c == 0 ||
      (iVar2 = FUN_00015644(local_15c), iVar2 == 0)))) {
    puVar4 = param_1 + 2;
    do {
      ExclusiveAccess(puVar4);
      uVar3 = *puVar4;
      bVar1 = (bool)hasExclusiveAccess(puVar4);
    } while (!bVar1);
    *puVar4 = 0xffffffff;
    DataMemoryBarrier(0x1b);
    uVar5 = param_1[1];
    uVar6 = *param_1;
    local_150 = uVar6;
    local_14c = uVar5;
    local_148 = uVar3;
    iVar2 = FUN_000177dc(uVar6,uVar5,uVar3,param_4,param_5,param_6,0x18);
    if (iVar2 == 0) {
      local_118 = 1;
      local_114 = uVar6;
      local_110 = uVar5;
      local_10c = uVar3;
      FUN_000154b4(auStack_144,param_4,param_5,param_6,1,uVar6,uVar5,uVar3,local_108,uStack_104,0x18
                  );
      local_118 = 1;
      local_f8 = "%0 address %1 which does not point to an object of type %2";
      uStack_fc = 0x18;
      local_e0 = 5;
      local_e8 = (&PTR_s_load_of_00055344)[*(byte *)(param_1 + 5)];
      local_70 = 2;
      local_114 = uVar6;
      local_110 = uVar5;
      local_10c = uVar3;
      local_100 = iVar2;
      local_f0 = iVar2;
      local_d8 = param_2;
      local_6c = iVar2;
      iStack_68 = iVar2;
      local_64 = iVar2;
      iStack_60 = iVar2;
      local_54 = iVar2;
      iStack_50 = iVar2;
      local_4c = iVar2;
      iStack_48 = iVar2;
      local_3c = (char *)iVar2;
      local_38 = iVar2;
      FUN_00014b14(&local_118,param_1[3]);
      FUN_00014c98(&local_118);
      local_108 = param_2;
      local_5c = param_2;
      if (local_15c == 0) {
        if (local_158 + 0x100000U < 0x200001) {
          local_f8 = "object has invalid vptr";
          local_3c = "invalid vptr";
        }
        else {
          local_f8 = "object has a possibly invalid vptr: abs(offset to top) too big";
          local_3c = "possibly invalid vptr";
        }
        local_118 = 2;
        local_100 = 1;
        uStack_fc = 0x18;
        local_70 = 1;
        local_f0 = 1;
        local_38 = 1;
        local_44 = param_2 + 4;
        local_6c = 2;
        local_54 = 2;
        local_114 = local_15c;
        local_110 = local_15c;
        local_10c = local_15c;
        local_e8 = (undefined *)local_15c;
        iStack_68 = local_15c;
        local_64 = local_15c;
        iStack_60 = local_15c;
        iStack_50 = local_15c;
        local_4c = local_15c;
        iStack_48 = local_15c;
        FUN_00014c98(&local_118);
      }
      else if (local_158 == 0) {
        local_118 = 2;
        local_114 = local_158;
        local_100 = 1;
        uStack_fc = 0x18;
        local_70 = 1;
        local_f0 = 1;
        local_e8 = (undefined *)local_15c;
        local_44 = param_2 + 4;
        local_38 = 1;
        local_110 = local_158;
        local_10c = local_158;
        local_6c = 2;
        iStack_68 = local_158;
        local_64 = local_158;
        iStack_60 = local_158;
        local_54 = 2;
        iStack_50 = local_158;
        local_4c = local_158;
        iStack_48 = local_158;
        local_f8 = "object is of type %0";
        local_3c = "vptr for %0";
        FUN_00014c98(&local_118);
      }
      else {
        local_f0 = 2;
        local_e0 = 1;
        local_44 = param_2 + 4;
        local_c8 = local_154;
        local_118 = 2;
        local_100 = 1;
        uStack_fc = 0x18;
        local_108 = param_2 - local_158;
        iStack_e4 = local_158 >> 0x1f;
        local_d8 = local_15c;
        local_d0 = 1;
        local_38 = 1;
        local_6c = 2;
        local_54 = 2;
        local_f8 = "object is base class subobject at offset %0 within object of type %1";
        local_3c = "vptr for %2 base class of %1";
        local_e8 = (undefined *)local_158;
        local_70 = 3;
        local_114 = iVar2;
        local_110 = iVar2;
        local_10c = iVar2;
        iStack_68 = iVar2;
        local_64 = iVar2;
        iStack_60 = iVar2;
        iStack_50 = iVar2;
        local_4c = iVar2;
        iStack_48 = iVar2;
        FUN_00014c98(&local_118);
      }
      FUN_000154f0(auStack_144);
      return 1;
    }
  }
  return 0;
}

void __ubsan_handle_dynamic_type_cache_miss
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00017f90(param_1,param_2,param_3,0);
  return;
}

void __ubsan_handle_dynamic_type_cache_miss_abort
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_00017f90(param_1,param_2,param_3,0);
  if (iVar1 != 0) {

    FUN_0002a4d0();
  }
  return;
}

void __ubsan_handle_cfi_bad_type
               (undefined1 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *local_164;
  char *local_160;
  char *local_15c;
  char *local_158;
  char *pcStack_154;
  char *local_150 [3];
  undefined1 auStack_144 [44];
  undefined4 local_118;
  char *local_114;
  char *local_110;
  char *local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 local_fc;
  char *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  char *local_d8;
  char *local_70;
  char *local_6c;
  char *local_68;
  char *local_64;
  char *local_60;
  char *local_54;
  char *pcStack_50;
  char *local_4c;
  char *pcStack_48;
  char *local_3c;
  char *pcStack_38;

  puVar6 = (undefined4 *)(param_1 + 0xc);
  do {
    ExclusiveAccess(puVar6);
    pcVar10 = (char *)*puVar6;
    bVar1 = (bool)hasExclusiveAccess(puVar6);
  } while (!bVar1);
  *puVar6 = 0xffffffff;
  DataMemoryBarrier(0x1b);
  pcVar12 = *(char **)(param_1 + 4);
  pcVar11 = *(char **)(param_1 + 8);
  local_15c = pcVar12;
  local_158 = pcVar11;
  pcStack_154 = pcVar10;
  iVar3 = FUN_000177dc(pcVar12,pcVar11,pcVar10,param_4,param_5,param_6,0x19);
  if (iVar3 == 0) {
    local_118 = 1;
    local_114 = pcVar12;
    local_110 = pcVar11;
    local_10c = pcVar10;
    FUN_000154b4(auStack_144,param_4,param_5,param_6,1,pcVar12,pcVar11,pcVar10,local_108,uStack_104,
                 0x19);
    pcVar9 = (char *)0x0;
    if (param_3 != 0) {
      FUN_00018b48(local_150,param_2);
      pcVar9 = local_150[0];
    }
    switch(*param_1) {
    case 0:
      local_164 = "virtual call";
      break;
    case 1:
      local_164 = "non-virtual call";
      break;
    case 2:
      local_164 = "base-to-derived cast";
      break;
    case 3:
      local_164 = "cast to unrelated type";
      break;
    case 4:
    case 5:

      FUN_0002a4d0();
    case 6:
      local_164 = "virtual pointer to member function call";
    }
    local_f8 = "control flow integrity check for type %0 failed during %1 (vtable address %2)";
    local_fc = 0x19;
    local_118 = 1;
    local_100 = 0;
    local_70 = (char *)0x0;
    local_6c = (char *)0x0;
    local_68 = (char *)0x0;
    local_64 = (char *)0x0;
    local_60 = (char *)0x0;
    local_54 = (char *)0x0;
    pcStack_50 = (char *)0x0;
    local_4c = (char *)0x0;
    pcStack_48 = (char *)0x0;
    local_3c = (char *)0x0;
    pcStack_38 = (char *)0x0;
    local_114 = pcVar12;
    local_110 = pcVar11;
    local_10c = pcVar10;
    iVar3 = FUN_00014b14(&local_118,*(undefined4 *)(param_1 + 0x10));
    iVar7 = *(int *)(iVar3 + 0xa8);
    if (iVar7 == 8) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                   ,0xbf,"((NumArgs != MaxArgs)) != (0)",8,0,0);
    }
    iVar5 = iVar7 * 0x10 + 0x28;
    *(int *)(iVar3 + 0xa8) = iVar7 + 1;
    *(undefined4 *)(iVar3 + iVar5) = 0;
    *(char **)(iVar3 + iVar5 + 8) = local_164;
    if (iVar7 + 1 == 8) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                   ,0xbf,"((NumArgs != MaxArgs)) != (0)",iVar7,0,0);
    }
    iVar5 = iVar7 * 0x10 + 0x38;
    *(int *)(iVar3 + 0xa8) = iVar7 + 2;
    *(undefined4 *)(iVar3 + iVar5) = 5;
    *(undefined4 *)(iVar3 + iVar5 + 8) = param_2;
    FUN_00014c98(&local_118);
    local_108 = param_2;
    if (pcVar9 == (char *)0x0) {
      local_fc = 0x19;
      local_100 = 1;
      local_f8 = "invalid vtable";
      local_118 = 2;
      local_114 = pcVar9;
      local_110 = pcVar9;
      local_10c = pcVar9;
      local_70 = pcVar9;
      local_6c = pcVar9;
      local_68 = pcVar9;
      local_64 = pcVar9;
      local_60 = pcVar9;
      local_54 = pcVar9;
      pcStack_50 = pcVar9;
      local_4c = pcVar9;
      pcStack_48 = pcVar9;
      local_3c = pcVar9;
      pcStack_38 = pcVar9;
      FUN_00014c98(&local_118);
    }
    else {
      local_114 = (char *)0x0;
      local_110 = (char *)0x0;
      local_fc = 0x19;
      local_10c = (char *)0x0;
      local_100 = 1;
      local_6c = (char *)0x0;
      local_68 = (char *)0x0;
      local_64 = (char *)0x0;
      local_60 = (char *)0x0;
      local_54 = (char *)0x0;
      pcStack_50 = (char *)0x0;
      local_4c = (char *)0x0;
      pcStack_48 = (char *)0x0;
      local_3c = (char *)0x0;
      pcStack_38 = (char *)0x0;
      local_70 = (char *)0x1;
      local_f0 = 1;
      local_f8 = "vtable is of type %0";
      local_118 = 2;
      local_e8 = pcVar9;
      FUN_00014c98(&local_118);
    }
    uVar4 = FUN_00028e48();
    local_160 = (char *)0x0;
    iVar3 = FUN_00029128(uVar4,param_2,&local_160,&local_118);
    if (iVar3 == 0) {
      pcVar9 = "(unknown)";
    }
    else {
      pcVar9 = local_160;
      if (local_160 == (char *)0x0) {
        pcVar9 = "(unknown)";
      }
    }
    uVar4 = FUN_00028e48();
    local_160 = (char *)0x0;
    iVar3 = FUN_00029128(uVar4,param_5,&local_160,&local_118);
    if (iVar3 == 0) {
      iVar3 = FUN_0001f9a0("(unknown)",pcVar9);
      pcVar8 = "(unknown)";
      pcVar2 = local_e8;
    }
    else {
      pcVar8 = local_160;
      if (local_160 == (char *)0x0) {
        pcVar8 = "(unknown)";
      }
      iVar3 = FUN_0001f9a0(pcVar8,pcVar9);
      pcVar2 = local_e8;
    }
    local_e8 = pcVar8;
    if (iVar3 != 0) {
      local_f8 = "check failed in %0, vtable located in %1";
      local_118 = 1;
      local_100 = 1;
      local_fc = 0x19;
      local_6c = (char *)0x0;
      local_68 = (char *)0x0;
      local_64 = (char *)0x0;
      local_60 = (char *)0x0;
      local_54 = (char *)0x0;
      pcStack_50 = (char *)0x0;
      local_4c = (char *)0x0;
      pcStack_48 = (char *)0x0;
      local_3c = (char *)0x0;
      pcStack_38 = (char *)0x0;
      local_f0 = 0;
      local_e0 = 0;
      local_70 = (char *)0x2;
      local_114 = pcVar12;
      local_110 = pcVar11;
      local_10c = pcVar10;
      local_d8 = pcVar9;
      FUN_00014c98(&local_118);
      pcVar2 = local_e8;
    }
    local_e8 = pcVar2;
    FUN_000154f0(auStack_144);
  }
  return;
}

char * FUN_000185a0(void)

{
  return "UndefinedBehaviorSanitizer";
}

void FUN_000185ac(void)

{
  bool bVar1;
  char cVar2;

  cVar2 = DAT_00057d04;
  do {
    ExclusiveAccess(0x57d04);
    bVar1 = (bool)hasExclusiveAccess(0x57d04);
  } while (!bVar1);
  DAT_00057d04 = 1;
  DataMemoryBarrier(0x1b);
  if (cVar2 != '\0') {
    FUN_00018690();
  }
  if (DAT_00057d05 == '\0') {
    DAT_00055380 = "UndefinedBehaviorSanitizer";
    FUN_0001b27c();
    FUN_000159cc();
    __sanitizer_set_report_path(DAT_000c2ac0);
    FUN_0002212c();
    FUN_0001b95c(DAT_000c2b19,DAT_000c2b1c);
    FUN_000155d4();
    DAT_00057d05 = '\x01';
  }
  DataMemoryBarrier(0x1b);
  DAT_00057d04 = 0;
  return;
}

void thunk_FUN_000185ac(void)

{
  bool bVar1;
  char cVar2;

  cVar2 = DAT_00057d04;
  do {
    ExclusiveAccess(0x57d04);
    bVar1 = (bool)hasExclusiveAccess(0x57d04);
  } while (!bVar1);
  DAT_00057d04 = 1;
  DataMemoryBarrier(0x1b);
  if (cVar2 != '\0') {
    FUN_00018690();
  }
  if (DAT_00057d05 == '\0') {
    DAT_00055380 = "UndefinedBehaviorSanitizer";
    FUN_0001b27c();
    FUN_000159cc();
    __sanitizer_set_report_path(DAT_000c2ac0);
    FUN_0002212c();
    FUN_0001b95c(DAT_000c2b19,DAT_000c2b1c);
    FUN_000155d4();
    DAT_00057d05 = '\x01';
  }
  DataMemoryBarrier(0x1b);
  DAT_00057d04 = 0;
  return;
}

void FUN_00018690(char *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;

  iVar3 = 0;
  do {
    if (9 < iVar3) {
      FUN_000205b8();
    }
    if (*param_1 == '\0') {
      do {
        ExclusiveAccess(param_1);
        cVar1 = *param_1;
        bVar2 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar2);
      *param_1 = '\x01';
      DataMemoryBarrier(0x1b);
      if (cVar1 == '\0') {
        return;
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}

void __ubsan::RegisterUndefinedBehaviorReport(UndefinedBehaviorReport *param_1)

{
  DAT_00057d08 = param_1;
  return;
}

void __ubsan_on_report(void)

{
  return;
}

UndefinedBehaviorReport *
FUN_000186d8(UndefinedBehaviorReport *param_1,undefined4 param_2,undefined4 param_3,
            undefined4 *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = param_4[3];
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  uVar4 = iVar1 + 1;
  *(undefined4 *)param_1 = param_2;
  *(undefined4 *)(param_1 + 4) = param_3;
  if (uVar4 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                 ,0x1b6,"((i)) < ((size_))",&__DT_PLTGOT,0,0);
  }
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_000187fa:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");

    FUN_0002a4d0();
  }
  uVar5 = (DAT_000c0a70 - 1) + uVar4 & -DAT_000c0a70;
  puVar2 = (undefined1 *)FUN_000221d0(uVar5,"InternalMmapVector",0);
  FUN_0001f840(puVar2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10));
  FUN_00022258(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  uVar3 = *(uint *)(param_1 + 0x10);
  *(undefined1 **)(param_1 + 8) = puVar2;
  *(uint *)(param_1 + 0xc) = uVar5;
  if (uVar3 < uVar4) {
    if (uVar5 < uVar4) {
      if (uVar4 < uVar3) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar3,0,uVar4,0);
      }
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_000187fa;
      uVar5 = (DAT_000c0a70 - 1) + uVar4 & -DAT_000c0a70;
      puVar2 = (undefined1 *)FUN_000221d0(uVar5,"InternalMmapVector");
      FUN_0001f840(puVar2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10));
      FUN_00022258(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
      uVar3 = *(uint *)(param_1 + 0x10);
      *(undefined1 **)(param_1 + 8) = puVar2;
      *(uint *)(param_1 + 0xc) = uVar5;
    }
    FUN_0001f8b0(puVar2 + uVar3,0,uVar4 - uVar3);
    puVar2 = *(undefined1 **)(param_1 + 8);
    *(uint *)(param_1 + 0x10) = uVar4;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  else {
    *(uint *)(param_1 + 0x10) = uVar4;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  *puVar2 = 0;
  __ubsan::RegisterUndefinedBehaviorReport(param_1);
  FUN_00023d74(param_1 + 8,"%s",*param_4);
  __ubsan_on_report();
  return param_1;
}

void __ubsan_get_current_report_data
               (undefined4 *param_1,undefined4 *param_2,int *param_3,int *param_4,int *param_5,
               int *param_6)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  puVar2 = DAT_00057d08;
  if (((param_2 == (undefined4 *)0x0 || param_1 == (undefined4 *)0x0) ||
      (param_4 == (int *)0x0 || param_3 == (int *)0x0)) ||
     (param_6 == (int *)0x0 || param_5 == (int *)0x0)) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_monitor.cc"
                 ,0x30,
                 "((0 && \"Invalid arguments passed to __ubsan_get_current_report_data\")) != (0)",
                 param_4,0,0);
  }
  bVar1 = *(byte *)DAT_00057d08[2];
  if (bVar1 - 0x61 < 0x1a) {
    *(byte *)DAT_00057d08[2] = bVar1 - 0x20;
  }
  piVar5 = (int *)puVar2[1];
  *param_1 = *puVar2;
  iVar3 = *piVar5;
  *param_2 = puVar2[2];
  if (iVar3 == 1) {
    iVar4 = piVar5[2];
    iVar3 = piVar5[3];
    *param_3 = piVar5[1];
    *param_4 = iVar4;
    *param_5 = iVar3;
    *param_6 = 0;
    return;
  }
  *param_3 = (int)"<unknown>";
  *param_5 = 0;
  *param_4 = 0;
  if (iVar3 == 2) {
    *param_6 = piVar5[4];
    return;
  }
  *param_6 = 0;
  return;
}

undefined4 FUN_00018900(undefined4 param_1,undefined4 *param_2)

{
  FUN_00018b48(param_1,*param_2);
  return param_1;
}

int FUN_00018910(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = param_1;
  if (param_2 != 0) {
    while (iVar2 != 0) {
      iVar1 = __dynamic_cast(iVar2,&__cxxabiv1::__class_type_info::typeinfo,
                             &__cxxabiv1::__si_class_type_info::typeinfo,0,param_4);
      if (iVar1 == 0) {
        iVar2 = __dynamic_cast(iVar2,&__cxxabiv1::__class_type_info::typeinfo,
                               &__cxxabiv1::__vmi_class_type_info::typeinfo,0,param_4);
        if ((iVar2 != 0) && (iVar1 = *(int *)(iVar2 + 0xc), iVar1 != 0)) {
          iVar4 = 0;
          do {
            iVar4 = iVar4 + 1;
            if (((*(uint *)(iVar2 + 0x14) & 1) == 0) &&
               (iVar3 = FUN_00018910(*(undefined4 *)(iVar2 + 0x10),
                                     param_2 - ((int)*(uint *)(iVar2 + 0x14) >> 8)), iVar3 != 0)) {
              return iVar3;
            }
            iVar2 = iVar2 + 8;
          } while (iVar1 != iVar4);
        }
        return 0;
      }
      param_1 = 0;
      iVar2 = *(int *)(iVar1 + 8);
    }
  }
  return param_1;
}

bool FUN_000189ac(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  pcVar3 = *(char **)(param_1 + 4);
  if (*(char **)(param_2 + 4) != pcVar3) {
    do {
      if ((*pcVar3 != '*') && (iVar4 = FUN_0001f9a0(), iVar4 == 0)) break;
      iVar4 = __dynamic_cast(param_1,&__cxxabiv1::__class_type_info::typeinfo,
                             &__cxxabiv1::__si_class_type_info::typeinfo,0);
      if (iVar4 == 0) {
        iVar4 = __dynamic_cast(param_1,&__cxxabiv1::__class_type_info::typeinfo,
                               &__cxxabiv1::__vmi_class_type_info::typeinfo,0);
        if (iVar4 == 0) {
          return false;
        }
        if (*(int *)(iVar4 + 0xc) == 0) {
          return false;
        }
        iVar6 = 0;
        iVar7 = iVar4;
        while( true ) {
          puVar1 = (uint *)(iVar7 + 0x14);
          iVar6 = iVar6 + 1;
          if ((*puVar1 & 1) != 0) {
            return true;
          }
          puVar2 = (undefined4 *)(iVar7 + 0x10);
          iVar7 = iVar7 + 8;
          iVar5 = FUN_000189ac(*puVar2,param_2,param_3 - ((int)*puVar1 >> 8));
          if (iVar5 != 0) break;
          if (*(int *)(iVar4 + 0xc) == iVar6) {
            return false;
          }
        }
        return true;
      }
      param_1 = *(int *)(iVar4 + 8);
      pcVar3 = *(char **)(param_1 + 4);
    } while (pcVar3 != *(char **)(param_2 + 4));
  }
  return param_3 == 0;
}

int FUN_00018a60(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;

  puVar7 = (undefined *)(param_3 & 0xffff ^ 1);
  iVar6 = 5;
  puVar3 = puVar7;
  do {
    uVar4 = *(uint *)(&DAT_00057f0c + (int)puVar3 * 4);
    puVar2 = puVar3 + (param_3 >> 0x10);
    if ((uVar4 == 0) || (param_3 == uVar4)) {
      iVar6 = (int)puVar3 << 2;
      goto LAB_00018aae;
    }
    puVar3 = puVar2 + 1;
    if ((undefined *)0x10000 < puVar3) {
      puVar3 = puVar2 + -0x10000;
    }
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  puVar3 = &DAT_00057f0c;
  iVar6 = (int)puVar7 * 4;
  uVar4 = *(uint *)(&DAT_00057f0c + (int)puVar7 * 4);
LAB_00018aae:
  if (uVar4 == param_3) {
    *(uint *)(__ubsan_vptr_type_cache + (uVar4 & 0x7f) * 4) = uVar4;
    return 1;
  }
  iVar5 = *param_1;
  iVar1 = FUN_00022f30(iVar5 + -8,8,puVar2,puVar3,param_4);
  if ((((iVar1 == 0) || (*(int *)(iVar5 + -4) == 0)) ||
      (iVar1 = *(int *)(iVar5 + -8), 0x200000 < iVar1 + 0x100000U)) ||
     ((iVar5 = __dynamic_cast(*(int *)(iVar5 + -4),&std::type_info::typeinfo,
                              &__cxxabiv1::__class_type_info::typeinfo,0), iVar5 == 0 ||
      (iVar1 = FUN_000189ac(iVar5,param_2,-iVar1), iVar1 == 0)))) {
    return 0;
  }
  *(uint *)(&DAT_00057f0c + iVar6) = param_3;
  *(uint *)(__ubsan_vptr_type_cache + (param_3 & 0x7f) * 4) = param_3;
  return iVar1;
}

undefined4 * FUN_00018b48(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;

  iVar1 = FUN_00022f30(param_2 + -8,8);
  if ((iVar1 == 0) || (iVar1 = *(int *)(param_2 + -4), iVar1 == 0)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  iVar4 = *(int *)(param_2 + -8);
  if (0x200000 < iVar4 + 0x100000U) {
    param_1[1] = iVar4;
    *param_1 = 0;
    param_1[2] = 0;
    return param_1;
  }
  iVar2 = FUN_00018910(iVar1,-iVar4);
  if (iVar2 == 0) {
    pcVar3 = "<unknown>";
  }
  else {
    pcVar3 = *(char **)(iVar2 + 4);
  }
  *param_1 = *(undefined4 *)(iVar1 + 4);
  param_1[1] = -iVar4;
  param_1[2] = pcVar3;
  return param_1;
}

undefined8 FUN_00018bac(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  psVar3 = (short *)*param_1;
  if ((*psVar3 != 0) || (psVar3 = (short *)(uint)(ushort)psVar3[1], -1 < (int)psVar3 << 0x1f)) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.cc"
                 ,0x16,"((getType().isSignedIntegerTy())) != (0)",psVar3,0,0);
  }
  uVar4 = 1 << ((int)psVar3 >> 1 & 0xffU);
  if (uVar4 < 0x21) {
    uVar2 = param_1[1];
    iVar1 = -uVar4;
    uVar5 = iVar1 + 0x40;
    uVar4 = 0 << (uVar5 & 0xff) | uVar2 << (iVar1 + 0x20U & 0xff) | uVar2 >> (0x20 - uVar5 & 0xff);
    uVar6 = iVar1 + 0x20;
    bVar7 = -1 < (int)uVar6;
    if (bVar7) {
      uVar6 = (int)uVar4 >> (uVar6 & 0xff);
    }
    uVar2 = (uVar2 << (uVar5 & 0xff)) >> (uVar5 & 0xff) | uVar4 << (0x20 - uVar5 & 0xff);
    uVar4 = (int)uVar4 >> (uVar5 & 0xff);
    if (bVar7) {
      uVar2 = uVar2 | uVar6;
    }
  }
  else {
    if (uVar4 != 0x40) {
      if (uVar4 == 0x80) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.cc"
                     ,0x25,
                     "((0 && \"libclang_rt.ubsan was built without __int128 support\")) != (0)",0x80
                     ,0,0);
      }

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.cc"
                   ,0x27,"((0 && \"unexpected bit width\")) != (0)",uVar4,0,0);
    }
    uVar2 = *(uint *)param_1[1];
    uVar4 = ((uint *)param_1[1])[1];
  }
  return CONCAT44(uVar4,uVar2);
}

undefined8 FUN_00018c84(undefined4 *param_1)

{
  ushort *puVar1;
  undefined4 uVar2;
  uint uVar3;
  short *psVar4;
  uint uVar5;

  psVar4 = (short *)*param_1;
  if (*psVar4 == 0) {
    puVar1 = (ushort *)(psVar4 + 1);
    psVar4 = (short *)(uint)*puVar1;
    uVar3 = (uint)psVar4 & 1;
    if ((*puVar1 & 1) == 0) {
      uVar5 = 1 << ((int)psVar4 >> 1 & 0xffU);
      if (uVar5 < 0x21) {
        uVar2 = param_1[1];
      }
      else {
        if (uVar5 != 0x40) {
          if (uVar5 == 0x80) {

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.cc"
                         ,0x35,
                         "((0 && \"libclang_rt.ubsan was built without __int128 support\")) != (0)",
                         0x80,0,0);
          }

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.cc"
                       ,0x37,"((0 && \"unexpected bit width\")) != (0)",uVar5,0,0);
        }
        uVar2 = *(undefined4 *)param_1[1];
        uVar3 = ((undefined4 *)param_1[1])[1];
      }
      return CONCAT44(uVar3,uVar2);
    }
  }

  FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.cc"
               ,0x2b,"((getType().isUnsignedIntegerTy())) != (0)",psVar4,0,0);
}

void FUN_00018d20(undefined4 *param_1)

{
  int extraout_r1;

  if ((*(short *)*param_1 == 0) && (-1 < (int)((uint)(ushort)((short *)*param_1)[1] << 0x1f))) {
    FUN_00018c84();
    return;
  }
  FUN_00018bac(param_1);
  if (extraout_r1 < 0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.cc"
                 ,0x3e,"((Val >= 0)) != (0)",extraout_r1,0,0);
  }
  return;
}

undefined4 FUN_00018d6c(undefined4 *param_1)

{
  ushort uVar1;
  short *psVar2;
  float local_c [2];

  psVar2 = (short *)*param_1;
  if (*psVar2 != 1) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.cc"
                 ,0x46,"((getType().isFloatTy())) != (0)",psVar2,0,0);
  }
  uVar1 = psVar2[1];
  if (uVar1 < 0x21) {
    if (uVar1 == 0x20) {
      FUN_0001f840(local_c,param_1 + 1,4);
      return SUB84((double)local_c[0],0);
    }
    goto LAB_00018db6;
  }
  if (uVar1 != 0x60) {
    if (uVar1 < 0x61) {
      if ((uVar1 != 0x40) && (uVar1 != 0x50)) {
LAB_00018db6:

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_value.cc"
                     ,0x6c,"((0 && \"unexpected floating point bit width\")) != (0)",uVar1,0,0);
      }
    }
    else if (uVar1 != 0x80) goto LAB_00018db6;
  }
  return (int)*(undefined8 *)param_1[1];
}

char * __sancov_default_options(void)

{
  return "";
}

void FUN_00018e14(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [20];

  DAT_00097f10 = 1;
  FUN_0001f78c(auStack_28);
  puVar1 = (undefined4 *)FUN_00018ff0(&DAT_000c2ba4,8);
  puVar1[1] = &DAT_00097f10;
  *puVar1 = &DAT_000545b4;
  FUN_0001f740(auStack_28,"symbolize",puVar1,
               "If set, converage information will be symbolized by sancov tool after dumping.");
  puVar1 = (undefined4 *)FUN_00018ff0(&DAT_000c2ba4,8);
  *puVar1 = &DAT_000545b4;
  puVar1[1] = 0x97f11;
  FUN_0001f740(auStack_28,&DAT_00039d1c,puVar1,"Print flags help.");
  uVar2 = __sancov_default_options();
  FUN_0001f724(auStack_28,uVar2);
  uVar2 = FUN_00020694("SANCOV_OPTIONS");
  FUN_0001f724(auStack_28,uVar2);
  FUN_0001f388();
  if (DAT_00097f10._1_1_ == '\0') {
    return;
  }
  FUN_0001f40c(auStack_28);
  return;
}

void FUN_00018ec8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_00097f40 = 1;
  FUN_00023d54("FATAL: %s: internal allocator is out of memory trying to allocate 0x%zx bytes\n",
               DAT_00055380,param_1,&DAT_00055380,param_4);

  FUN_0002a4d0();
}

undefined * FUN_00018efc(void)

{
  bool bVar1;
  char cVar2;

  cVar2 = DAT_00097f48;
  DataMemoryBarrier(0x1b);
  if (DAT_00097f44 == '\0') {
    do {
      ExclusiveAccess(0x97f48);
      bVar1 = (bool)hasExclusiveAccess(0x97f48);
    } while (!bVar1);
    DAT_00097f48 = 1;
    DataMemoryBarrier(0x1b);
    if (cVar2 != '\0') {
      FUN_00018690();
    }
    if (DAT_00097f44 == '\0') {
      FUN_0001f8b0(&DAT_0009eb80,0,0x1000);
      FUN_0001f8b0(&DAT_0009fb80,0,0xd80);
      FUN_0001f8b0(&DAT_000a0900,0,0x20124);
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      DAT_000a0904 = &DAT_000a0908;
      DAT_000a0900 = DAT_000c0a70;
      FUN_0001f8b0(&DAT_000c0a24,0,0x14);
      DAT_000c0a24 = &DAT_000c0a24;
      DAT_000c0a28 = &DAT_000c0a24;
      DataMemoryBarrier(0x1b);
      DAT_00097f44 = '\x01';
    }
    DataMemoryBarrier(0x1b);
    DAT_00097f48 = '\0';
  }
  return &DAT_0009eb80;
}

int FUN_00018ff0(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  if ((DAT_00055374 & DAT_00055374 - 1) != 0) {
    FUN_0001ddd8("IsPowerOfTwo(boundary)");

    FUN_0002a4d0();
  }
  iVar3 = param_1[1];
  uVar4 = param_2 + (DAT_00055374 - 1) & -DAT_00055374;
  if (*param_1 - iVar3 < (int)uVar4) {
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    uVar5 = DAT_000c0a70;
    if (DAT_000c0a70 < uVar4) {
      uVar5 = uVar4;
    }
    iVar3 = FUN_000221d0(uVar5,"Allocate",0);
    pcVar1 = DAT_00097f4c;
    iVar2 = iVar3 + uVar5;
    param_1[1] = iVar3;
    *param_1 = iVar2;
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(iVar3,uVar5);
      iVar2 = *param_1;
      iVar3 = param_1[1];
    }
    if (iVar2 - iVar3 < (int)uVar4) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator.cc"
                   ,0xd4,"((allocated_end_ - allocated_current_ >= (sptr)size)) != (0)",iVar3,0,0);
    }
  }
  param_1[1] = uVar4 + iVar3;
  return iVar3;
}

bool FUN_000190f8(void)

{
  return DAT_00097f40 != '\0';
}

undefined4 * FUN_00019148(uint param_1,int param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;

  cVar2 = DAT_00097f54;
  if (0xfffffff7 < param_1) {
    return (undefined4 *)0x0;
  }
  iVar5 = param_1 + 8;
  if (param_3 == 0) {
    param_3 = 8;
  }
  if (param_2 == 0) {
    do {
      ExclusiveAccess(0x97f54);
      bVar1 = (bool)hasExclusiveAccess(0x97f54);
    } while (!bVar1);
    DAT_00097f54 = 1;
    DataMemoryBarrier(0x1b);
    if (cVar2 != '\0') {
      FUN_00018690();
    }
    uVar3 = FUN_00018efc();
    puVar4 = (undefined4 *)FUN_00019fbc(uVar3,&DAT_00097f58,iVar5,param_3);
    DataMemoryBarrier(0x1b);
    DAT_00097f54 = '\0';
  }
  else {
    uVar3 = FUN_00018efc();
    puVar4 = (undefined4 *)FUN_00019fbc(uVar3,param_2,iVar5,param_3);
  }
  if (puVar4 == (undefined4 *)0x0) {

    FUN_00018ec8(iVar5);
  }
  *puVar4 = 0xbcebc041;
  puVar4[1] = 0x6a6cb03a;
  return puVar4 + 2;
}

int FUN_0001922c(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  cVar2 = DAT_00097f54;
  if (param_1 == 0) {
    iVar5 = FUN_00019148(param_2,param_3);
    return iVar5;
  }
  if (0xfffffff7 < param_2) {
    return 0;
  }
  iVar5 = param_2 + 8;
  if (*(int *)(param_1 + -4) != 0x6a6cb03a || *(int *)(param_1 + -8) != -0x43143fbf) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator.cc"
                 ,0xa5,"((kBlockMagic)) == ((((u64*)addr)[0]))",param_4,0xbcebc041,0x6a6cb03a,
                 *(int *)(param_1 + -8),*(int *)(param_1 + -4));
  }
  if (param_3 == 0) {
    do {
      ExclusiveAccess(0x97f54);
      bVar1 = (bool)hasExclusiveAccess(0x97f54);
    } while (!bVar1);
    DAT_00097f54 = 1;
    DataMemoryBarrier(0x1b);
    if (cVar2 != '\0') {
      FUN_00018690();
    }
    uVar3 = FUN_00018efc();
    iVar4 = FUN_0001a4a8(uVar3,&DAT_00097f58,param_1 + -8,iVar5,8);
    DataMemoryBarrier(0x1b);
    DAT_00097f54 = '\0';
  }
  else {
    uVar3 = FUN_00018efc();
    iVar4 = FUN_0001a4a8(uVar3,param_3,param_1 + -8,iVar5,8);
  }
  if (iVar4 == 0) {

    FUN_00018ec8(iVar5);
  }
  return iVar4 + 8;
}

void FUN_00019314(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined *puVar9;
  uint uVar10;
  uint uVar11;
  undefined *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  undefined8 uVar21;

  if (param_1 == 0) {
    return;
  }
  uVar15 = param_1 - 8;
  if (*(int *)(param_1 + -4) != 0x6a6cb03a || *(int *)(param_1 + -8) != -0x43143fbf) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator.cc"
                 ,0xbd,"((kBlockMagic)) == ((((u64*)addr)[0]))",0x6a6cb03a,0xbcebc041,0x6a6cb03a,
                 *(int *)(param_1 + -8),*(int *)(param_1 + -4));
  }
  *(undefined8 *)(param_1 + -8) = 0;
  cVar1 = DAT_00097f54;
  if (param_2 == 0) {
    do {
      ExclusiveAccess(0x97f54);
      bVar20 = (bool)hasExclusiveAccess(0x97f54);
    } while (!bVar20);
    DAT_00097f54 = 1;
    DataMemoryBarrier(0x1b);
    if (cVar1 != '\0') {
      FUN_00018690();
    }
    iVar3 = FUN_00018efc();
    bVar2 = *(byte *)(iVar3 + (uVar15 >> 0x14));
    uVar17 = (uint)bVar2;
    if (uVar17 == 0) {
      iVar7 = *(int *)(iVar3 + 0x1d80);
      if ((uVar15 & iVar7 - 1U) != 0) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x123,"((IsAligned(p, page_size_))) != (0)",iVar7,0,0);
      }
      puVar16 = (undefined4 *)(uVar15 - iVar7);
      pcVar4 = (char *)(iVar3 + 0x21ea0);
      do {
        ExclusiveAccess(pcVar4);
        cVar1 = *pcVar4;
        bVar20 = (bool)hasExclusiveAccess(pcVar4);
      } while (!bVar20);
      *pcVar4 = '\x01';
      DataMemoryBarrier(0x1b);
      if (cVar1 != '\0') {
        FUN_00018690();
      }
      uVar15 = puVar16[3];
      iVar14 = *(int *)(iVar3 + 0x1d84);
      puVar6 = *(undefined4 **)(iVar14 + uVar15 * 4);
      iVar7 = (int)puVar6 >> 0x1f;
      if (iVar7 != (int)puVar16 >> 0x1f || puVar6 != puVar16) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x88,"((chunks_[idx])) == ((h))",iVar7,puVar6,iVar7,puVar16,
                     (int)puVar16 >> 0x1f);
      }
      uVar17 = *(uint *)(&DAT_00021d88 + iVar3);
      if (uVar17 <= uVar15) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x89,"((idx)) < ((n_chunks_))",&DAT_00021d80 + iVar3,uVar15,0,uVar17,0);
      }
      iVar13 = puVar16[1];
      iVar19 = *(int *)(iVar14 + (uVar17 - 1) * 4);
      *(uint *)(&DAT_00021d88 + iVar3) = uVar17 - 1;
      iVar7 = *(int *)(iVar3 + 0x21eac);
      *(int *)(iVar14 + uVar15 * 4) = iVar19;
      *(uint *)(iVar19 + 0xc) = uVar15;
      (&DAT_00021d8c)[iVar3] = 0;
      *(int *)(&DAT_00021d98 + iVar3) = *(int *)(&DAT_00021d98 + iVar3) - iVar13;
      *(int *)(&DAT_00021d94 + iVar3) = *(int *)(&DAT_00021d94 + iVar3) + 1;
      *(int *)(iVar3 + 0x21eac) = iVar7 - iVar13;
      *(int *)(iVar3 + 0x21eb0) = *(int *)(iVar3 + 0x21eb0) - iVar13;
      DataMemoryBarrier(0x1b);
      *(undefined1 *)(iVar3 + 0x21ea0) = 0;
      FUN_00022258(*puVar16,puVar16[1]);
    }
    else {
      uVar8 = CONCAT22(CONCAT11(bVar2,bVar2),CONCAT11(bVar2,bVar2));
      uVar21 = VectorShiftRight(CONCAT44(uVar8,uVar8),0x38);
      if (0x35 < uVar17) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                     ,0xaf,"((class_id)) < ((kNumClasses))",uVar15 >> 0x14,uVar21,0x36,0);
      }
      iVar14 = uVar17 * 0x200;
      puVar9 = &DAT_00097f58;
      iVar7 = *(int *)(&DAT_00097f5c + iVar14);
      if (iVar7 == 0) {
        uVar10 = 1;
LAB_00019760:
        *(uint *)(puVar9 + 0x208) = uVar10 * 0x10;
        *(undefined4 *)(puVar9 + 0x204) = 0x7c;
        if (uVar10 * 0x10 == 0x100) {
          uVar8 = 0;
        }
        else {
          uVar8 = 0x10;
        }
        *(undefined4 *)(puVar9 + 0x20c) = uVar8;
        puVar12 = puVar9;
        uVar11 = uVar10;
LAB_0001977a:
        uVar10 = uVar11 + 1;
        puVar9 = puVar12 + 0x200;
        if (uVar10 == 0x35) {
          *(undefined4 *)(puVar12 + 0x404) = 0x7c;
          *(undefined4 *)(puVar12 + 0x408) = 0x100;
          *(undefined4 *)(puVar12 + 0x40c) = 0;
          goto LAB_000197e4;
        }
        if (0x10 < uVar10) goto code_r0x0001978a;
        goto LAB_00019760;
      }
LAB_000194d4:
      if (*(int *)(&DAT_00097f58 + iVar14) == iVar7) {
        FUN_0001a3a8(&DAT_00097f58,&DAT_00097f58 + iVar14,iVar3,uVar17);
      }
      iVar3 = *(int *)(&DAT_00097f58 + iVar14);
      *(int *)(&DAT_00097f58 + iVar14) = iVar3 + 1;
      DAT_0009eb60 = DAT_0009eb60 - *(int *)(&DAT_00097f60 + iVar14);
      *(uint *)(&DAT_00097f58 + (iVar3 + uVar17 * 0x80 + 4) * 4) = uVar15;
    }
    DataMemoryBarrier(0x1b);
    DAT_00097f54 = 0;
    return;
  }
  iVar3 = FUN_00018efc();
  bVar2 = *(byte *)(iVar3 + (uVar15 >> 0x14));
  uVar17 = (uint)bVar2;
  if (uVar17 == 0) {
    iVar7 = *(int *)(iVar3 + 0x1d80);
    if ((uVar15 & iVar7 - 1U) != 0) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0x123,"((IsAligned(p, page_size_))) != (0)",iVar7,0,0);
    }
    puVar16 = (undefined4 *)(uVar15 - iVar7);
    pcVar4 = (char *)(iVar3 + 0x21ea0);
    do {
      ExclusiveAccess(pcVar4);
      cVar1 = *pcVar4;
      bVar20 = (bool)hasExclusiveAccess(pcVar4);
    } while (!bVar20);
    *pcVar4 = '\x01';
    DataMemoryBarrier(0x1b);
    if (cVar1 != '\0') {
      FUN_00018690();
    }
    uVar15 = puVar16[3];
    iVar14 = *(int *)(iVar3 + 0x1d84);
    puVar6 = *(undefined4 **)(iVar14 + uVar15 * 4);
    iVar7 = (int)puVar6 >> 0x1f;
    if (iVar7 != (int)puVar16 >> 0x1f || puVar6 != puVar16) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0x88,"((chunks_[idx])) == ((h))",iVar7,puVar6,iVar7,puVar16,(int)puVar16 >> 0x1f
                  );
    }
    uVar17 = *(uint *)(&DAT_00021d88 + iVar3);
    if (uVar17 <= uVar15) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0x89,"((idx)) < ((n_chunks_))",&DAT_00021d80 + iVar3,uVar15,0,uVar17,0);
    }
    iVar13 = puVar16[1];
    iVar19 = *(int *)(iVar14 + (uVar17 - 1) * 4);
    *(uint *)(&DAT_00021d88 + iVar3) = uVar17 - 1;
    iVar7 = *(int *)(iVar3 + 0x21eac);
    *(int *)(iVar14 + uVar15 * 4) = iVar19;
    *(uint *)(iVar19 + 0xc) = uVar15;
    (&DAT_00021d8c)[iVar3] = 0;
    *(int *)(&DAT_00021d98 + iVar3) = *(int *)(&DAT_00021d98 + iVar3) - iVar13;
    *(int *)(&DAT_00021d94 + iVar3) = *(int *)(&DAT_00021d94 + iVar3) + 1;
    *(int *)(iVar3 + 0x21eac) = iVar7 - iVar13;
    *(int *)(iVar3 + 0x21eb0) = *(int *)(iVar3 + 0x21eb0) - iVar13;
    DataMemoryBarrier(0x1b);
    *(undefined1 *)(iVar3 + 0x21ea0) = 0;
    FUN_00022258(*puVar16,puVar16[1]);
    return;
  }
  uVar8 = CONCAT22(CONCAT11(bVar2,bVar2),CONCAT11(bVar2,bVar2));
  uVar21 = VectorShiftRight(CONCAT44(uVar8,uVar8),0x38);
  if (0x35 < uVar17) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                 ,0xaf,"((class_id)) < ((kNumClasses))",uVar15 >> 0x14,uVar21,0x36,0);
  }
  iVar13 = uVar17 * 0x200;
  iVar14 = param_2 + iVar13;
  iVar7 = *(int *)(iVar14 + 4);
  if (iVar7 != 0) {
LAB_00019446:
    iVar19 = *(int *)(param_2 + iVar13);
    if (iVar19 == iVar7) {
      FUN_0001a3a8(param_2,iVar14,iVar3,uVar17);
      iVar19 = *(int *)(param_2 + iVar13);
    }
    *(int *)(param_2 + iVar13) = iVar19 + 1;
    *(uint *)(param_2 + (iVar19 + uVar17 * 0x80 + 4) * 4) = uVar15;
    *(int *)(param_2 + 0x6c08) = *(int *)(param_2 + 0x6c08) - *(int *)(param_2 + iVar13 + 8);
    return;
  }
  uVar10 = 1;
  iVar7 = param_2;
LAB_000195f4:
  *(uint *)(iVar7 + 0x208) = uVar10 * 0x10;
  *(undefined4 *)(iVar7 + 0x204) = 0x7c;
  if (uVar10 * 0x10 == 0x100) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0x10;
  }
  *(undefined4 *)(iVar7 + 0x20c) = uVar8;
  uVar11 = uVar10;
  iVar19 = iVar7;
LAB_0001960e:
  uVar10 = uVar11 + 1;
  iVar7 = iVar19 + 0x200;
  if (uVar10 == 0x35) {
    *(undefined4 *)(iVar19 + 0x404) = 0x7c;
    *(undefined4 *)(iVar19 + 0x408) = 0x100;
    *(undefined4 *)(iVar19 + 0x40c) = 0;
    goto LAB_000196ee;
  }
  if (0x10 < uVar10) goto code_r0x0001961e;
  goto LAB_000195f4;
code_r0x0001978a:
  uVar5 = 0x100 << (uVar11 - 0xf >> 2 & 0xff);
  iVar7 = (uVar11 - 0xf & 3) * (uVar5 >> 2) + uVar5;
  uVar5 = __aeabi_uidiv(0x4000,iVar7);
  *(int *)(puVar12 + 0x408) = iVar7;
  *(undefined4 *)(puVar12 + 0x40c) = 0;
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  if (0x3d < uVar5) {
    uVar5 = 0x3e;
  }
  bVar20 = uVar11 == 0x34;
  *(uint *)(puVar12 + 0x404) = uVar5 << 1;
  puVar12 = puVar9;
  uVar11 = uVar10;
  if (bVar20) {
LAB_000197e4:
    iVar7 = *(int *)(&DAT_00097f5c + iVar14);
    goto LAB_000194d4;
  }
  goto LAB_0001977a;
code_r0x0001961e:
  uVar5 = 0x100 << (uVar11 - 0xf >> 2 & 0xff);
  iVar18 = (uVar11 - 0xf & 3) * (uVar5 >> 2) + uVar5;
  uVar5 = __aeabi_uidiv(0x4000,iVar18);
  *(int *)(iVar19 + 0x408) = iVar18;
  *(undefined4 *)(iVar19 + 0x40c) = 0;
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  if (0x3d < uVar5) {
    uVar5 = 0x3e;
  }
  bVar20 = uVar11 == 0x34;
  *(uint *)(iVar19 + 0x404) = uVar5 << 1;
  uVar11 = uVar10;
  iVar19 = iVar7;
  if (bVar20) {
LAB_000196ee:
    iVar7 = *(int *)(iVar14 + 4);
    goto LAB_00019446;
  }
  goto LAB_0001960e;
}

undefined4 FUN_000198f8(int param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  int local_108;
  undefined4 *local_e8 [49];

  iVar14 = (param_4 + 0x40) * 0x40;
  pcVar11 = (char *)(param_1 + iVar14);
  do {
    ExclusiveAccess(pcVar11);
    cVar1 = *pcVar11;
    bVar15 = (bool)hasExclusiveAccess(pcVar11);
  } while (!bVar15);
  *pcVar11 = '\x01';
  DataMemoryBarrier(0x1b);
  if (cVar1 != '\0') {
    FUN_00018690(pcVar11);
  }
  iVar14 = iVar14 + 4;
  iVar6 = *(int *)(param_1 + iVar14);
  if (iVar6 == 0) {
    puVar2 = (undefined4 *)FUN_00022368(0x100000,0x100000,DAT_00055378);
    if (puVar2 == (undefined4 *)0x0) {
LAB_00019b7a:
      uVar4 = 0;
      goto LAB_00019a8a;
    }
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 0x100000;
    if (((uint)puVar2 & 0xfffff) != 0) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_primary32.h"
                   ,0x126,"((IsAligned(res, kRegionSize))) != (0)",(uint)puVar2 & 0xfffff,0,0);
    }
    uVar7 = (uint)puVar2 >> 0x14;
    if (*(char *)(param_1 + uVar7) != '\0') {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_bytemap.h"
                   ,0x19,"((0U)) == ((map_[idx]))",uVar7,0,*(char *)(param_1 + uVar7),0);
    }
    *(char *)(param_1 + uVar7) = (char)param_4;
    if (param_4 == 0x35) {
      iVar6 = 0x100000;
      uVar7 = 0x3e;
      local_108 = 0x100;
LAB_000199f0:
      puVar8 = (undefined4 *)((int)puVar2 + iVar6);
      puVar9 = puVar8;
      if (puVar2 < puVar8) {
        puVar9 = (undefined4 *)0x0;
        local_e8[0] = puVar2;
        uVar10 = 1;
joined_r0x00019a1a:
        puVar2 = (undefined4 *)((int)puVar2 + local_108);
        if (puVar2 < puVar8) {
          bVar15 = uVar10 == 0x2f;
          local_e8[uVar10] = puVar2;
          uVar10 = uVar10 + 1;
          if (bVar15) {
            uVar10 = 0;
            do {
              if (puVar9 == (undefined4 *)0x0) goto LAB_00019ae2;
              iVar6 = puVar9[1];
              uVar13 = iVar6 + 1;
              while( true ) {
                puVar9[1] = uVar13;
                puVar9[iVar6 + 2] = local_e8[uVar10];
                if (uVar13 != uVar7) break;
                iVar6 = *(int *)(pcVar11 + 4);
                if (iVar6 == 0) {
                  *puVar9 = 0;
                  *(undefined4 **)(pcVar11 + 8) = puVar9;
                  *(undefined4 **)(pcVar11 + 0xc) = puVar9;
                  pcVar11[4] = '\x01';
                  pcVar11[5] = '\0';
                  pcVar11[6] = '\0';
                  pcVar11[7] = '\0';
                }
                else {
                  puVar5 = *(undefined4 **)(pcVar11 + 0xc);
                  *puVar9 = 0;
                  *puVar5 = puVar9;
                  *(int *)(pcVar11 + 4) = iVar6 + 1;
                  *(undefined4 **)(pcVar11 + 0xc) = puVar9;
                }
                uVar10 = uVar10 + 1;
                if (0x2f < uVar10) {
                  puVar9 = (undefined4 *)0x0;
                  uVar10 = 0;
                  goto joined_r0x00019a1a;
                }
LAB_00019ae2:
                uVar13 = *(uint *)(param_3 + param_4 * 0x200 + 0xc);
                if (uVar13 == 0) {
                  puVar9 = local_e8[uVar10];
                }
                else {
                  if (0x35 < uVar13) {

                    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                                 ,0xa0,"((class_id)) < ((kNumClasses))",uVar13,uVar13,0,0x36,0);
                  }
                  iVar12 = uVar13 * 0x200;
                  iVar6 = *(int *)(param_3 + iVar12);
                  if (iVar6 == 0) {
                    iVar6 = FUN_00019d84(param_3,param_3 + iVar12);
                    if (iVar6 == 0) goto LAB_00019b7a;
                    iVar6 = *(int *)(param_3 + iVar12);
                  }
                  *(int *)(param_3 + iVar12) = iVar6 + -1;
                  puVar9 = *(undefined4 **)(param_3 + (uVar13 * 0x80 + iVar6 + -1 + 4) * 4);
                  HintPreloadData(*(undefined4 *)(param_3 + (iVar6 + uVar13 * 0x80 + 2) * 4));
                  *(int *)(param_3 + 0x6c08) =
                       *(int *)(iVar12 + param_3 + 8) + *(int *)(param_3 + 0x6c08);
                }
                if (puVar9 == (undefined4 *)0x0) goto LAB_00019b7a;
                iVar6 = 0;
                uVar13 = 1;
                puVar9[1] = 0;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < 0x30);
            uVar10 = 0;
          }
          goto joined_r0x00019a1a;
        }
        if (uVar10 == 0) {
          if (puVar9 == (undefined4 *)0x0) goto LAB_00019a62;
          uVar3 = puVar9[1];
        }
        else {
          uVar13 = 0;
          do {
            if (puVar9 == (undefined4 *)0x0) goto LAB_00019bfc;
            iVar6 = puVar9[1];
            uVar3 = iVar6 + 1;
            while( true ) {
              puVar9[1] = uVar3;
              puVar9[iVar6 + 2] = local_e8[uVar13];
              if (uVar3 != uVar7) break;
              iVar6 = *(int *)(pcVar11 + 4);
              if (iVar6 == 0) {
                *puVar9 = 0;
                *(undefined4 **)(pcVar11 + 8) = puVar9;
                *(undefined4 **)(pcVar11 + 0xc) = puVar9;
                pcVar11[4] = '\x01';
                pcVar11[5] = '\0';
                pcVar11[6] = '\0';
                pcVar11[7] = '\0';
              }
              else {
                puVar2 = *(undefined4 **)(pcVar11 + 0xc);
                *puVar9 = 0;
                *puVar2 = puVar9;
                *(int *)(pcVar11 + 4) = iVar6 + 1;
                *(undefined4 **)(pcVar11 + 0xc) = puVar9;
              }
              uVar13 = uVar13 + 1;
              if (uVar10 <= uVar13) goto LAB_00019a62;
LAB_00019bfc:
              uVar3 = *(uint *)(param_3 + param_4 * 0x200 + 0xc);
              if (uVar3 == 0) {
                puVar9 = local_e8[uVar13];
              }
              else {
                if (0x35 < uVar3) {

                  FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                               ,0xa0,"((class_id)) < ((kNumClasses))",uVar3,uVar3,0,0x36,0);
                }
                iVar12 = uVar3 * 0x200;
                iVar6 = *(int *)(param_3 + iVar12);
                if (iVar6 == 0) {
                  iVar6 = FUN_00019d84(param_3,param_3 + iVar12);
                  if (iVar6 == 0) goto LAB_00019b7a;
                  iVar6 = *(int *)(param_3 + iVar12);
                }
                *(int *)(param_3 + iVar12) = iVar6 + -1;
                HintPreloadData(*(undefined4 *)(param_3 + (iVar6 + uVar3 * 0x80 + 2) * 4));
                puVar9 = *(undefined4 **)(param_3 + (uVar3 * 0x80 + iVar6 + -1 + 4) * 4);
                *(int *)(param_3 + 0x6c08) =
                     *(int *)(param_3 + 0x6c08) + *(int *)(iVar12 + param_3 + 8);
              }
              if (puVar9 == (undefined4 *)0x0) goto LAB_00019b7a;
              iVar6 = 0;
              uVar3 = 1;
              puVar9[1] = 0;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar10);
        }
        if (uVar3 == 0) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_primary32.h"
                       ,0x169,"((b->Count())) > ((0))",puVar9,0,0);
        }
        iVar6 = *(int *)(pcVar11 + 4);
        if (iVar6 == 0) {
          *puVar9 = 0;
          *(undefined4 **)(pcVar11 + 8) = puVar9;
          *(undefined4 **)(pcVar11 + 0xc) = puVar9;
          pcVar11[4] = '\x01';
          pcVar11[5] = '\0';
          pcVar11[6] = '\0';
          pcVar11[7] = '\0';
        }
        else {
          puVar2 = *(undefined4 **)(pcVar11 + 0xc);
          *puVar9 = 0;
          *puVar2 = puVar9;
          *(int *)(pcVar11 + 4) = iVar6 + 1;
          *(undefined4 **)(pcVar11 + 0xc) = puVar9;
        }
      }
    }
    else {
      if (param_4 < 0x11) {
        local_108 = param_4 << 4;
      }
      else {
        uVar7 = 0x100 << (param_4 - 0x10 >> 2 & 0xff);
        local_108 = (param_4 - 0x10 & 3) * (uVar7 >> 2) + uVar7;
      }
      iVar6 = __aeabi_uidiv(0x100000,local_108);
      puVar9 = (undefined4 *)0x0;
      if (local_108 != 0) {
        uVar7 = __aeabi_uidiv(0x4000,local_108);
        if (0x3f < uVar7) {
          uVar7 = 0x40;
        }
        iVar6 = iVar6 * local_108;
        if (uVar7 == 0) {
          uVar7 = 1;
        }
        if (0x3d < uVar7) {
          uVar7 = 0x3e;
        }
        goto LAB_000199f0;
      }
    }
LAB_00019a62:
    iVar6 = *(int *)(param_1 + iVar14);
    if (iVar6 == 0) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_list.h"
                   ,0x40,"((!empty())) != (0)",puVar9,0,0);
    }
  }
  iVar12 = param_1 + param_4 * 0x40;
  uVar4 = *(undefined4 *)(param_1 + iVar14 + 4);
  iVar14 = **(int **)(iVar12 + 0x1008);
  *(int *)(iVar12 + 0x1008) = iVar14;
  if (iVar14 == 0) {
    *(undefined4 *)(iVar12 + 0x100c) = 0;
  }
  *(int *)(iVar12 + 0x1004) = iVar6 + -1;
LAB_00019a8a:
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(param_1 + (param_4 + 0x40) * 0x40) = 0;
  return uVar4;
}

undefined4 FUN_00019d84(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  bool bVar15;

  if (param_2[1] == 0) {
    uVar12 = 1;
    iVar1 = param_1;
    do {
      *(uint *)(iVar1 + 0x208) = uVar12 * 0x10;
      if (uVar12 * 0x10 == 0x100) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0x10;
      }
      *(undefined4 *)(iVar1 + 0x204) = 0x7c;
      *(undefined4 *)(iVar1 + 0x20c) = uVar3;
      uVar11 = uVar12;
      iVar14 = iVar1;
      while( true ) {
        uVar12 = uVar11 + 1;
        iVar1 = iVar14 + 0x200;
        if (uVar12 == 0x35) {
          *(undefined4 *)(iVar14 + 0x404) = 0x7c;
          *(undefined4 *)(iVar14 + 0x408) = 0x100;
          *(undefined4 *)(iVar14 + 0x40c) = 0;
          goto LAB_00019d98;
        }
        if (uVar12 < 0x11) break;
        uVar4 = 0x100 << (uVar11 - 0xf >> 2 & 0xff);
        iVar9 = (uVar11 - 0xf & 3) * (uVar4 >> 2) + uVar4;
        uVar4 = __aeabi_uidiv(0x4000,iVar9);
        *(int *)(iVar14 + 0x408) = iVar9;
        *(undefined4 *)(iVar14 + 0x40c) = 0;
        if (uVar4 == 0) {
          uVar4 = 1;
        }
        if (0x3d < uVar4) {
          uVar4 = 0x3e;
        }
        bVar15 = uVar11 == 0x34;
        *(uint *)(iVar14 + 0x404) = uVar4 << 1;
        uVar11 = uVar12;
        iVar14 = iVar1;
        if (bVar15) goto LAB_00019d98;
      }
    } while( true );
  }
LAB_00019d98:
  iVar1 = FUN_000198f8(param_3,param_1 + 0x6c00,param_1,param_4);
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar14 = *(int *)(iVar1 + 4);
    if (iVar14 == 0) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                   ,0xf6,"((b->Count())) > ((0))");
    }
    piVar8 = (int *)(iVar1 + 4);
    piVar2 = piVar8 + iVar14;
    piVar6 = param_2 + 3;
    do {
      piVar8 = piVar8 + 1;
      piVar6 = piVar6 + 1;
      *piVar6 = *piVar8;
    } while (piVar8 != piVar2);
    uVar3 = 1;
    uVar12 = *(uint *)(param_1 + param_4 * 0x200 + 0xc);
    *param_2 = iVar14;
    if (uVar12 != 0) {
      if (0x35 < uVar12) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                     ,0xaf,"((class_id)) < ((kNumClasses))",param_2,uVar12,0,0x36,0);
      }
      iVar9 = uVar12 * 0x200;
      iVar10 = param_1 + iVar9;
      iVar14 = *(int *)(iVar10 + 4);
      if (iVar14 != 0) {
LAB_00019e06:
        iVar7 = *(int *)(param_1 + iVar9);
        if (iVar7 == iVar14) {
          FUN_0001a3a8(param_1,iVar10,param_3,uVar12);
          iVar7 = *(int *)(param_1 + iVar9);
        }
        *(int *)(param_1 + iVar9) = iVar7 + 1;
        *(int *)(param_1 + (iVar7 + uVar12 * 0x80 + 4) * 4) = iVar1;
        *(int *)(param_1 + 0x6c08) = *(int *)(param_1 + 0x6c08) - *(int *)(param_1 + iVar9 + 8);
        return 1;
      }
      uVar11 = 1;
      iVar14 = param_1;
LAB_00019f02:
      *(uint *)(iVar14 + 0x208) = uVar11 * 0x10;
      *(undefined4 *)(iVar14 + 0x204) = 0x7c;
      if (uVar11 * 0x10 == 0x100) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0x10;
      }
      *(undefined4 *)(iVar14 + 0x20c) = uVar3;
      uVar4 = uVar11;
      iVar7 = iVar14;
LAB_00019f1c:
      uVar11 = uVar4 + 1;
      iVar14 = iVar7 + 0x200;
      if (uVar11 == 0x35) {
        *(undefined4 *)(iVar7 + 0x404) = 0x7c;
        *(undefined4 *)(iVar7 + 0x408) = 0x100;
        *(undefined4 *)(iVar7 + 0x40c) = 0;
        goto LAB_00019f88;
      }
      if (0x10 < uVar11) goto code_r0x00019f2c;
      goto LAB_00019f02;
    }
  }
  return uVar3;
code_r0x00019f2c:
  uVar5 = 0x100 << (uVar4 - 0xf >> 2 & 0xff);
  iVar13 = (uVar4 - 0xf & 3) * (uVar5 >> 2) + uVar5;
  uVar5 = __aeabi_uidiv(0x4000,iVar13);
  *(int *)(iVar7 + 0x408) = iVar13;
  *(undefined4 *)(iVar7 + 0x40c) = 0;
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  if (0x3d < uVar5) {
    uVar5 = 0x3e;
  }
  bVar15 = uVar4 == 0x34;
  *(uint *)(iVar7 + 0x404) = uVar5 << 1;
  uVar4 = uVar11;
  iVar7 = iVar14;
  if (bVar15) {
LAB_00019f88:
    iVar14 = *(int *)(iVar10 + 4);
    goto LAB_00019e06;
  }
  goto LAB_00019f1c;
}

uint FUN_00019fbc(int param_1,int param_2,uint param_3,uint param_4)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;

  uVar9 = param_3;
  if (param_3 == 0) {
    uVar9 = 1;
  }
  if (CARRY4(param_4,uVar9)) {
    FUN_00023d54("WARNING: %s: CombinedAllocator allocation overflow: 0x%zx bytes with 0x%zx alignment requested\n"
                 ,DAT_00055380,uVar9);
    return 0;
  }
  if (param_4 < 9) {
    uVar11 = uVar9;
    uVar4 = param_4;
    if (0x20000 < param_3) {
      if ((param_4 & param_4 - 1) != 0) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x53,"((IsPowerOfTwo(alignment))) != (0)",param_4,0,0);
      }
LAB_0001a09c:
      uVar10 = *(uint *)(param_1 + 0x1d80);
      if ((uVar10 & uVar10 - 1) != 0) {
LAB_0001a20a:
        FUN_0001ddd8("IsPowerOfTwo(boundary)");

        FUN_0002a4d0();
      }
      uVar11 = ((uVar10 - 1) + uVar9 & -uVar10) + uVar10;
      if (uVar10 < param_4) {
        uVar11 = uVar11 + param_4;
      }
      if (uVar11 < uVar9) {
        FUN_00023d54("WARNING: %s: LargeMmapAllocator allocation overflow: 0x%zx bytes with 0x%zx alignment requested\n"
                     ,DAT_00055380,uVar11,param_4);
        return 0;
      }
      uVar10 = FUN_000222d4(uVar11,DAT_0005537c);
      if (uVar10 == 0) {
        return 0;
      }
      uVar4 = *(uint *)(param_1 + 0x1d80);
      uVar7 = uVar4 - 1;
      if ((uVar10 & uVar7) != 0) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x62,"((IsAligned(map_beg, page_size_))) != (0)",uVar7,0,0);
      }
      uVar3 = uVar10 + uVar4;
      uVar6 = uVar3 & param_4 - 1;
      if ((uVar6 != 0) && (uVar3 = (uVar3 + param_4) - uVar6, (uVar3 & param_4 - 1) != 0)) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x68,"((IsAligned(res, alignment))) != (0)",uVar7,0,0);
      }
      if ((uVar3 & uVar7) != 0) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x69,"((IsAligned(res, page_size_))) != (0)",uVar7,0,0);
      }
      uVar7 = uVar9 + uVar3;
      if (uVar7 < uVar10) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x6a,"((res + size)) >= ((map_beg))",0,uVar7,0,uVar10,0);
      }
      if (uVar10 + uVar11 < uVar7) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x6b,"((res + size)) <= ((map_end))",0,uVar7,0,uVar10 + uVar11,0);
      }
      puVar13 = (uint *)(uVar3 - uVar4);
      pcVar8 = (char *)(param_1 + 0x21ea0);
      puVar13[2] = uVar9;
      *puVar13 = uVar10;
      puVar13[1] = uVar11;
      do {
        ExclusiveAccess(pcVar8);
        cVar1 = *pcVar8;
        bVar2 = (bool)hasExclusiveAccess(pcVar8);
      } while (!bVar2);
      *pcVar8 = '\x01';
      DataMemoryBarrier(0x1b);
      if (cVar1 != '\0') {
        FUN_00018690(pcVar8);
      }
      uVar9 = *(uint *)(&DAT_00021d88 + param_1);
      if (0x7fff < uVar9) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x15,"((n)) < ((kMaxNumChunks))",&DAT_00021d80 + param_1,uVar9,0,0x8000,0);
      }
      iVar5 = *(int *)(param_1 + 0x1d84);
      uVar10 = *(uint *)(&DAT_00021d9c + param_1);
      iVar12 = param_1 + (0x1f - LZCOUNT(uVar11)) * 4;
      *(uint *)(&DAT_00021d88 + param_1) = uVar9 + 1;
      uVar4 = *(int *)(&DAT_00021d98 + param_1) + uVar11;
      puVar13[3] = uVar9;
      *(uint **)(iVar5 + uVar9 * 4) = puVar13;
      *(uint *)(&DAT_00021d98 + param_1) = uVar4;
      if (uVar10 < uVar4) {
        uVar10 = uVar4;
      }
      (&DAT_00021d8c)[param_1] = 0;
      *(uint *)(&DAT_00021d9c + param_1) = uVar10;
      *(int *)(&DAT_00021d90 + param_1) = *(int *)(&DAT_00021d90 + param_1) + 1;
      iVar5 = *(int *)(param_1 + 0x21eac);
      *(int *)(&DAT_00021da0 + iVar12) = *(int *)(&DAT_00021da0 + iVar12) + 1;
      *(uint *)(param_1 + 0x21eac) = iVar5 + uVar11;
      *(uint *)(param_1 + 0x21eb0) = uVar11 + *(int *)(param_1 + 0x21eb0);
      DataMemoryBarrier(0x1b);
      *(undefined1 *)(param_1 + 0x21ea0) = 0;
      goto LAB_0001a034;
    }
  }
  else {
    if ((param_4 & param_4 - 1) != 0) goto LAB_0001a20a;
    uVar11 = (param_4 + uVar9) - 1 & -param_4;
    uVar10 = uVar11;
    if (uVar11 < 0x20001) {
      uVar10 = param_4;
    }
    uVar4 = -param_4;
    if (0x20000 < uVar10) goto LAB_0001a09c;
  }
  if (uVar11 < 0x101) {
    uVar10 = uVar11 + 0xf >> 4;
    if (uVar10 == 0) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                   ,0x9f,"((class_id)) != ((0UL))",uVar4,0,0);
    }
  }
  else {
    uVar9 = 0x1d - LZCOUNT(uVar11);
    uVar10 = (0x17 - LZCOUNT(uVar11)) * 4 + 0x10 + (uVar11 >> (uVar9 & 0xff) & 3);
    if ((uVar11 & ~(-1 << (uVar9 & 0xff))) != 0) {
      uVar10 = uVar10 + 1;
    }
    if (0x35 < uVar10) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                   ,0xa0,"((class_id)) < ((kNumClasses))",0,uVar10,0,0x36,0);
    }
  }
  iVar12 = uVar10 * 0x200;
  iVar5 = *(int *)(param_2 + iVar12);
  if (iVar5 == 0) {
    iVar5 = FUN_00019d84(param_2,param_2 + iVar12,param_1,uVar10);
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = *(int *)(param_2 + iVar12);
  }
  *(int *)(param_2 + iVar12) = iVar5 + -1;
  HintPreloadData(*(undefined4 *)(param_2 + (iVar5 + uVar10 * 0x80 + 2) * 4));
  uVar3 = *(uint *)(param_2 + (uVar10 * 0x80 + iVar5 + -1 + 4) * 4);
  *(int *)(param_2 + 0x6c08) = *(int *)(param_2 + 0x6c08) + *(int *)(iVar12 + param_2 + 8);
LAB_0001a034:
  if ((8 < param_4) && (uVar9 = param_4 - 1 & uVar3, uVar9 != 0)) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_combined.h"
                 ,0x42,"((reinterpret_cast<uptr>(res) & (alignment - 1))) == ((0))",0,uVar9,0,0);
  }
  return uVar3;
}

void FUN_0001a3a8(int param_1,uint *param_2,int param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  uint *puVar4;
  uint *puVar3;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  undefined4 unaff_r4;
  uint uVar10;
  undefined4 unaff_r5;
  uint uVar11;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  char *pcVar12;
  undefined4 unaff_r8;
  undefined4 unaff_lr;

  uVar10 = *param_2;
  uVar7 = *(uint *)(param_1 + param_4 * 0x200 + 0xc);
  uVar11 = param_2[1] >> 1;
  if (uVar10 <= param_2[1] >> 1) {
    uVar11 = uVar10;
  }
  if (uVar7 == 0) {
    puVar5 = (undefined4 *)param_2[(uVar10 - uVar11) + 4];
  }
  else {
    if (0x35 < uVar7) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                   ,0xa0,"((class_id)) < ((kNumClasses))",0,uVar7,0,0x36,0);
    }
    iVar9 = uVar7 * 0x200;
    iVar6 = *(int *)(param_1 + iVar9);
    if (iVar6 == 0) {
      iVar6 = FUN_00019d84(param_1,param_1 + iVar9);
      if (iVar6 == 0) goto LAB_0001a450;
      iVar6 = *(int *)(param_1 + iVar9);
    }
    *(int *)(param_1 + iVar9) = iVar6 + -1;
    HintPreloadData(*(undefined4 *)(param_1 + (iVar6 + uVar7 * 0x80 + 2) * 4));
    puVar5 = *(undefined4 **)(param_1 + (uVar7 * 0x80 + iVar6 + -1 + 4) * 4);
    *(int *)(param_1 + 0x6c08) = *(int *)(param_1 + 0x6c08) + *(int *)(iVar9 + param_1 + 8);
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar8 = puVar5 + 1;
    puVar5[1] = uVar11;
    puVar3 = param_2 + (uVar10 - uVar11) + 4;
    if (uVar11 != 0) {
      do {
        puVar4 = puVar3 + 1;
        puVar8 = puVar8 + 1;
        *puVar8 = *puVar3;
        puVar3 = puVar4;
      } while (param_2 + (uVar10 - uVar11) + 4 + uVar11 != puVar4);
    }
    *param_2 = *param_2 - uVar11;
    if (puVar5[1] == 0) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_primary32.h"
                   ,0xad,"((b->Count())) > ((0))",0,0,0,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8
                   ,unaff_lr);
    }
    pcVar12 = (char *)(param_3 + (param_4 + 0x40) * 0x40);
    do {
      ExclusiveAccess(pcVar12);
      cVar1 = *pcVar12;
      bVar2 = (bool)hasExclusiveAccess(pcVar12);
    } while (!bVar2);
    *pcVar12 = '\x01';
    DataMemoryBarrier(0x1b);
    if (cVar1 != '\0') {
      FUN_00018690(pcVar12);
    }
    iVar6 = *(int *)(pcVar12 + 4);
    iVar9 = param_3 + param_4 * 0x40;
    if (iVar6 == 0) {
      *puVar5 = 0;
      *(undefined4 **)(iVar9 + 0x100c) = puVar5;
      *(undefined4 **)(iVar9 + 0x1008) = puVar5;
      *(undefined4 *)(iVar9 + 0x1004) = 1;
    }
    else {
      *puVar5 = *(undefined4 *)(iVar9 + 0x1008);
      *(undefined4 **)(iVar9 + 0x1008) = puVar5;
      *(int *)(iVar9 + 0x1004) = iVar6 + 1;
    }
    DataMemoryBarrier(0x1b);
    *(undefined1 *)(param_3 + (param_4 + 0x40) * 0x40) = 0;
    return;
  }
LAB_0001a450:
  FUN_00023d54("FATAL: Internal error: %s\'s allocator failed to allocate a transfer batch.\n",
               DAT_00055380);

  FUN_0002a4d0();
}

int FUN_0001a4a8(int param_1,int param_2,undefined4 *param_3,uint param_4,undefined4 param_5)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar10;
  undefined4 *puVar9;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  bool bVar19;
  undefined8 uVar20;

  if (param_3 == (undefined4 *)0x0) {
    iVar3 = FUN_00019fbc(param_1,param_2,param_4,param_5);
    return iVar3;
  }
  if (param_4 == 0) {
    bVar2 = *(byte *)(param_1 + ((uint)param_3 >> 0x14));
    uVar6 = (uint)bVar2;
    if (uVar6 == 0) {
      iVar3 = *(int *)(param_1 + 0x1d80);
      if (((uint)param_3 & iVar3 - 1U) != 0) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x123,"((IsAligned(p, page_size_))) != (0)",iVar3,0,0);
      }
      param_3 = (undefined4 *)((int)param_3 - iVar3);
      pcVar4 = (char *)(param_1 + 0x21ea0);
      do {
        ExclusiveAccess(pcVar4);
        cVar1 = *pcVar4;
        bVar19 = (bool)hasExclusiveAccess(pcVar4);
      } while (!bVar19);
      *pcVar4 = '\x01';
      DataMemoryBarrier(0x1b);
      if (cVar1 != '\0') {
        FUN_00018690();
      }
      uVar6 = param_3[3];
      iVar3 = *(int *)(param_1 + 0x1d84);
      puVar15 = *(undefined4 **)(iVar3 + uVar6 * 4);
      if ((int)puVar15 >> 0x1f != (int)param_3 >> 0x1f || puVar15 != param_3) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x88,"((chunks_[idx])) == ((h))",uVar6,puVar15,(int)puVar15 >> 0x1f,param_3,
                     (int)param_3 >> 0x1f);
      }
      uVar14 = *(uint *)(&DAT_00021d88 + param_1);
      if (uVar14 <= uVar6) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x89,"((idx)) < ((n_chunks_))",uVar6,uVar6,0,uVar14,0);
      }
      iVar8 = param_3[1];
      iVar13 = *(int *)(iVar3 + (uVar14 - 1) * 4);
      *(uint *)(&DAT_00021d88 + param_1) = uVar14 - 1;
      iVar12 = *(int *)(param_1 + 0x21eac);
      *(int *)(iVar3 + uVar6 * 4) = iVar13;
      *(uint *)(iVar13 + 0xc) = uVar6;
      (&DAT_00021d8c)[param_1] = 0;
      *(int *)(&DAT_00021d98 + param_1) = *(int *)(&DAT_00021d98 + param_1) - iVar8;
      *(int *)(&DAT_00021d94 + param_1) = *(int *)(&DAT_00021d94 + param_1) + 1;
      *(int *)(param_1 + 0x21eac) = iVar12 - iVar8;
      *(int *)(param_1 + 0x21eb0) = *(int *)(param_1 + 0x21eb0) - iVar8;
      DataMemoryBarrier(0x1b);
      *(undefined1 *)(param_1 + 0x21ea0) = 0;
      FUN_00022258(*param_3,param_3[1]);
      return 0;
    }
    uVar11 = CONCAT22(CONCAT11(bVar2,bVar2),CONCAT11(bVar2,bVar2));
    uVar20 = VectorShiftRight(CONCAT44(uVar11,uVar11),0x38);
    if (0x35 < uVar6) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                   ,0xaf,"((class_id)) < ((kNumClasses))",(uint)param_3 >> 0x14,uVar20,0x36,0);
    }
    iVar12 = uVar6 * 0x200;
    iVar3 = param_2 + iVar12;
    iVar8 = *(int *)(iVar3 + 4);
    if (iVar8 != 0) {
LAB_0001a84c:
      iVar13 = *(int *)(param_2 + iVar12);
      if (iVar13 == iVar8) {
        FUN_0001a3a8(param_2,iVar3,param_1,uVar6);
        iVar13 = *(int *)(param_2 + iVar12);
      }
      *(int *)(param_2 + iVar12) = iVar13 + 1;
      *(undefined4 **)(param_2 + (iVar13 + uVar6 * 0x80 + 4) * 4) = param_3;
      *(int *)(param_2 + 0x6c08) = *(int *)(param_2 + 0x6c08) - *(int *)(param_2 + iVar12 + 8);
      return 0;
    }
    uVar14 = 1;
    iVar8 = param_2;
LAB_0001aa84:
    *(uint *)(iVar8 + 0x208) = uVar14 * 0x10;
    *(undefined4 *)(iVar8 + 0x204) = 0x7c;
    if (uVar14 * 0x10 == 0x100) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0x10;
    }
    *(undefined4 *)(iVar8 + 0x20c) = uVar11;
    uVar7 = uVar14;
    iVar13 = iVar8;
LAB_0001aa9e:
    uVar14 = uVar7 + 1;
    iVar8 = iVar13 + 0x200;
    if (uVar14 == 0x35) {
      *(undefined4 *)(iVar13 + 0x404) = 0x7c;
      *(undefined4 *)(iVar13 + 0x408) = 0x100;
      *(undefined4 *)(iVar13 + 0x40c) = 0;
      goto LAB_0001ab08;
    }
    if (0x10 < uVar14) goto code_r0x0001aaae;
    goto LAB_0001aa84;
  }
  uVar14 = (uint)param_3 >> 0x14;
  uVar6 = (uint)*(byte *)(param_1 + uVar14);
  if (uVar6 == 0) {
    pcVar4 = (char *)(param_1 + 0x21ea0);
    do {
      ExclusiveAccess(pcVar4);
      cVar1 = *pcVar4;
      bVar19 = (bool)hasExclusiveAccess(pcVar4);
    } while (!bVar19);
    *pcVar4 = '\x01';
    DataMemoryBarrier(0x1b);
    if (cVar1 != '\0') {
      FUN_00018690();
    }
    puVar15 = (undefined4 *)(&DAT_00021d80 + param_1);
    if (*(int *)(&DAT_00021d88 + param_1) == 0) {
      DataMemoryBarrier(0x1b);
      *(undefined1 *)(param_1 + 0x21ea0) = 0;
LAB_0001a6e4:

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_combined.h"
                   ,0x62,"((PointerIsMine(p))) != (0)",puVar15,0,0);
    }
    puVar18 = (undefined4 *)0x0;
    puVar9 = *(undefined4 **)(param_1 + 0x1d84);
    do {
      puVar10 = puVar9 + 1;
      puVar15 = (undefined4 *)*puVar9;
      if ((puVar15 <= param_3) &&
         ((uint)((int)param_3 - (int)puVar15) < (uint)((int)param_3 - (int)puVar18))) {
        puVar18 = puVar15;
      }
      puVar9 = puVar10;
    } while (*(undefined4 **)(param_1 + 0x1d84) + *(int *)(&DAT_00021d88 + param_1) != puVar10);
    if (puVar18 == (undefined4 *)0x0) {
      DataMemoryBarrier(0x1b);
      *(undefined1 *)(param_1 + 0x21ea0) = 0;
      goto LAB_0001a6e4;
    }
    puVar15 = (undefined4 *)*puVar18;
    if (puVar18 < puVar15) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc1,"((nearest_chunk)) >= ((h->map_beg))",0,puVar18,0,puVar15,0);
    }
    puVar15 = (undefined4 *)((int)puVar15 + puVar18[1]);
    if (puVar15 <= puVar18) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc2,"((nearest_chunk)) < ((h->map_beg + h->map_size))",0,puVar18,0,puVar15,0);
    }
    if (param_3 < puVar18) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xc3,"((nearest_chunk)) <= ((p))",0,puVar18,0,param_3,0);
    }
    if (puVar15 <= param_3) {
      puVar15 = (undefined4 *)0x0;
      DataMemoryBarrier(0x1b);
      *(undefined1 *)(param_1 + 0x21ea0) = 0;
      goto LAB_0001a6e4;
    }
    uVar6 = *(uint *)(param_1 + 0x1d80);
    uVar7 = uVar6 - 1 & (uint)puVar18;
    if (uVar7 != 0) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,299,"((IsAligned((uptr)h, page_size_))) != (0)",uVar7,0,0);
    }
    DataMemoryBarrier(0x1b);
    *(undefined1 *)(param_1 + 0x21ea0) = 0;
    puVar15 = (undefined4 *)0x0;
    if ((undefined *)((int)puVar18 + uVar6) == (undefined *)0x0) goto LAB_0001a6e4;
    uVar6 = (uint)*(byte *)(param_1 + uVar14);
    if (uVar6 == 0) {
      uVar5 = *(uint *)(param_1 + 0x1d80);
      uVar7 = uVar5 - 1;
      if (((uint)param_3 & uVar7) != 0) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                     ,0x123,"((IsAligned(p, page_size_))) != (0)",uVar5,0,0);
      }
      bVar19 = (uVar5 & uVar7) == 0;
      uVar6 = uVar5;
      if (bVar19) {
        uVar6 = -uVar5;
      }
      if (!bVar19) {
        FUN_0001ddd8("IsPowerOfTwo(boundary)");

        FUN_0002a4d0();
      }
      uVar6 = uVar7 + *(int *)((int)param_3 + (8 - uVar5)) & uVar6;
      goto LAB_0001a4f6;
    }
  }
  if (uVar6 == 0x35) {
    uVar6 = 0x100;
  }
  else if (uVar6 < 0x11) {
    uVar6 = uVar6 << 4;
  }
  else {
    uVar7 = 0x100 << (uVar6 - 0x10 >> 2 & 0xff);
    uVar6 = (uVar6 - 0x10 & 3) * (uVar7 >> 2) + uVar7;
  }
LAB_0001a4f6:
  iVar3 = FUN_00019fbc(param_1,param_2,param_4,param_5);
  if (iVar3 != 0) {
    if (uVar6 <= param_4) {
      param_4 = uVar6;
    }
    FUN_0001f840(iVar3,param_3,param_4);
  }
  bVar2 = *(byte *)(param_1 + uVar14);
  uVar6 = (uint)bVar2;
  if (uVar6 == 0) {
    uVar6 = *(int *)(param_1 + 0x1d80) - 1;
    if (((uint)param_3 & uVar6) != 0) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0x123,"((IsAligned(p, page_size_))) != (0)",uVar6,0,0);
    }
    param_3 = (undefined4 *)((int)param_3 - *(int *)(param_1 + 0x1d80));
    pcVar4 = (char *)(param_1 + 0x21ea0);
    do {
      ExclusiveAccess(pcVar4);
      cVar1 = *pcVar4;
      bVar19 = (bool)hasExclusiveAccess(pcVar4);
    } while (!bVar19);
    *pcVar4 = '\x01';
    DataMemoryBarrier(0x1b);
    if (cVar1 != '\0') {
      FUN_00018690();
    }
    uVar6 = param_3[3];
    iVar8 = *(int *)(param_1 + 0x1d84);
    puVar15 = *(undefined4 **)(iVar8 + uVar6 * 4);
    if ((int)puVar15 >> 0x1f != (int)param_3 >> 0x1f || puVar15 != param_3) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0x88,"((chunks_[idx])) == ((h))",uVar6,puVar15,(int)puVar15 >> 0x1f,param_3,
                   (int)param_3 >> 0x1f);
    }
    uVar14 = *(uint *)(&DAT_00021d88 + param_1);
    if (uVar14 <= uVar6) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0x89,"((idx)) < ((n_chunks_))",uVar6,uVar6,0,uVar14,0);
    }
    iVar12 = param_3[1];
    iVar17 = *(int *)(iVar8 + (uVar14 - 1) * 4);
    iVar13 = *(int *)(param_1 + 0x21eac);
    *(uint *)(&DAT_00021d88 + param_1) = uVar14 - 1;
    *(int *)(iVar8 + uVar6 * 4) = iVar17;
    *(uint *)(iVar17 + 0xc) = uVar6;
    (&DAT_00021d8c)[param_1] = 0;
    *(int *)(&DAT_00021d98 + param_1) = *(int *)(&DAT_00021d98 + param_1) - iVar12;
    *(int *)(&DAT_00021d94 + param_1) = *(int *)(&DAT_00021d94 + param_1) + 1;
    *(int *)(param_1 + 0x21eac) = iVar13 - iVar12;
    *(int *)(param_1 + 0x21eb0) = *(int *)(param_1 + 0x21eb0) - iVar12;
    DataMemoryBarrier(0x1b);
    *(undefined1 *)(param_1 + 0x21ea0) = 0;
    FUN_00022258(*param_3,param_3[1]);
    return iVar3;
  }
  uVar11 = CONCAT22(CONCAT11(bVar2,bVar2),CONCAT11(bVar2,bVar2));
  VectorShiftRight(CONCAT44(uVar11,uVar11),0x38);
  if (0x35 < uVar6) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_local_cache.h"
                 ,0xaf,"((class_id)) < ((kNumClasses))");
  }
  iVar8 = uVar6 * 0x200;
  iVar12 = iVar8 + param_2;
  iVar13 = *(int *)(iVar12 + 4);
  if (iVar13 != 0) {
LAB_0001a720:
    iVar17 = *(int *)(param_2 + iVar8);
    if (iVar17 == iVar13) {
      FUN_0001a3a8(param_2,iVar12,param_1,uVar6);
      iVar17 = *(int *)(param_2 + iVar8);
    }
    *(int *)(param_2 + iVar8) = iVar17 + 1;
    *(undefined4 **)(param_2 + (iVar17 + uVar6 * 0x80 + 4) * 4) = param_3;
    *(int *)(param_2 + 0x6c08) = *(int *)(param_2 + 0x6c08) - *(int *)(param_2 + iVar8 + 8);
    return iVar3;
  }
  uVar14 = 1;
  iVar13 = param_2;
LAB_0001a974:
  *(uint *)(iVar13 + 0x208) = uVar14 * 0x10;
  *(undefined4 *)(iVar13 + 0x204) = 0x7c;
  if (uVar14 * 0x10 == 0x100) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0x10;
  }
  *(undefined4 *)(iVar13 + 0x20c) = uVar11;
  uVar7 = uVar14;
  iVar17 = iVar13;
LAB_0001a98e:
  uVar14 = uVar7 + 1;
  iVar13 = iVar17 + 0x200;
  if (uVar14 == 0x35) {
    *(undefined4 *)(iVar17 + 0x404) = 0x7c;
    *(undefined4 *)(iVar17 + 0x408) = 0x100;
    *(undefined4 *)(iVar17 + 0x40c) = 0;
    goto LAB_0001a9f8;
  }
  if (0x10 < uVar14) goto code_r0x0001a99e;
  goto LAB_0001a974;
code_r0x0001aaae:
  uVar5 = 0x100 << (uVar7 - 0xf >> 2 & 0xff);
  iVar17 = (uVar7 - 0xf & 3) * (uVar5 >> 2) + uVar5;
  uVar5 = __aeabi_uidiv(0x4000,iVar17);
  *(int *)(iVar13 + 0x408) = iVar17;
  *(undefined4 *)(iVar13 + 0x40c) = 0;
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  if (0x3d < uVar5) {
    uVar5 = 0x3e;
  }
  bVar19 = uVar7 == 0x34;
  *(uint *)(iVar13 + 0x404) = uVar5 << 1;
  uVar7 = uVar14;
  iVar13 = iVar8;
  if (bVar19) {
LAB_0001ab08:
    iVar8 = *(int *)(iVar3 + 4);
    goto LAB_0001a84c;
  }
  goto LAB_0001aa9e;
code_r0x0001a99e:
  uVar5 = 0x100 << (uVar7 - 0xf >> 2 & 0xff);
  iVar16 = (uVar7 - 0xf & 3) * (uVar5 >> 2) + uVar5;
  uVar5 = __aeabi_uidiv(0x4000,iVar16);
  *(int *)(iVar17 + 0x408) = iVar16;
  *(undefined4 *)(iVar17 + 0x40c) = 0;
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  if (0x3d < uVar5) {
    uVar5 = 0x3e;
  }
  bVar19 = uVar7 == 0x34;
  *(uint *)(iVar17 + 0x404) = uVar5 << 1;
  uVar7 = uVar14;
  iVar17 = iVar13;
  if (bVar19) {
LAB_0001a9f8:
    iVar13 = *(int *)(iVar12 + 4);
    goto LAB_0001a720;
  }
  goto LAB_0001a98e;
}

int FUN_0001ae60(void)

{
  int iVar1;
  undefined *puVar2;

  FUN_00021304(&DAT_000c1a78,0x1000);
  FUN_00021378(&DAT_000c0a78,0x1000);
  iVar1 = FUN_0001fa5c(&DAT_000c0a78,0x2f);
  if (iVar1 == 0) {
    iVar1 = FUN_0001fa78(&DAT_000c0a78);
    return iVar1;
  }
  puVar2 = (undefined *)(iVar1 + 1);
  iVar1 = FUN_0001fa78(puVar2);
  if (puVar2 != &DAT_000c0a78) {
    FUN_0001f860(&DAT_000c0a78,puVar2,iVar1);
    (&DAT_000c0a78)[iVar1] = 0;
  }
  return iVar1;
}

void FUN_0001ae78(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char param_5)

{
  if ((param_5 == '\0') && (DAT_000c0a40 == 0)) {
    DAT_000c0a40 = 1;
    FUN_00023d54("ERROR: %s failed to %s 0x%zx (%zd) bytes of %s (error code: %d)\n",DAT_00055380,
                 param_3,param_1,param_1,param_2,param_4);
    FUN_00022824();

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.cc"
                 ,0x35,"((0 && \"unable to mmap\")) != (0)");
  }
  FUN_0001ddd8("ERROR: Failed to mmap\n");

  FUN_0002a4d0();
}

char * FUN_0001aee8(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
    return param_1;
  }
  iVar1 = FUN_0001fbd8();
  if (iVar1 != 0) {
    iVar2 = FUN_0001fa78(param_2);
    param_1 = (char *)(iVar2 + iVar1);
  }
  if (*param_1 != '.') {
    return param_1;
  }
  if (param_1[1] == '/') {
    param_1 = param_1 + 2;
  }
  return param_1;
}

int FUN_0001af1c(int param_1)

{
  int iVar1;

  if ((param_1 != 0) && (iVar1 = FUN_0001fa5c(param_1,0x2f), iVar1 != 0)) {
    param_1 = iVar1 + 1;
  }
  return param_1;
}

void FUN_0001af30(char *param_1)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  bool bVar6;

  if (param_1 == (char *)0x0) {
    return;
  }
  cVar2 = *param_1;
  pcVar4 = param_1;
  if (cVar2 == '\0') {
LAB_0001af7a:
    *pcVar4 = '\0';
    return;
  }
  do {
    if ((cVar2 == '\x1b') && (param_1[1] == '[')) {
      param_1 = (char *)FUN_0001fa24(param_1,0x6d);
      pcVar3 = pcVar4;
      if (*param_1 == '\0') goto LAB_0001af7a;
    }
    else {
      pcVar3 = pcVar4 + 1;
      if (pcVar4 != param_1) {
        *pcVar4 = cVar2;
      }
    }
    cVar2 = param_1[1];
    param_1 = param_1 + 1;
    pcVar4 = pcVar3;
    if (cVar2 == '\0') goto LAB_0001af7a;
    uVar5 = (int)param_1 >> 0x1f;
    uVar1 = (int)pcVar3 >> 0x1f;
    bVar6 = uVar1 <= uVar5;
    if (uVar5 == uVar1) {
      bVar6 = pcVar3 <= param_1;
    }
    if (!bVar6) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.cc"
                   ,0x68,"((s)) >= ((z))",cVar2,param_1,uVar5,pcVar3,uVar1);
    }
  } while( true );
}

void FUN_0001afa4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  FUN_00019314(*param_1);
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  FUN_0001f8b0(param_1 + 4,0,0x10);
  iVar3 = param_1[9];
  *(undefined1 *)(param_1 + 8) = 0;
  do {
    if (iVar3 == 0) {
      return;
    }
    while( true ) {
      piVar1 = (int *)param_1[10];
      iVar3 = iVar3 + -1;
      iVar2 = *piVar1;
      param_1[10] = iVar2;
      if (iVar2 != 0) break;
      param_1[9] = iVar3;
      param_1[0xb] = 0;
      FUN_00019314(piVar1,0,0,iVar3,param_4);
      iVar3 = param_1[9];
      if (iVar3 == 0) {
        return;
      }
    }
    param_1[9] = iVar3;
    FUN_00019314(piVar1,0,iVar2,iVar3,param_4);
    iVar3 = param_1[9];
  } while( true );
}

void FUN_0001aff8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  FUN_0001afa4();
  uVar1 = FUN_0001f954(param_2);
  *param_1 = uVar1;
  param_1[1] = param_3;
  return;
}

void FUN_0001b010(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6)

{
  undefined4 uVar1;

  FUN_0001afa4();
  uVar1 = FUN_0001f954(param_2);
  param_1[1] = param_3;
  param_1[3] = param_4;
  *param_1 = uVar1;
  FUN_0001f840(param_1 + 4,param_5,0x10);
  *(undefined1 *)(param_1 + 8) = param_6;
  return;
}

void FUN_0001b048(int param_1,undefined4 param_2,uint param_3,int param_4,undefined1 param_5,
                 char *param_6)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)FUN_00019148(0x20,0);
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *(char *)(puVar1 + 3) = (char)param_4;
  *(undefined1 *)((int)puVar1 + 0xd) = param_5;
  *puVar1 = 0;
  if (param_6 == (char *)0x0) {
    param_6 = "";
  }
  FUN_0001fb7c((int)puVar1 + 0xe,param_6,0x10);
  iVar2 = *(int *)(param_1 + 0x24);
  if (iVar2 == 0) {
    *puVar1 = 0;
    *(undefined4 **)(param_1 + 0x28) = puVar1;
    *(undefined4 **)(param_1 + 0x2c) = puVar1;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  else {
    *puVar1 = 0;
    **(undefined4 **)(param_1 + 0x2c) = puVar1;
    *(int *)(param_1 + 0x24) = iVar2 + 1;
    *(undefined4 **)(param_1 + 0x2c) = puVar1;
  }
  if ((param_4 != 0) && (*(uint *)(param_1 + 8) < param_3)) {
    *(uint *)(param_1 + 8) = param_3;
  }
  return;
}

undefined4 FUN_0001b0c0(int param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = *(int **)(param_1 + 0x28);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    while ((param_2 < (uint)piVar1[1] || ((uint)piVar1[2] <= param_2))) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return 0;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}

void FUN_0001b0dc(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;

  if (DAT_000c2b04 != 0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0xc0a44);
      iVar3 = DAT_000c0a44 + param_1;
      bVar1 = (bool)hasExclusiveAccess(0xc0a44);
    } while (!bVar1);
    uVar2 = param_1 + DAT_000c0a44;
    DataMemoryBarrier(0x1b);
    DAT_000c0a44 = iVar3;
    if (DAT_000c2b04 <= uVar2 >> 0x14) {
      FUN_0001ddd8("(total_mmaped >> 20) < common_flags()->mmap_limit_mb");

      FUN_0002a4d0();
    }
  }
  return;
}

undefined4 FUN_0001b16c(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  char cVar7;
  bool bVar8;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  if (*param_2 == '\0') {
    return 0;
  }
  if (param_1 != (char *)0x0) {
    cVar7 = *param_1;
    uVar6 = 0;
    bVar8 = cVar7 == '^';
    if (bVar8) {
      cVar7 = param_1[1];
      param_1 = param_1 + 1;
    }
    while (cVar7 != '\0') {
      if (cVar7 == '*') {
        pcVar5 = param_1 + 1;
        uVar6 = 1;
        pcVar4 = param_2;
      }
      else {
        if (cVar7 == '$') {
          if (*param_2 == '\0') {
            return 1;
          }
          return uVar6;
        }
        if (*param_2 == '\0') {
          return 0;
        }
        pcVar1 = (char *)FUN_0001fa0c(param_1,0x2a);
        pcVar5 = (char *)FUN_0001fa0c(param_1,0x24);
        if (pcVar1 == (char *)0x0) {
          if (pcVar5 != (char *)0x0) goto LAB_0001b1da;
          pcVar2 = (char *)FUN_0001fbd8(param_2,param_1);
          iVar3 = FUN_0001fa78(param_1);
          pcVar4 = pcVar2 + iVar3;
        }
        else if (pcVar5 == (char *)0x0 || pcVar1 <= pcVar5) {
          *pcVar1 = '\0';
          if (pcVar1 == pcVar5) {
            cVar7 = '$';
          }
          else {
            cVar7 = '*';
          }
          pcVar2 = (char *)FUN_0001fbd8(param_2,param_1);
          iVar3 = FUN_0001fa78(param_1);
          *pcVar1 = cVar7;
          pcVar4 = pcVar2 + iVar3;
          pcVar5 = pcVar1;
        }
        else {
LAB_0001b1da:
          *pcVar5 = '\0';
          pcVar2 = (char *)FUN_0001fbd8(param_2,param_1);
          iVar3 = FUN_0001fa78(param_1);
          *pcVar5 = '$';
          pcVar4 = pcVar2 + iVar3;
        }
        if (pcVar2 == (char *)0x0) {
          return 0;
        }
        if (param_2 == pcVar2) {
          bVar8 = false;
        }
        if (bVar8) {
          return 0;
        }
        uVar6 = 0;
        if (pcVar5 == (char *)0x0) {
          return 1;
        }
      }
      bVar8 = false;
      param_1 = pcVar5;
      param_2 = pcVar4;
      cVar7 = *pcVar5;
    }
  }
  return 1;
}

undefined * FUN_0001b26c(void)

{
  return &DAT_000c0a78;
}

void FUN_0001b27c(void)

{
  if (DAT_000c1a78 == '\0') {
    FUN_0001ae60();
    return;
  }
  return;
}

uint FUN_0001b28c(int param_1,uint param_2)

{
  uint uVar1;

  if (DAT_000c1a78 == '\0') {
    FUN_0001ae60();
  }
  uVar1 = FUN_0001fa78(&DAT_000c1a78);
  if (param_2 != 0) {
    param_2 = param_2 - 1;
    if (uVar1 <= param_2) {
      param_2 = uVar1;
    }
    FUN_0001f840(param_1,&DAT_000c1a78,param_2);
    *(undefined1 *)(param_1 + param_2) = 0;
  }
  return param_2;
}

void __sanitizer_report_error_summary(undefined4 param_1)

{
  FUN_00023d34(&DAT_0003da04,param_1);
  return;
}

void FUN_0001b36c(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *local_28;
  uint local_24;
  uint local_20;
  undefined4 uStack_1c;

  if (DAT_000c2ad0 == '\0') {
    return;
  }
  local_24 = 0;
  local_20 = 0;
  local_28 = (undefined1 *)0x0;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_0001b464:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");

    FUN_0002a4d0();
  }
  uVar2 = -DAT_000c0a70 & DAT_000c0a70 + 0x3ff;
  puVar1 = (undefined1 *)FUN_000221d0(uVar2,"InternalMmapVector");
  FUN_0001f840(puVar1,local_28,local_20);
  FUN_00022258(local_28,local_24);
  local_28 = puVar1;
  local_24 = uVar2;
  if (local_20 < 0x400) {
    if (uVar2 < 0x400) {
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_0001b464;
      uVar2 = DAT_000c0a70 + 0x3ff & -DAT_000c0a70;
      puVar1 = (undefined1 *)FUN_000221d0(uVar2,"InternalMmapVector");
      FUN_0001f840(puVar1,local_28,local_20);
      FUN_00022258(local_28,local_24);
      local_28 = puVar1;
      local_24 = uVar2;
    }
    FUN_0001f8b0(local_28 + local_20,0,0x400 - local_20);
  }
  local_20 = 0x400;
  uStack_1c = 0;
  *local_28 = 0;
  if (param_2 == 0) {
    param_2 = DAT_00055380;
  }
  FUN_00023d74(&local_28,"SUMMARY: %s: %s",param_2,param_1);
  __sanitizer_report_error_summary(local_28);
  FUN_00022258(local_28,local_24);
  return;
}

bool __sanitizer_acquire_crash_state(void)

{
  bool bVar1;
  char cVar2;

  cVar2 = DAT_000c0a74;
  do {
    ExclusiveAccess(0xc0a74);
    bVar1 = (bool)hasExclusiveAccess(0xc0a74);
  } while (!bVar1);
  DAT_000c0a74 = 1;
  DataMemoryBarrier(0x1b);
  return cVar2 == '\0';
}

int __sanitizer_install_malloc_and_free_hooks(int param_1,int param_2)

{
  int iVar1;

  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  iVar1 = 0;
  do {
    if (*(int *)(&DAT_000c0a48 + iVar1 * 8) == 0) {
      *(int *)(&DAT_000c0a48 + iVar1 * 8) = param_1;
      *(int *)(iVar1 * 8 + 0xc0a4c) = param_2;
      return iVar1 + 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 5);
  return 0;
}

void FUN_0001b544(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 *extraout_r1_02;
  undefined4 *extraout_r1_03;
  int extraout_r2;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  code *pcVar11;
  bool bVar12;
  uint in_fpscr;
  double dVar13;
  double dVar14;
  undefined8 uVar15;
  uint local_44;
  uint local_3c;
  int local_34;

  cVar5 = DAT_000c2b10;
  uVar4 = DAT_000c2b0c;
  uVar3 = DAT_000c2b08;
  local_44 = 0;
  pcVar11 = (code *)0x0;
  local_34 = 0;
  local_3c = 0;
  puVar7 = &DAT_00055380;
  bVar12 = DAT_000c2b08 != 0;
  while( true ) {
    FUN_00022d3c(100,puVar7);
    uVar15 = FUN_00022008();
    puVar7 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
    uVar9 = (uint)uVar15 >> 0x14;
    if (DAT_000c2a84 != 0) {
      iVar1 = local_3c * -0x33333331;
      if ((local_3c * 0xb) / 10 < uVar9) {
        uVar15 = FUN_00023d34("%s: RSS: %zdMb\n",DAT_00055380,uVar9);
        local_3c = uVar9;
        iVar1 = extraout_r2;
      }
      uVar15 = FUN_000247e0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),iVar1);
      puVar7 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
      puVar6 = (undefined4 *)uVar15;
      if (puVar6 != (undefined4 *)0x0) {
        puVar7 = (undefined4 *)(local_34 * -0x33333331);
        if ((uint)(local_34 * 0xb) / 10 < (uint)puVar6[1]) {
          FUN_00023d34("%s: StackDepot: %zd ids; %zdM allocated\n",DAT_00055380,*puVar6,
                       (uint)puVar6[1] >> 0x14);
          local_34 = puVar6[1];
          puVar7 = extraout_r1_03;
        }
      }
    }
    if (uVar3 < uVar9 && bVar12) break;
    if (uVar4 != 0) {
      if (uVar4 < uVar9) {
        pcVar10 = (code *)(((uint)pcVar11 ^ 1) & 1);
      }
      else {
        pcVar10 = (code *)0x0;
      }
      if (pcVar10 == (code *)0x0) {
        if (uVar4 < uVar9) {
          uVar8 = 0;
        }
        else {
          uVar8 = (uint)pcVar11 & 1;
        }
        if ((uVar8 != 0) && (pcVar11 = DAT_000c2a88, DAT_000c2a88 != (code *)0x0)) {
          (*DAT_000c2a88)(0);
          puVar7 = extraout_r1;
          pcVar11 = pcVar10;
        }
      }
      else {
        FUN_00023d54("%s: soft rss limit exhausted (%zdMb vs %zdMb)\n",DAT_00055380,uVar4,uVar9);
        puVar7 = extraout_r1_01;
        pcVar11 = pcVar10;
        if (DAT_000c2a88 != (code *)0x0) {
          (*DAT_000c2a88)(1);
          puVar7 = extraout_r1_02;
        }
      }
    }
    if (cVar5 != '\0') {
      dVar13 = (double)VectorSignedToFloat(local_44,(byte)(in_fpscr >> 0x16) & 3);
      dVar13 = dVar13 * 1.1;
      dVar14 = (double)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
      uVar8 = in_fpscr & 0xfffffff | (uint)(dVar14 < dVar13) << 0x1f |
              (uint)(dVar14 == dVar13) << 0x1e;
      in_fpscr = uVar8 | (uint)(NAN(dVar14) || NAN(dVar13)) << 0x1c;
      bVar2 = (byte)(uVar8 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        FUN_00023d34("\n\nHEAP PROFILE at RSS %zdMb\n",uVar9);
        __sanitizer_print_memory_profile(0x5a,0x14);
        puVar7 = extraout_r1_00;
        local_44 = uVar9;
      }
    }
  }
  FUN_00023d54("%s: hard rss limit exhausted (%zdMb vs %zdMb)\n",DAT_00055380,uVar3,uVar9);
  FUN_00022824();

  FUN_0002a4d0();
}

void __sanitizer_sandbox_on_notify(void)

{
  thunk_FUN_00023ef0();
  if (DAT_000c2a8c == (code *)0x0) {
    return;
  }


  (*DAT_000c2a8c)();
  return;
}

void FUN_0001b888(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c;

  iVar2 = FUN_0001af1c(param_2);
  uVar1 = DAT_000c2b1c;
  if (iVar2 == 0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_coverage_libcdep_new.cc"
                 ,0x28,"((name)) != (0)",&__DT_PLTGOT,0,0);
  }
  uVar3 = FUN_00020938();
  FUN_00023b8c(param_1,0x1000,"%s/%s.%zd.%s",uVar1,iVar2,uVar3,"sancov");
  iVar2 = FUN_00022578(param_1,1,&local_1c);
  if (iVar2 == -1) {
    FUN_00023d54("SanitizerCoverage: failed to open %s for writing (reason: %d)\n",param_1,local_1c)
    ;
  }
  FUN_000225d0(iVar2,&DAT_0003af88,8,0,0);
  FUN_000225d0(iVar2,param_3,param_4 << 2,0,0);
  thunk_FUN_000204b4(iVar2);
  FUN_00023d34("SanitizerCoverage: %s: %zd PCs written\n",param_1,param_4);
  return;
}

void FUN_0001b95c(undefined1 param_1)

{
  if (DAT_000c2a90 == '\0') {
    DAT_000c2a90 = param_1;
    thunk_FUN_00038568(__sanitizer_cov_dump);
    FUN_0002a44c(__sanitizer_cov_dump);
    return;
  }
  return;
}

void __sanitizer_cov_trace_pc_guard(int *param_1)

{
  uint uVar1;
  int unaff_lr;

  if (*param_1 == 0) {
    return;
  }
  uVar1 = *param_1 - 1;
  if (DAT_000c2aa0 <= uVar1) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                 ,0x1b6,"((i)) < ((size_))",uVar1,uVar1,0,DAT_000c2aa0,0);
  }
  if (*(int *)(DAT_000c2a98 + uVar1 * 4) == 0) {
    *(int *)(DAT_000c2a98 + uVar1 * 4) = unaff_lr + -1;
  }
  return;
}

void __sanitizer_cov_trace_pc_guard_init(uint *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;

  if ((param_1 == param_2) || (*param_1 != 0)) {
    return;
  }
  uVar6 = (uint)DAT_000c2a94;
  if (uVar6 == 0) {
    DAT_000c2a94 = 1;
    FUN_00018e14();
    DAT_000c2a98 = 0;
    DAT_000c2a9c = 0;
    DAT_000c2aa0 = 0;
    if (*param_1 != 0) {
      DAT_000c2a98 = uVar6;
      DAT_000c2a9c = uVar6;
      DAT_000c2aa0 = uVar6;

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_coverage_libcdep_new.cc"
                   ,0x77,"((!*start)) != (0)",*param_1,0,0);
    }
  }
  uVar6 = DAT_000c2aa0;
  iVar2 = (int)param_1 >> 0x1f;
  if (iVar2 == (int)param_2 >> 0x1f && param_1 == param_2) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_coverage_libcdep_new.cc"
                 ,0x78,"((start)) != ((end))",iVar2,param_1,iVar2,param_1,iVar2);
  }
  if (param_1 < param_2) {
    uVar1 = DAT_000c2aa0;
    puVar3 = param_1;
    do {
      uVar1 = uVar1 + 1;
      puVar4 = puVar3 + 1;
      *puVar3 = uVar1;
      puVar3 = puVar4;
    } while (puVar4 < param_2);
    uVar1 = uVar6 + 1 + ((uint)((int)param_2 + (-1 - (int)param_1)) >> 2);
    if (uVar6 < uVar1) {
      if (DAT_000c2a9c >> 2 < uVar1) {
        if (uVar1 < uVar6) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar6,0,uVar1,0);
        }
        if (DAT_000c0a70 == 0) {
          DAT_000c0a70 = FUN_000212fc();
        }
        if ((DAT_000c0a70 & DAT_000c0a70 - 1) != 0) {
          FUN_0001ddd8("IsPowerOfTwo(boundary)");

          FUN_0002a4d0();
        }
        uVar5 = uVar1 * 4 + (DAT_000c0a70 - 1) & -DAT_000c0a70;
        iVar2 = FUN_000221d0(uVar5,"InternalMmapVector");
        FUN_0001f840(iVar2,DAT_000c2a98,DAT_000c2aa0 << 2);
        FUN_00022258(DAT_000c2a98,DAT_000c2a9c);
        uVar6 = DAT_000c2aa0;
        DAT_000c2a98 = iVar2;
        DAT_000c2a9c = uVar5;
      }
      else {
      }
      FUN_0001f8b0(DAT_000c2a98 + uVar6 * 4,0,(uVar1 - uVar6) * 4);
    }
  }
  else {
    uVar1 = DAT_000c2aa0;
  }
  DAT_000c2aa0 = uVar1;
  return;
}

void __sanitizer_cov_reset(void)

{
  if (DAT_000c2aa0 == 0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                 ,0x1b6,"((i)) < ((size_))",&DAT_000c2a90,0,0);
  }
  FUN_0001f8b0(DAT_000c2a98,0,DAT_000c2aa0 << 2);
  return;
}

void __sanitizer_cov_trace_cmp(void)

{
  return;
}

void __sanitizer_cov_trace_cmp1(void)

{
  return;
}

void __sanitizer_cov_trace_cmp2(void)

{
  return;
}

void __sanitizer_cov_trace_cmp4(void)

{
  return;
}

void __sanitizer_cov_trace_cmp8(void)

{
  return;
}

void __sanitizer_cov_trace_const_cmp1(void)

{
  return;
}

void __sanitizer_cov_trace_const_cmp2(void)

{
  return;
}

void __sanitizer_cov_trace_const_cmp4(void)

{
  return;
}

void __sanitizer_cov_trace_const_cmp8(void)

{
  return;
}

void __sanitizer_cov_trace_switch(void)

{
  return;
}

void __sanitizer_cov_trace_div4(void)

{
  return;
}

void __sanitizer_cov_trace_div8(void)

{
  return;
}

void __sanitizer_cov_trace_gep(void)

{
  return;
}

void __sanitizer_cov_trace_pc_indir(void)

{
  return;
}

void __sanitizer_cov_8bit_counters_init(void)

{
  return;
}

void __sanitizer_cov_pcs_init(void)

{
  return;
}

void __sanitizer_dump_coverage(undefined4 param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_3c;

  if (param_2 == 0) {
    return;
  }
  uVar3 = FUN_00019148(0x1000,0);
  iVar9 = 0;
  bVar2 = false;
  uVar4 = FUN_00019148(0x1000,0);
  iVar5 = FUN_00019148(param_2 << 2,0);
  iVar7 = 0;
  FUN_0001f840(iVar5,param_1,param_2 << 2);
  FUN_0001bd44(iVar5,param_2,0);
  local_3c = 0;
  do {
    iVar8 = *(int *)(iVar5 + iVar7 * 4);
    iVar10 = iVar5 + iVar7 * 4;
    if (iVar8 != 0) {
      iVar6 = __sanitizer_get_module_and_offset_for_pc(iVar8,0,0,iVar10);
      bVar1 = (bool)(bVar2 ^ 1);
      if (iVar6 == 0) {
        FUN_00023d34("ERROR: unknown pc 0x%x (may happen if dlclose is used)\n",iVar8);
      }
      else {
        iVar6 = iVar8 - *(int *)(iVar5 + iVar7 * 4);
        if (iVar6 != local_3c) {
          bVar1 = true;
        }
        if (bVar1) {
          if (bVar2) {
            FUN_0001b888(uVar3,uVar4,iVar5 + iVar9 * 4,iVar7 - iVar9);
          }
          __sanitizer_get_module_and_offset_for_pc(iVar8,uVar4,0x1000,iVar10);
          bVar2 = true;
          iVar9 = iVar7;
          local_3c = iVar6;
        }
        else {
          bVar2 = true;
        }
      }
    }
    iVar7 = iVar7 + 1;
  } while (param_2 != iVar7);
  if (bVar2) {
    FUN_0001b888(uVar3,uVar4,iVar5 + iVar9 * 4,param_2 - iVar9);
  }
  FUN_00019314(uVar3,0);
  FUN_00019314(uVar4,0);
  FUN_00019314(iVar5,0);
  return;
}

void __sanitizer_dump_trace_pc_guard_coverage(void)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_3c;

  iVar4 = DAT_000c2aa0;
  uVar3 = DAT_000c2a98;
  if ((DAT_000c2a94 == '\0') || (DAT_000c2b19 == '\0')) {
    return;
  }
  if (DAT_000c2aa0 == 0) {
    return;
  }
  uVar5 = FUN_00019148(0x1000,0);
  iVar11 = 0;
  bVar2 = false;
  uVar6 = FUN_00019148(0x1000,0);
  iVar7 = FUN_00019148(iVar4 << 2,0);
  iVar9 = 0;
  FUN_0001f840(iVar7,uVar3,iVar4 << 2);
  FUN_0001bd44(iVar7,iVar4,0);
  iStack_3c = 0;
  do {
    iVar10 = *(int *)(iVar7 + iVar9 * 4);
    iVar12 = iVar7 + iVar9 * 4;
    if (iVar10 != 0) {
      iVar8 = __sanitizer_get_module_and_offset_for_pc(iVar10,0,0,iVar12);
      bVar1 = (bool)(bVar2 ^ 1);
      if (iVar8 == 0) {
        FUN_00023d34("ERROR: unknown pc 0x%x (may happen if dlclose is used)\n",iVar10);
      }
      else {
        iVar8 = iVar10 - *(int *)(iVar7 + iVar9 * 4);
        if (iVar8 != iStack_3c) {
          bVar1 = true;
        }
        if (bVar1) {
          if (bVar2) {
            FUN_0001b888(uVar5,uVar6,iVar7 + iVar11 * 4,iVar9 - iVar11);
          }
          __sanitizer_get_module_and_offset_for_pc(iVar10,uVar6,0x1000,iVar12);
          bVar2 = true;
          iVar11 = iVar9;
          iStack_3c = iVar8;
        }
        else {
          bVar2 = true;
        }
      }
    }
    iVar9 = iVar9 + 1;
  } while (iVar4 != iVar9);
  if (bVar2) {
    FUN_0001b888(uVar5,uVar6,iVar7 + iVar11 * 4,iVar4 - iVar11);
  }
  FUN_00019314(uVar5,0);
  FUN_00019314(uVar6,0);
  FUN_00019314(iVar7,0);
  return;
}

void __sanitizer_cov_dump(void)

{
  __sanitizer_dump_trace_pc_guard_coverage();
  return;
}

void FUN_0001bd44(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;

  if (param_2 < 2) {
    return;
  }
  uVar3 = 1;
  puVar5 = param_1;
  do {
    puVar5 = puVar5 + 1;
    uVar4 = *puVar5;
    uVar1 = uVar3;
    do {
      uVar2 = uVar1 - 1 >> 1;
      if (uVar4 <= param_1[uVar2]) break;
      param_1[uVar1] = param_1[uVar2];
      param_1[uVar2] = uVar4;
      uVar1 = uVar2;
    } while (uVar2 != 0);
    if (param_2 == uVar3 + 1) {
      puVar5 = param_1 + param_2;
      do {
        uVar4 = *param_1;
        uVar1 = 0;
        puVar5 = puVar5 + -1;
        *param_1 = *puVar5;
        *puVar5 = uVar4;
LAB_0001bd8a:
        do {
          uVar2 = uVar1 * 2 + 1;
          uVar4 = uVar1 * 2 + 2;
          if ((uVar2 < uVar3) && (param_1[uVar1] < param_1[uVar2])) {
            if (uVar3 <= uVar4) {
              if (uVar2 == uVar1) break;
              uVar4 = param_1[uVar1];
              param_1[uVar1] = param_1[uVar2];
              param_1[uVar2] = uVar4;
              uVar1 = uVar2;
              goto LAB_0001bd8a;
            }
            if (param_1[(uVar1 + 1) * 2] <= param_1[uVar2]) {
              uVar4 = uVar2;
            }
          }
          else if ((uVar3 <= uVar4) || (param_1[(uVar1 + 1) * 2] <= param_1[uVar1])) break;
          if (uVar4 == uVar1) break;
          uVar2 = param_1[uVar1];
          param_1[uVar1] = param_1[uVar4];
          param_1[uVar4] = uVar2;
          uVar1 = uVar4;
        } while (uVar4 < uVar3);
        uVar3 = uVar3 - 1;
        if (uVar3 == 0) {
          return;
        }
      } while( true );
    }
    uVar3 = uVar3 + 1;
  } while( true );
}

void FUN_0001be1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00019148(0x628,0);
  *puVar1 = param_3;
  puVar1[1] = param_4;
  puVar1[2] = 0;
  puVar1[0x23] = 0;
  puVar1[100] = 0;
  puVar1[0xe5] = 0;
  *(undefined1 *)(puVar1 + 0x188) = 0;
  return;
}

void FUN_0001bf72(int param_1,undefined4 param_2,uint *param_3)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  pcVar3 = (char *)(param_1 + 4);
  do {
    ExclusiveAccess(pcVar3);
    cVar1 = *pcVar3;
    bVar2 = (bool)hasExclusiveAccess(pcVar3);
  } while (!bVar2);
  *pcVar3 = '\x01';
  DataMemoryBarrier(0x1b);
  if (cVar1 != '\0') {
    FUN_00018690();
  }
  uVar7 = *param_3;
  if ((uVar7 != 0) && ((uVar7 & 0xfffffc00) == *(uint *)(param_1 + 8))) {
    if (uVar7 < 0x400) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x172,"((node)) >= ((size()))",uVar7,uVar7,0,0x400,0);
    }
    uVar5 = (uVar7 & 0x3ff) >> 5;
    uVar4 = 1 << uVar5;
    if ((uVar4 & *(uint *)(param_1 + 0xc)) == 0) {
      iVar6 = (uVar5 + 1) * 4;
    }
    else {
      uVar8 = 1 << (uVar7 & 0x1f);
      iVar6 = (uVar5 + 1) * 4;
      if ((uVar8 & *(uint *)(param_1 + iVar6 + 0xc)) != 0) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                     ,0xc0,"((!available_nodes_.getBit(idx))) != (0)",uVar8,0,0);
      }
    }
    uVar5 = 1 << (uVar7 & 0x1f);
    if ((uVar4 & *(uint *)(param_1 + 0x90)) == 0) {
      *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | uVar4;
      *(uint *)(iVar6 + param_1 + 0x90) = uVar5;
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x90 + iVar6);
      uVar5 = uVar5 | uVar4;
      *(uint *)(param_1 + 0x90 + iVar6) = uVar5;
      if (uVar4 == uVar5) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                     ,0xc1,"((recycled_nodes_.setBit(idx))) != (0)",uVar5,0,0);
      }
    }
    *(undefined4 *)((uVar7 & 0x3ff) * 0x84 + param_1 + 0x198) = 0;
  }
  *param_3 = 0;
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}

void FUN_0001c124(int param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  ushort *puVar22;
  int iVar23;
  int iVar24;

  if ((*param_3 == 0) || (uVar12 = *(uint *)(param_1 + 8), (*param_3 & 0xfffffc00) != uVar12)) {
    uVar12 = *(uint *)(param_1 + 0xc);
    if (uVar12 == 0) {
      uVar12 = *(uint *)(param_1 + 0x90);
      if (uVar12 == 0) {
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x400;
        puVar2 = (undefined4 *)(param_1 + 0xc);
        *puVar2 = 0xffffffff;
        puVar15 = puVar2;
        do {
          puVar15 = puVar15 + 1;
          *puVar15 = 0xffffffff;
        } while ((undefined4 *)(param_1 + 0x8c) != puVar15);
        iVar13 = param_1;
        do {
          *(undefined4 *)(iVar13 + 0x198) = 0;
          iVar13 = iVar13 + 0x84;
        } while (param_1 + 0x21000 != iVar13);
        *(undefined4 *)(&DAT_000a22a0 + param_1) = 0;
        uVar12 = *(uint *)(param_1 + 0xc);
        if (uVar12 == 0) goto LAB_0001c350;
        bVar5 = (byte)uVar12;
        bVar6 = (byte)(uVar12 >> 8);
        bVar7 = (byte)(uVar12 >> 0x10);
        bVar4 = (byte)(uVar12 >> 0x18);
        iVar13 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1
                                          ) << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                       bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                                 bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                               bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                             bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1
                                          ) << 1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                       bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) <<
                         8 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7));
        *(uint *)(param_1 + 0xc) = uVar12 & ~(1 << iVar13);
        uVar9 = puVar2[iVar13 + 1];
        if (uVar9 == 0) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                       ,0x30,"((!empty())) != (0)",uVar12,0,0);
        }
        bVar5 = (byte)uVar9;
        bVar6 = (byte)(uVar9 >> 8);
        bVar7 = (byte)(uVar9 >> 0x10);
        bVar4 = (byte)(uVar9 >> 0x18);
        iVar23 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1
                                          ) << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                       bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                                 bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                               bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                             bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1
                                          ) << 1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                       bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) <<
                         8 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7));
        uVar9 = uVar9 & ~(1 << iVar23);
        puVar2[iVar13 + 1] = uVar9;
        if (uVar9 != 0) {
          *(uint *)(param_1 + 0xc) = uVar12 | 1 << iVar13;
        }
        iVar23 = iVar23 + iVar13 * 0x20;
      }
      else {
        iVar13 = *(int *)(&DAT_000a22a0 + param_1) + -1;
        if (-1 < iVar13) {
          iVar23 = param_1 + 0x90;
          puVar22 = (ushort *)(param_1 + *(int *)(&DAT_000a22a0 + param_1) * 0x10 + 0x22292);
          do {
            uVar3 = puVar22[-1];
            uVar9 = (uint)uVar3;
            if (0x400 < uVar3) {

              FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                           ,0x143,"((idx)) <= ((size()))",0,uVar3,0,0x400,0);
            }
            uVar18 = (uint)(uVar3 >> 10);
            if (0x7ff < uVar9) {

              FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                           ,0x147,"((res)) <= ((kLevel1Size))",0,uVar18,0,1,0);
            }
            uVar14 = (uVar9 & 0x3ff) >> 5;
            if (((1 << uVar14 & *(uint *)(iVar23 + uVar18 * 4)) == 0) ||
               ((1 << (uVar9 & 0x1f) & *(uint *)(iVar23 + (uVar14 + uVar18 * 0x20 + 1) * 4)) == 0))
            {
              uVar3 = *puVar22;
              uVar9 = (uint)uVar3;
              if (0x400 < uVar3) {

                FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                             ,0x143,"((idx)) <= ((size()))",0,uVar3,0,0x400,0);
              }
              uVar18 = (uint)(uVar3 >> 10);
              if (0x7ff < uVar9) {

                FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                             ,0x147,"((res)) <= ((kLevel1Size))",0,uVar18,0,1,0);
              }
              uVar14 = (uVar9 & 0x3ff) >> 5;
              if (((1 << uVar14 & *(uint *)(iVar23 + uVar18 * 4)) != 0) &&
                 ((1 << (uVar9 & 0x1f) & *(uint *)(iVar23 + (uVar14 + uVar18 * 0x20 + 1) * 4)) != 0)
                 ) goto LAB_0001c382;
            }
            else {
LAB_0001c382:
              iVar19 = *(int *)(&DAT_000a22a0 + param_1);
              uVar8 = *(undefined4 *)(puVar22 + -1);
              uVar10 = *(undefined4 *)(puVar22 + 1);
              uVar16 = *(undefined4 *)(puVar22 + 3);
              uVar20 = *(undefined4 *)(puVar22 + 5);
              iVar24 = param_1 + (iVar19 + -1) * 0x10;
              uVar11 = *(undefined4 *)(iVar24 + 0x222a4);
              uVar17 = *(undefined4 *)(iVar24 + 0x222a8);
              uVar21 = *(undefined4 *)(iVar24 + 0x222ac);
              *(undefined4 *)(puVar22 + -1) = *(undefined4 *)(iVar24 + 0x222a0);
              *(undefined4 *)(puVar22 + 1) = uVar11;
              *(undefined4 *)(puVar22 + 3) = uVar17;
              *(undefined4 *)(puVar22 + 5) = uVar21;
              *(undefined4 *)(iVar24 + 0x222a0) = uVar8;
              *(undefined4 *)(iVar24 + 0x222a4) = uVar10;
              *(undefined4 *)(iVar24 + 0x222a8) = uVar16;
              *(undefined4 *)(iVar24 + 0x222ac) = uVar20;
              *(int *)(&DAT_000a22a0 + param_1) = iVar19 + -1;
            }
            iVar13 = iVar13 + -1;
            puVar22 = puVar22 + -8;
          } while (iVar13 != -1);
        }
        iVar23 = param_1 + 0x198;
        iVar13 = 0;
        while( true ) {
          uVar12 = uVar12 & *(uint *)(iVar23 + iVar13 * 4);
          while (uVar12 != 0) {
            bVar5 = (byte)uVar12;
            bVar6 = (byte)(uVar12 >> 8);
            bVar7 = (byte)(uVar12 >> 0x10);
            bVar4 = (byte)(uVar12 >> 0x18);
            iVar19 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                              bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                            bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                          bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x18 |
                             (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                              bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                            bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                          bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                             (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 |
                                              bVar7 >> 2 & 1) << 1 | bVar7 >> 3 & 1) << 1 |
                                            bVar7 >> 4 & 1) << 1 | bVar7 >> 5 & 1) << 1 |
                                          bVar7 >> 6 & 1) << 1 | bVar7 >> 7) << 8 |
                             (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7));
            iVar24 = iVar13 + 1 + iVar19;
            uVar12 = uVar12 & ~(1 << iVar19);
            uVar9 = *(uint *)(iVar23 + iVar24 * 4) & ~*(uint *)(param_1 + iVar19 * 4 + 0x94);
            *(uint *)(iVar23 + iVar24 * 4) = uVar9;
            if (uVar9 == 0) {
              *(uint *)(iVar23 + iVar13 * 4) = ~(1 << iVar19) & *(uint *)(iVar23 + iVar13 * 4);
            }
          }
          iVar13 = iVar13 + 0x21;
          if (iVar13 == 0x8400) break;
          uVar12 = *(uint *)(param_1 + 0x90);
        }
        iVar13 = param_1 + 0xc;
        for (uVar12 = *(uint *)(param_1 + 0x90); uVar12 != 0; uVar12 = uVar12 & ~uVar9) {
          bVar5 = (byte)uVar12;
          bVar6 = (byte)(uVar12 >> 8);
          bVar7 = (byte)(uVar12 >> 0x10);
          bVar4 = (byte)(uVar12 >> 0x18);
          uVar18 = *(uint *)(param_1 + 0xc);
          iVar23 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                            bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                          bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                        bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x18 |
                           (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                            bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                          bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                        bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                           (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 |
                                            bVar7 >> 2 & 1) << 1 | bVar7 >> 3 & 1) << 1 |
                                          bVar7 >> 4 & 1) << 1 | bVar7 >> 5 & 1) << 1 |
                                        bVar7 >> 6 & 1) << 1 | bVar7 >> 7) << 8 |
                           (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                            bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                          bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                        bVar4 >> 6 & 1) << 1 | bVar4 >> 7));
          uVar9 = 1 << iVar23;
          iVar23 = iVar23 + 1;
          uVar14 = uVar18 | uVar9;
          *(uint *)(param_1 + 0xc) = uVar14;
          if (uVar18 != uVar14) {
            *(undefined4 *)(iVar13 + iVar23 * 4) = 0;
          }
          *(uint *)(iVar13 + iVar23 * 4) =
               *(uint *)(iVar13 + iVar23 * 4) | *(uint *)(param_1 + 0x90 + iVar23 * 4);
        }
        uVar12 = *(uint *)(param_1 + 0xc);
        *(undefined4 *)(param_1 + 0x90) = 0;
        if (uVar12 == 0) {
LAB_0001c350:

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                       ,0xbf,"((0)) != (0)",0,0,0);
        }
        bVar5 = (byte)uVar12;
        bVar6 = (byte)(uVar12 >> 8);
        bVar7 = (byte)(uVar12 >> 0x10);
        bVar4 = (byte)(uVar12 >> 0x18);
        iVar13 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1
                                          ) << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                       bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                                 bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                               bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                             bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1
                                          ) << 1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                       bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) <<
                         8 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7));
        puVar1 = (uint *)(param_1 + 0xc);
        *puVar1 = uVar12 & ~(1 << iVar13);
        uVar9 = puVar1[iVar13 + 1];
        if (uVar9 == 0) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                       ,0x30,"((!empty())) != (0)",0,0,0);
        }
        bVar5 = (byte)uVar9;
        bVar6 = (byte)(uVar9 >> 8);
        bVar7 = (byte)(uVar9 >> 0x10);
        bVar4 = (byte)(uVar9 >> 0x18);
        iVar23 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1
                                          ) << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                       bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                                 bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                               bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                             bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1
                                          ) << 1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                       bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) <<
                         8 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7));
        uVar9 = uVar9 & ~(1 << iVar23);
        puVar1[iVar13 + 1] = uVar9;
        if (uVar9 != 0) {
          *(uint *)(param_1 + 0xc) = uVar12 | 1 << iVar13;
        }
        iVar23 = iVar23 + iVar13 * 0x20;
      }
    }
    else {
      bVar5 = (byte)uVar12;
      bVar6 = (byte)(uVar12 >> 8);
      bVar7 = (byte)(uVar12 >> 0x10);
      bVar4 = (byte)(uVar12 >> 0x18);
      iVar13 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1)
                                        << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                     bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                       0x18 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                               bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                             bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                           bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                       (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1)
                                        << 1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                     bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) << 8
                       | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1
                                          ) << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                       bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7));
      puVar1 = (uint *)(param_1 + 0xc);
      *puVar1 = uVar12 & ~(1 << iVar13);
      uVar9 = puVar1[iVar13 + 1];
      if (uVar9 == 0) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                     ,0x30,"((!empty())) != (0)",puVar1,0,0);
      }
      bVar5 = (byte)uVar9;
      bVar6 = (byte)(uVar9 >> 8);
      bVar7 = (byte)(uVar9 >> 0x10);
      bVar4 = (byte)(uVar9 >> 0x18);
      iVar23 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1)
                                        << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                     bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                       0x18 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                               bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                             bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                           bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                       (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1)
                                        << 1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                     bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) << 8
                       | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1
                                          ) << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                       bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7));
      uVar9 = uVar9 & ~(1 << iVar23);
      puVar1[iVar13 + 1] = uVar9;
      if (uVar9 != 0) {
        *(uint *)(param_1 + 0xc) = uVar12 | 1 << iVar13;
      }
      iVar23 = iVar23 + iVar13 * 0x20;
    }
    *(uint **)(param_1 + (iVar23 + 0x84a6) * 4 + 8) = param_3;
    *param_3 = iVar23 + *(int *)(param_1 + 8);
    uVar12 = *(uint *)(param_1 + 8);
  }
  if (*(uint *)(param_2 + 0x8c) != uVar12) {
    *(uint *)(param_2 + 0x8c) = uVar12;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 400) = 0;
    *(undefined4 *)(param_2 + 0x394) = 0;
  }
  return;
}

void FUN_0001c598(int param_1,int *param_2,uint *param_3,int param_4,char param_5)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  char *pcVar9;
  uint *puVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint local_ec;
  undefined8 local_e8;
  undefined4 local_e0;
  int local_dc;
  int local_c8 [41];

  iVar20 = param_2[2];
  if (((&DAT_000a22a4)[param_1] == '\0') || (*(code **)*param_2 == (code *)&LAB_0001da98_1)) {
    iVar11 = 0;
    uVar16 = *(uint *)(iVar20 + 8);
    uVar13 = *param_3;
    uVar8 = *(uint *)(iVar20 + 0x8c);
  }
  else {
    iVar11 = (**(code **)*param_2)(param_2);
    uVar16 = *(uint *)(iVar20 + 8);
    uVar13 = *param_3;
    uVar8 = *(uint *)(iVar20 + 0x8c);
  }
  if (((uVar16 == 0) && (uVar8 != 0)) && (uVar8 == (uVar13 & 0xfffffc00))) {
    uVar16 = (uVar13 & 0x3ff) >> 5;
    piVar1 = (int *)(iVar20 + 8);
    *piVar1 = 1 << uVar16;
    piVar1[uVar16 + 1] = 1 << (uVar13 & 0x1f);
    uVar16 = *(uint *)(iVar20 + 0x394);
    if (0x3f < uVar16) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x43,
                   "((n_all_locks_)) < (((sizeof(all_locks_with_contexts_)/sizeof((all_locks_with_contexts_)[0]))))"
                   ,uVar16,uVar16,0,0x40,0);
    }
    *(uint *)(iVar20 + 0x394) = uVar16 + 1;
    piVar1[uVar16 * 2 + 99] = uVar13 & 0x3ff;
    piVar1[uVar16 * 2 + 100] = iVar11;
    return;
  }
  if (((uVar13 != 0) && (*(uint *)(param_1 + 8) == uVar8)) && ((uVar13 & 0xfffffc00) == uVar8)) {
    uVar8 = uVar13 & 0x3ff;
    if (*(int *)(iVar20 + 0x394) != 0) {
      iVar15 = 0;
      do {
        iVar21 = *(int *)(iVar20 + 0x194 + iVar15 * 8);
        if (((1 << (uVar8 >> 5) & *(uint *)(param_1 + 0x198 + iVar21 * 0x84)) == 0) ||
           ((1 << (uVar13 & 0x1f) &
            *(uint *)(param_1 + 0x198 + (iVar21 * 0x21 + (uVar8 >> 5) + 1) * 4)) == 0))
        goto LAB_0001c5f0;
        iVar15 = iVar15 + 1;
      } while (*(int *)(iVar20 + 0x394) != iVar15);
    }
    uVar18 = uVar8 >> 5;
    if ((uVar16 & 1 << uVar18) == 0) {
      *(uint *)(iVar20 + 8) = uVar16 | 1 << uVar18;
      *(int *)(iVar20 + uVar18 * 4 + 0xc) = 1 << (uVar13 & 0x1f);
    }
    else {
      uVar16 = *(uint *)(iVar20 + 8 + (uVar18 + 1) * 4);
      uVar13 = 1 << (uVar13 & 0x1f) | uVar16;
      *(uint *)(iVar20 + 8 + (uVar18 + 1) * 4) = uVar13;
      if (uVar16 == uVar13) {
        uVar16 = *(uint *)(iVar20 + 400);
        if (0x3f < uVar16) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                       ,0x3f,
                       "((n_recursive_locks)) < (((sizeof(recursive_locks)/sizeof((recursive_locks)[0]))))"
                       ,uVar16,uVar16,0,0x40,0);
        }
        *(uint *)(iVar20 + 400) = uVar16 + 1;
        *(uint *)(iVar20 + uVar16 * 4 + 0x90) = uVar8;
        return;
      }
    }
    uVar16 = *(uint *)(iVar20 + 0x394);
    if (0x3f < uVar16) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x43,
                   "((n_all_locks_)) < (((sizeof(all_locks_with_contexts_)/sizeof((all_locks_with_contexts_)[0]))))"
                   ,uVar16,uVar16,0,0x40,0);
    }
    iVar15 = uVar16 * 8 + 0x18c;
    *(uint *)(iVar20 + 0x394) = uVar16 + 1;
    *(uint *)(iVar20 + 8 + iVar15) = uVar8;
    *(int *)(iVar20 + 8 + iVar15 + 4) = iVar11;
    return;
  }
LAB_0001c5f0:
  pcVar9 = (char *)(param_1 + 4);
  do {
    ExclusiveAccess(pcVar9);
    cVar2 = *pcVar9;
    bVar4 = (bool)hasExclusiveAccess(pcVar9);
  } while (!bVar4);
  *pcVar9 = '\x01';
  DataMemoryBarrier(0x1b);
  if (cVar2 != '\0') {
    FUN_00018690();
  }
  FUN_0001c124(param_1,iVar20,param_3);
  if (param_4 == 0) {
    local_ec = *param_3;
    local_e8 = VectorShiftRight(CONCAT44(local_ec,local_ec),0x20);
  }
  else {
    local_ec = *param_3;
    uVar16 = *(uint *)(iVar20 + 0x8c);
    if (uVar16 != *(uint *)(param_1 + 8)) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x6c,"((epoch_)) == ((current_epoch))",0,uVar16,0,*(uint *)(param_1 + 8),0);
    }
    local_e8 = VectorShiftRight(CONCAT44(local_ec,local_ec),0x20);
    if (local_ec < 0x400) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x172,"((node)) >= ((size()))",0,local_e8,0x400,0);
    }
    if (uVar16 != (local_ec & 0xfffffc00)) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x173,"((current_epoch_)) == ((nodeToEpoch(node)))",0,uVar16,0,
                   local_ec & 0xfffffc00,0);
    }
    uVar16 = (local_ec & 0x3ff) >> 5;
    if (((1 << uVar16 & *(uint *)(iVar20 + 8)) != 0) &&
       (uVar16 = *(uint *)(iVar20 + uVar16 * 4 + 0xc), (1 << (local_ec & 0x1f) & uVar16) != 0)) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector1.cc"
                   ,0xa5,"((!dd.isHeld(&lt->dd, m->id))) != (0)",uVar16,0,0);
    }
  }
  if (param_5 == '\0') {
    puVar14 = (undefined4 *)*param_2;
    if ((iVar11 == 0) && ((code *)*puVar14 != (code *)&LAB_0001da98_1)) {
      local_dc = (*(code *)*puVar14)(param_2);
      puVar14 = (undefined4 *)*param_2;
    }
    else {
      local_dc = iVar11;
    }
    if ((code *)puVar14[1] == (code *)&LAB_0001da9c_1) {
      local_e0 = 0;
    }
    else {
      local_e0 = (*(code *)puVar14[1])(param_2);
    }
    if (*(int *)(param_1 + 8) != *(int *)(iVar20 + 0x8c)) {
      *(int *)(iVar20 + 0x8c) = *(int *)(param_1 + 8);
      *(undefined4 *)(iVar20 + 8) = 0;
      *(undefined4 *)(iVar20 + 400) = 0;
      *(undefined4 *)(iVar20 + 0x394) = 0;
    }
    if (local_e8._4_4_ == 0 && (uint)local_e8 < 0x400) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x172,"((node)) >= ((size()))",(uint)local_e8,(uint)local_e8,local_e8._4_4_,
                   0x400,0);
    }
    uVar16 = *(uint *)(param_1 + 8);
    if (uVar16 != (local_ec & 0xfffffc00)) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x173,"((current_epoch_)) == ((nodeToEpoch(node)))",0,uVar16,0,
                   local_ec & 0xfffffc00,0);
    }
    if (*(uint *)(iVar20 + 0x8c) != uVar16) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x6c,"((epoch_)) == ((current_epoch))",0,*(uint *)(iVar20 + 0x8c),0,uVar16,0);
    }
    puVar10 = (uint *)(param_1 + 0x21198);
    *(undefined4 *)(param_1 + 0x21198) = 0;
    uVar13 = *(uint *)(iVar20 + 8);
    uVar16 = 0;
    if (uVar13 != 0) {
      uVar16 = 0;
      while( true ) {
        bVar5 = (byte)uVar13;
        bVar6 = (byte)(uVar13 >> 8);
        bVar7 = (byte)(uVar13 >> 0x10);
        bVar3 = (byte)(uVar13 >> 0x18);
        iVar15 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1
                                          ) << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                       bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                                 bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                               bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                             bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1
                                          ) << 1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                       bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) <<
                         8 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                              bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                            bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                          bVar3 >> 6 & 1) << 1 | bVar3 >> 7));
        uVar18 = 1 << iVar15;
        iVar15 = iVar15 + 1;
        uVar8 = uVar18 | uVar16;
        *puVar10 = uVar8;
        if (uVar8 == uVar16) {
          uVar16 = puVar10[iVar15];
        }
        else {
          puVar10[iVar15] = 0;
          uVar16 = 0;
        }
        uVar13 = uVar13 & ~uVar18;
        puVar10[iVar15] = *(uint *)(iVar20 + 8 + iVar15 * 4) | uVar16;
        if (uVar13 == 0) break;
        uVar16 = *puVar10;
      }
      uVar16 = *(uint *)(param_1 + 0x21198);
    }
    iVar21 = param_1 + 0x198;
    uVar18 = 0;
    uVar13 = (local_ec & 0x3ff) >> 5;
    uVar8 = 1 << uVar13;
    iVar15 = uVar13 + 1;
    while (uVar16 != 0) {
      bVar5 = (byte)uVar16;
      bVar6 = (byte)(uVar16 >> 8);
      bVar7 = (byte)(uVar16 >> 0x10);
      bVar3 = (byte)(uVar16 >> 0x18);
      iVar17 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1)
                                        << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                     bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                       0x18 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                               bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                             bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                           bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                       (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1)
                                        << 1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                     bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) << 8
                       | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1
                                          ) << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                       bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7));
      *puVar10 = uVar16 & ~(1 << iVar17);
      uVar13 = puVar10[iVar17 + 1];
      if (uVar13 == 0) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                     ,0x30,"((!empty())) != (0)",uVar16,0,0);
      }
      bVar5 = (byte)uVar13;
      bVar6 = (byte)(uVar13 >> 8);
      bVar7 = (byte)(uVar13 >> 0x10);
      bVar3 = (byte)(uVar13 >> 0x18);
      iVar19 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1)
                                        << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                     bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                       0x18 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                               bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                             bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                           bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                       (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1)
                                        << 1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                     bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) << 8
                       | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1
                                          ) << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                       bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7));
      uVar13 = uVar13 & ~(1 << iVar19);
      puVar10[iVar17 + 1] = uVar13;
      if (uVar13 != 0) {
        *puVar10 = uVar16 | 1 << iVar17;
      }
      iVar19 = iVar19 + iVar17 * 0x20;
      uVar16 = *(uint *)(iVar21 + iVar19 * 0x84);
      if ((uVar8 & uVar16) == 0) {
        *(uint *)(iVar21 + iVar19 * 0x84) = uVar16 | uVar8;
        *(undefined4 *)(iVar21 + (iVar19 * 0x21 + iVar15) * 4) = 0;
      }
      iVar17 = iVar19 * 0x21 + iVar15;
      uVar13 = *(uint *)(iVar21 + iVar17 * 4);
      uVar16 = uVar13 | 1 << (local_ec & 0x1f);
      *(uint *)(iVar21 + iVar17 * 4) = uVar16;
      if (uVar13 == uVar16 || 0x27 < uVar18) {
        uVar16 = *puVar10;
      }
      else {
        local_c8[uVar18] = iVar19;
        uVar18 = uVar18 + 1;
        uVar16 = *puVar10;
      }
    }
    if (uVar18 != 0) {
      uVar16 = 0;
      do {
        uVar13 = *(uint *)(&DAT_000a22a0 + param_1);
        if (uVar13 < 0x8000) {
          iVar15 = local_c8[uVar16];
          uVar12 = 0;
          if (*(int *)(iVar20 + 0x394) != 0) {
            iVar21 = 0;
            do {
              if (iVar15 == *(int *)(iVar20 + 0x194 + iVar21 * 8)) {
                uVar12 = *(undefined4 *)(iVar20 + iVar21 * 8 + 0x198);
                goto LAB_0001cbbc;
              }
              iVar21 = iVar21 + 1;
            } while (iVar21 != *(int *)(iVar20 + 0x394));
            uVar12 = 0;
          }
LAB_0001cbbc:
          *(uint *)(&DAT_000a22a0 + param_1) = uVar13 + 1;
          iVar17 = uVar13 * 0x10 + 0x22298;
          iVar21 = param_1 + 8 + iVar17;
          *(short *)(param_1 + 8 + iVar17) = (short)iVar15;
          *(ushort *)(iVar21 + 2) = (ushort)local_ec & 0x3ff;
          *(undefined4 *)(iVar21 + 4) = uVar12;
          *(int *)(iVar21 + 8) = local_dc;
          *(undefined4 *)(iVar21 + 0xc) = local_e0;
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 != uVar18);
    }
    local_ec = *param_3;
    local_e8 = VectorShiftRight(CONCAT44(local_ec,local_ec),0x20);
  }
  if (*(int *)(param_1 + 8) != *(int *)(iVar20 + 0x8c)) {
    *(int *)(iVar20 + 0x8c) = *(int *)(param_1 + 8);
    *(undefined4 *)(iVar20 + 8) = 0;
    *(undefined4 *)(iVar20 + 400) = 0;
    *(undefined4 *)(iVar20 + 0x394) = 0;
  }
  if (local_e8._4_4_ == 0 && (uint)local_e8 < 0x400) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                 ,0x172,"((node)) >= ((size()))",(uint)local_e8,(uint)local_e8,local_e8._4_4_,0x400,
                 0);
  }
  uVar16 = *(uint *)(param_1 + 8);
  if (uVar16 != (local_ec & 0xfffffc00)) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                 ,0x173,"((current_epoch_)) == ((nodeToEpoch(node)))",0,uVar16,0,
                 local_ec & 0xfffffc00,0);
  }
  uVar13 = local_ec & 0x3ff;
  if (*(uint *)(iVar20 + 0x8c) != uVar16) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                 ,0x3c,"((epoch_)) == ((current_epoch))",0,*(uint *)(iVar20 + 0x8c),0,uVar16,0);
  }
  uVar16 = uVar13 >> 5;
  if ((*(uint *)(iVar20 + 8) & 1 << uVar16) == 0) {
    *(uint *)(iVar20 + 8) = *(uint *)(iVar20 + 8) | 1 << uVar16;
    *(int *)(iVar20 + uVar16 * 4 + 0xc) = 1 << (local_ec & 0x1f);
  }
  else {
    uVar18 = *(uint *)(iVar20 + 8 + (uVar16 + 1) * 4);
    uVar8 = 1 << (local_ec & 0x1f) | uVar18;
    *(uint *)(iVar20 + 8 + (uVar16 + 1) * 4) = uVar8;
    if (uVar8 == uVar18) {
      uVar16 = *(uint *)(iVar20 + 400);
      if (0x3f < uVar16) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                     ,0x3f,
                     "((n_recursive_locks)) < (((sizeof(recursive_locks)/sizeof((recursive_locks)[0]))))"
                     ,uVar16,uVar16,0,0x40,0);
      }
      *(uint *)(iVar20 + 400) = uVar16 + 1;
      *(uint *)(iVar20 + uVar16 * 4 + 0x90) = uVar13;
      goto LAB_0001c99e;
    }
  }
  uVar16 = *(uint *)(iVar20 + 0x394);
  if (0x3f < uVar16) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                 ,0x43,
                 "((n_all_locks_)) < (((sizeof(all_locks_with_contexts_)/sizeof((all_locks_with_contexts_)[0]))))"
                 ,uVar16,uVar16,0,0x40,0);
  }
  iVar15 = uVar16 * 8 + 0x18c;
  *(uint *)(iVar20 + 0x394) = uVar16 + 1;
  *(uint *)(iVar20 + 8 + iVar15) = uVar13;
  *(int *)(iVar20 + 8 + iVar15 + 4) = iVar11;
LAB_0001c99e:
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}

void FUN_0001cdc4(int param_1,int param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int extraout_r1;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  ushort *puVar15;
  uint uVar16;
  uint *puVar17;
  int iVar18;
  uint uVar19;
  uint **ppuVar20;
  uint uVar21;
  uint uVar22;
  uint **ppuVar23;
  bool bVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  uint local_b0;
  int iStack_ac;
  undefined8 local_a8;
  uint *local_9c;
  uint local_98;
  uint *local_94;
  uint local_88;
  int iStack_84;
  uint *local_7c [2];
  uint auStack_74 [20];

  iVar18 = *(int *)(param_2 + 8);
  uVar16 = *param_3;
  iVar12 = *(int *)(iVar18 + 0x8c);
  if (iVar12 != *(int *)(param_1 + 8)) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                 ,0x6c,"((epoch_)) == ((current_epoch))",iVar12,iVar12,0,*(int *)(param_1 + 8),0);
  }
  uVar13 = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  uVar5 = *(uint *)(iVar18 + 8);
  iVar12 = param_1 + 0x114;
  if (uVar5 != 0) {
    uVar13 = 0;
    while( true ) {
      bVar2 = (byte)uVar5;
      bVar3 = (byte)(uVar5 >> 8);
      bVar4 = (byte)(uVar5 >> 0x10);
      bVar1 = (byte)(uVar5 >> 0x18);
      iVar8 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                       << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                    bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                      0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                              bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                            bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                          bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                      (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                       << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                    bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                      (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1)
                                       << 1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                    bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
      uVar21 = 1 << iVar8;
      iVar8 = iVar8 + 1;
      uVar14 = uVar21 | uVar13;
      *(uint *)(param_1 + 0x114) = uVar14;
      if (uVar14 == uVar13) {
        uVar13 = *(uint *)(iVar12 + iVar8 * 4);
      }
      else {
        *(undefined4 *)(iVar12 + iVar8 * 4) = 0;
        uVar13 = 0;
      }
      uVar5 = uVar5 & ~uVar21;
      uVar13 = *(uint *)(iVar18 + 8 + iVar8 * 4) | uVar13;
      *(uint *)(iVar12 + iVar8 * 4) = uVar13;
      if (uVar5 == 0) break;
      uVar13 = *(uint *)(param_1 + 0x114);
    }
  }
  uVar25 = VectorShiftRight(CONCAT44(uVar16,uVar16),0x20);
  if (uVar16 < 0x400) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                 ,0x172,"((node)) >= ((size()))",uVar13,uVar25,0x400,0);
  }
  uVar5 = *(uint *)(param_1 + 8);
  if (uVar5 != (uVar16 & 0xfffffc00)) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                 ,0x173,"((current_epoch_)) == ((nodeToEpoch(node)))",uVar5,uVar5,0,
                 uVar16 & 0xfffffc00,0);
  }
  uVar5 = (uVar16 & 0x3ff) >> 5;
  uVar14 = uVar16 & 0x3ff;
  uVar13 = *(uint *)(param_1 + 0x114) & 1 << uVar5;
  if (uVar13 == 0) {
    local_9c = (uint *)(iVar12 + (uVar5 + 1) * 4);
  }
  else {
    local_9c = (uint *)(iVar12 + (uVar5 + 1) * 4);
    if ((1 << (uVar16 & 0x1f) & *(uint *)(iVar12 + (uVar5 + 1) * 4)) != 0) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x13e,"((!tmp_bv_.getBit(idx))) != (0)",local_9c,0,0);
    }
  }
  local_98 = 1 << (uVar16 & 0x1f);
  iVar8 = param_1 + 0x198;
  uVar16 = 1;
  local_7c[1] = (uint *)uVar14;
  if (uVar13 != 0) goto LAB_0001cf72;
LAB_0001ced0:
  uVar13 = 0;
  puVar17 = auStack_74;
  uVar21 = uVar13;
  uVar6 = uVar13;
  uVar19 = uVar13;
  local_7c[1] = (uint *)uVar14;
  do {
    if (uVar13 == 0) {
      if (uVar21 != 0) goto LAB_0001cf58;
      uVar13 = *(uint *)(uVar14 * 0x84 + iVar8);
      if (uVar13 == 0) goto LAB_0001cf58;
      if (uVar6 == 0) {
        uVar21 = 0;
        iVar9 = 0;
        iVar10 = uVar14 * 0x21;
LAB_0001cef4:
        bVar2 = (byte)uVar13;
        bVar3 = (byte)(uVar13 >> 8);
        bVar4 = (byte)(uVar13 >> 0x10);
        bVar1 = (byte)(uVar13 >> 0x18);
        uVar19 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1
                                          ) << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                       bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                 bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                               bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                             bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1
                                          ) << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                       bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                         8 | (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                              bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                            bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                          bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
        uVar6 = *(uint *)(iVar8 + (iVar10 + uVar19 + 1) * 4);
        if (uVar6 == 0) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                       ,0x132,"((it2_.hasNext())) != (0)",puVar17,0,0);
        }
        uVar13 = uVar13 & ~(1 << uVar19);
        uVar22 = uVar19 + iVar9;
      }
      else {
        uVar13 = 0;
        uVar22 = uVar19;
      }
      bVar2 = (byte)uVar6;
      bVar3 = (byte)(uVar6 >> 8);
      bVar4 = (byte)(uVar6 >> 0x10);
      bVar1 = (byte)(uVar6 >> 0x18);
      iVar9 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                       << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                    bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                      0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                              bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                            bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                          bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                      (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                       << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                    bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                      (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1)
                                       << 1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                    bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
      iVar10 = iVar9 + uVar22 * 0x20;
      uVar6 = uVar6 & ~(1 << iVar9);
      if (uVar6 == 0 && uVar13 == 0) {
        uVar21 = uVar21 + 1;
        uVar13 = 0;
        uVar6 = 0;
      }
    }
    else {
      if (uVar6 == 0) {
        iVar9 = uVar21 * 0x20;
        iVar10 = iVar9 + uVar14 * 0x21;
        goto LAB_0001cef4;
      }
      bVar2 = (byte)uVar6;
      bVar3 = (byte)(uVar6 >> 8);
      bVar4 = (byte)(uVar6 >> 0x10);
      bVar1 = (byte)(uVar6 >> 0x18);
      iVar9 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                       << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                    bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                      0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                              bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                            bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                          bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                      (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                       << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                    bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                      (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1)
                                       << 1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                    bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
      iVar10 = iVar9 + (uVar19 + uVar21 * 0x20) * 0x20;
      uVar6 = uVar6 & ~(1 << iVar9);
    }
    local_7c[0] = puVar17;
    iVar9 = FUN_0001dbf4(iVar8,iVar10,iVar12,puVar17,uVar16 - 1);
    puVar17 = local_7c[0];
  } while (iVar9 == 0);
  uVar13 = iVar9 + 1;
  while (uVar13 != uVar16) {
LAB_0001cf58:
    uVar16 = uVar16 + 1;
    if (uVar16 == 0x15) {
      FUN_00023d34("WARNING: too long mutex cycle found\n");
      return;
    }
    local_7c[1] = (uint *)uVar14;
    if ((*(uint *)(param_1 + 0x114) & 1 << uVar5) == 0) goto LAB_0001ced0;
LAB_0001cf72:
    if ((*local_9c & local_98) == 0) goto LAB_0001ced0;
    local_7c[1] = (uint *)uVar14;
    uVar13 = 1;
  }
  ppuVar23 = local_7c;
  iVar12 = *(int *)(param_1 + 8);
  ppuVar20 = ppuVar23 + uVar16;
  do {
    ppuVar23 = ppuVar23 + 1;
    puVar17 = *ppuVar23;
    if ((uint *)0x3ff < puVar17) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x16f,"((idx)) < ((size()))",0,puVar17,0,0x400,0);
    }
    *ppuVar23 = (uint *)((int)puVar17 + iVar12);
  } while (ppuVar20 != ppuVar23);
  local_88 = (uint)uVar25;
  iStack_84 = (int)((ulonglong)uVar25 >> 0x20);
  local_a8 = VectorShiftRight(CONCAT44(local_7c[1],local_7c[1]),0x20);
  if (iStack_84 != 0 || (uint *)local_88 != local_7c[1]) {
    local_a8._4_4_ = (int)((ulonglong)local_a8 >> 0x20);

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                 ,0x143,"((path[0])) == ((cur_node))",(uint)local_a8,(uint)local_a8,local_a8._4_4_,
                 local_88,iStack_84);
  }
  if (iStack_84 != 0 || *param_3 != local_88) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector1.cc"
                 ,0x7f,"((m->id)) == ((path[0]))",0,*param_3,0,local_88,iStack_84);
  }
  uVar25 = VectorShiftRight(CONCAT44(iVar12,iVar12),0x20);
  if (0x13 < uVar16) {
    uVar16 = 0x14;
  }
  uVar5 = 0;
  *(uint *)(iVar18 + 0x398) = uVar16;
  *(undefined1 *)(iVar18 + 0x620) = 1;
  puVar17 = local_7c[1];
  local_94 = auStack_74;
  do {
    uVar5 = uVar5 + 1;
    __aeabi_uidivmod(uVar5,uVar16);
    bVar24 = local_a8._4_4_ == 0;
    if (local_a8._4_4_ == 0) {
      bVar24 = (uint)local_a8 < 0x400;
    }
    if (bVar24) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x172,"((node)) >= ((size()))",(uint)local_a8,(uint)local_a8,local_a8._4_4_,
                   0x400,0);
    }
    local_b0 = (uint)uVar25;
    iStack_ac = (int)((ulonglong)uVar25 >> 0x20);
    if (iStack_ac != 0 || local_b0 != ((uint)puVar17 & 0xfffffc00)) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x173,"((current_epoch_)) == ((nodeToEpoch(node)))",local_b0,local_b0,iStack_ac,
                   (uint)puVar17 & 0xfffffc00,0);
    }
    uVar13 = auStack_74[extraout_r1 + -1];
    if (uVar13 < 0x400) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x172,"((node)) >= ((size()))",0,uVar13,0,0x400,0);
    }
    if (iStack_ac != 0 || (uVar13 & 0xfffffc00) != local_b0) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                   ,0x173,"((current_epoch_)) == ((nodeToEpoch(node)))",local_b0,local_b0,iStack_ac,
                   uVar13 & 0xfffffc00,0);
    }
    if (*(int *)(&DAT_000a22a0 + param_1) == 0) {
      uVar11 = 0xffffffff;
      uVar26 = 0;
      uVar7 = 0xffffffff;
    }
    else {
      iVar12 = 0;
      puVar15 = (ushort *)(param_1 + 0x222a2);
      do {
        if ((((uint)puVar17 & 0x3ff) == (uint)puVar15[-1]) && ((uVar13 & 0x3ff) == (uint)*puVar15))
        {
          iVar12 = param_1 + iVar12 * 0x10;
          uVar7 = *(undefined4 *)(iVar12 + 0x222a4);
          uVar11 = *(undefined4 *)(iVar12 + 0x222a8);
          uVar26 = VectorShiftRight(CONCAT44(*(undefined4 *)(iVar12 + 0x222ac),
                                             *(undefined4 *)(iVar12 + 0x222ac)),0x20);
          goto LAB_0001d1c8;
        }
        iVar12 = iVar12 + 1;
        puVar15 = puVar15 + 8;
      } while (iVar12 != *(int *)(&DAT_000a22a0 + param_1));
      uVar11 = 0xffffffff;
      uVar26 = 0;
      uVar7 = 0xffffffff;
    }
LAB_0001d1c8:
    iVar8 = *(int *)(param_1 + (((uint)puVar17 & 0x3ff) + 0x84a6) * 4 + 8);
    iVar12 = *(int *)(param_1 + ((uVar13 & 0x3ff) + 0x84a6) * 4 + 8);
    *(undefined8 *)(iVar18 + 0x3a0) = uVar26;
    *(undefined8 *)(iVar18 + 0x3a8) = *(undefined8 *)(iVar8 + 8);
    uVar26 = *(undefined8 *)(iVar12 + 8);
    *(undefined4 *)(iVar18 + 0x3b8) = uVar11;
    *(undefined4 *)(iVar18 + 0x3bc) = uVar7;
    *(undefined8 *)(iVar18 + 0x3b0) = uVar26;
    if (uVar5 == uVar16) {
      return;
    }
    puVar17 = (uint *)*local_94;
    local_a8 = VectorShiftRight(CONCAT44(puVar17,puVar17),0x20);
    iVar18 = iVar18 + 0x20;
    local_94 = local_94 + 1;
  } while( true );
}

void FUN_0001d350(int param_1,int *param_2,uint *param_3)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint *puVar19;
  int iVar20;
  uint *puVar21;
  uint uVar22;
  int iVar23;
  undefined8 uVar24;
  undefined8 local_e8;
  uint local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  int aiStack_c8 [41];

  iVar17 = param_2[2];
  if (*(int *)(iVar17 + 8) != 0) {
    uVar14 = *param_3;
    if (((uVar14 == 0) || (*(uint *)(iVar17 + 0x8c) != *(uint *)(param_1 + 8))) ||
       (*(uint *)(iVar17 + 0x8c) != (uVar14 & 0xfffffc00))) {
LAB_0001d37c:
      pcVar7 = (char *)(param_1 + 4);
      do {
        ExclusiveAccess(pcVar7);
        cVar1 = *pcVar7;
        bVar3 = (bool)hasExclusiveAccess(pcVar7);
      } while (!bVar3);
      *pcVar7 = '\x01';
      DataMemoryBarrier(0x1b);
      if (cVar1 != '\0') {
        FUN_00018690();
      }
      FUN_0001c124(param_1,iVar17,param_3);
      iVar20 = *(int *)(param_1 + 8);
      iVar8 = *(int *)(iVar17 + 0x8c);
      uVar14 = *param_3;
      local_e8 = VectorShiftRight(CONCAT44(iVar20,iVar20),0x20);
      if (iVar8 != iVar20) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                     ,0x6c,"((epoch_)) == ((current_epoch))",iVar20,iVar8,0,iVar20,0);
      }
      if (uVar14 < 0x400) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                     ,0x172,"((node)) >= ((size()))",0,uVar14,0,0x400,0);
      }
      uVar24 = VectorShiftRight(CONCAT44(uVar14,uVar14) & 0xfffffc00fffffc00,0x20);
      iVar15 = (int)((ulonglong)uVar24 >> 0x20);
      iVar16 = (int)uVar24;
      if (iVar15 != 0 || iVar8 != iVar16) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                     ,0x173,"((current_epoch_)) == ((nodeToEpoch(node)))",iVar16,iVar8,0,iVar16,
                     iVar15);
      }
      uVar22 = (uVar14 & 0x3ff) >> 5;
      if (((1 << uVar22 & *(uint *)(iVar17 + 8)) == 0) ||
         ((1 << (uVar14 & 0x1f) & *(uint *)(iVar17 + uVar22 * 4 + 0xc)) == 0)) {
        if (iVar20 != iVar8) {
          *(int *)(iVar17 + 0x8c) = iVar20;
          *(undefined4 *)(iVar17 + 8) = 0;
          *(undefined4 *)(iVar17 + 400) = 0;
          *(undefined4 *)(iVar17 + 0x394) = 0;
          local_e8 = VectorShiftRight(CONCAT44(*(undefined4 *)(param_1 + 8),
                                               *(undefined4 *)(param_1 + 8)),0x20);
          iVar11 = (int)((ulonglong)local_e8 >> 0x20);
          iVar23 = (int)local_e8;
          iVar8 = iVar20;
          if (iVar15 != iVar11 || iVar16 != iVar23) {

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                         ,0x173,"((current_epoch_)) == ((nodeToEpoch(node)))",iVar23,iVar23,iVar11,
                         iVar16,iVar15);
          }
        }
        if (local_e8._4_4_ != 0 || iVar8 != (int)local_e8) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                       ,0x6c,"((epoch_)) == ((current_epoch))",(int)local_e8,iVar8,0,(int)local_e8,
                       local_e8._4_4_);
        }
        iVar8 = param_1 + 0x198;
        uVar9 = 0;
        *(undefined4 *)(param_1 + 0x21198) = 0;
        puVar19 = (uint *)(param_1 + 0x21198);
        uVar13 = *(uint *)(iVar8 + (uVar14 & 0x3ff) * 0x84);
        if (uVar13 != 0) {
          while( true ) {
            bVar4 = (byte)uVar13;
            bVar5 = (byte)(uVar13 >> 8);
            bVar6 = (byte)(uVar13 >> 0x10);
            bVar2 = (byte)(uVar13 >> 0x18);
            iVar15 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
                             (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                              bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                            bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                          bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                             (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                              bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                            bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                          bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                             (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                              bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                            bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                          bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
            uVar18 = 1 << iVar15 | uVar9;
            *puVar19 = uVar18;
            iVar20 = iVar15 + 1;
            if (uVar18 == uVar9) {
              uVar9 = puVar19[iVar20];
            }
            else {
              uVar9 = 0;
              puVar19[iVar20] = 0;
            }
            uVar13 = uVar13 & ~(1 << iVar15);
            puVar19[iVar20] = *(uint *)(iVar8 + (iVar15 + (uVar14 & 0x3ff) * 0x21 + 1) * 4) | uVar9;
            if (uVar13 == 0) break;
            uVar9 = *puVar19;
          }
        }
        puVar21 = (uint *)((int)&DAT_0002121c + param_1);
        *(int *)((int)&DAT_0002121c + param_1) = 1 << uVar22;
        puVar21[uVar22 + 1] = 1 << (uVar14 & 0x1f);
LAB_0001d590:
        uVar14 = *puVar19;
        if (uVar14 != 0) {
          bVar4 = (byte)uVar14;
          bVar5 = (byte)(uVar14 >> 8);
          bVar6 = (byte)(uVar14 >> 0x10);
          bVar2 = (byte)(uVar14 >> 0x18);
          iVar20 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                            bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                          bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                        bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
                           (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                            bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                          bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                        bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                           (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                            bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                          bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                        bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                           (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                            bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                          bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                        bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
          *puVar19 = uVar14 & ~(1 << iVar20);
          uVar22 = puVar19[iVar20 + 1];
          if (uVar22 == 0) {

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                         ,0x30,"((!empty())) != (0)",uVar14,0,0);
          }
          bVar4 = (byte)uVar22;
          bVar5 = (byte)(uVar22 >> 8);
          bVar6 = (byte)(uVar22 >> 0x10);
          bVar2 = (byte)(uVar22 >> 0x18);
          iVar15 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                            bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                          bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                        bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
                           (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                            bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                          bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                        bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                           (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                            bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                          bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                        bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                           (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                            bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                          bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                        bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
          uVar22 = uVar22 & ~(1 << iVar15);
          puVar19[iVar20 + 1] = uVar22;
          if (uVar22 != 0) {
            *puVar19 = uVar14 | 1 << iVar20;
          }
          uVar14 = iVar15 + iVar20 * 0x20;
          uVar22 = uVar14 >> 5;
          if ((*puVar21 & 1 << uVar22) != 0) goto LAB_0001d81c;
          *puVar21 = *puVar21 | 1 << uVar22;
          puVar21[uVar22 + 1] = 1 << (uVar14 & 0x1f);
          goto LAB_0001d612;
        }
        uVar14 = *(uint *)(iVar17 + 8) & *(uint *)((int)&DAT_0002121c + param_1);
        if (uVar14 != 0) {
LAB_0001d6da:
          bVar4 = (byte)uVar14;
          bVar5 = (byte)(uVar14 >> 8);
          bVar6 = (byte)(uVar14 >> 0x10);
          bVar2 = (byte)(uVar14 >> 0x18);
          iVar20 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                            bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                          bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                        bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
                           (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                            bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                          bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                        bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                           (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                            bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                          bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                        bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                           (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                            bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                          bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                        bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
          uVar22 = 1 << iVar20;
          uVar14 = uVar14 & ~uVar22;
          if (((*(uint *)((int)&DAT_0002121c + param_1) & uVar22) == 0) ||
             (iVar20 = iVar20 + 1, (*(uint *)(iVar17 + 8 + iVar20 * 4) & puVar21[iVar20]) == 0))
          goto LAB_0001d700;
          puVar12 = (undefined4 *)*param_2;
          uVar14 = *param_3;
          if ((code *)*puVar12 == (code *)&LAB_0001da98_1) {
            local_dc = 0;
          }
          else {
            local_dc = (*(code *)*puVar12)(param_2);
            puVar12 = (undefined4 *)*param_2;
          }
          if ((code *)puVar12[1] == (code *)&LAB_0001da9c_1) {
            local_d8 = 0;
          }
          else {
            local_d8 = (*(code *)puVar12[1])(param_2);
          }
          if (*(int *)(param_1 + 8) != *(int *)(iVar17 + 0x8c)) {
            *(int *)(iVar17 + 0x8c) = *(int *)(param_1 + 8);
            *(undefined4 *)(iVar17 + 8) = 0;
            *(undefined4 *)(iVar17 + 400) = 0;
            *(undefined4 *)(iVar17 + 0x394) = 0;
          }
          if (uVar14 < 0x400) {

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                         ,0x172,"((node)) >= ((size()))",0,uVar14,0,0x400,0);
          }
          uVar22 = *(uint *)(param_1 + 8);
          if (uVar22 != (uVar14 & 0xfffffc00)) {

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                         ,0x173,"((current_epoch_)) == ((nodeToEpoch(node)))",0,uVar22,0,
                         uVar14 & 0xfffffc00,0);
          }
          if (*(uint *)(iVar17 + 0x8c) != uVar22) {

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_deadlock_detector.h"
                         ,0x6c,"((epoch_)) == ((current_epoch))",0,*(uint *)(iVar17 + 0x8c),0,uVar22
                         ,0);
          }
          *(undefined4 *)(param_1 + 0x21198) = 0;
          uVar22 = *(uint *)(iVar17 + 8);
          if (uVar22 != 0) {
            uVar9 = 0;
            while( true ) {
              bVar4 = (byte)uVar22;
              bVar5 = (byte)(uVar22 >> 8);
              bVar6 = (byte)(uVar22 >> 0x10);
              bVar2 = (byte)(uVar22 >> 0x18);
              iVar20 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                                bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                              bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                            bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
                               (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                                bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                              bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                            bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                               (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                                bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                              bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                            bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                               (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                                bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                              bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                            bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
              uVar13 = 1 << iVar20;
              iVar20 = iVar20 + 1;
              uVar18 = uVar13 | uVar9;
              *puVar19 = uVar18;
              if (uVar18 == uVar9) {
                uVar9 = puVar19[iVar20];
              }
              else {
                puVar19[iVar20] = 0;
                uVar9 = 0;
              }
              uVar22 = uVar22 & ~uVar13;
              puVar19[iVar20] = *(uint *)(iVar17 + 8 + iVar20 * 4) | uVar9;
              if (uVar22 == 0) break;
              uVar9 = *puVar19;
            }
          }
          uVar22 = (uVar14 & 0x3ff) >> 5;
          uVar9 = 1 << uVar22;
          iVar20 = uVar22 + 1;
          local_e8._0_2_ = (ushort)uVar14 & 0x3ff;
          local_e0 = 0;
          while (uVar22 = *puVar19, uVar22 != 0) {
            bVar4 = (byte)uVar22;
            bVar5 = (byte)(uVar22 >> 8);
            bVar6 = (byte)(uVar22 >> 0x10);
            bVar2 = (byte)(uVar22 >> 0x18);
            iVar15 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
                             (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                              bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                            bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                          bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                             (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                              bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                            bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                          bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                             (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                              bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                            bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                          bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
            uVar18 = uVar22 & ~(1 << iVar15);
            *puVar19 = uVar18;
            uVar13 = puVar19[iVar15 + 1];
            if (uVar13 == 0) {

              FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                           ,0x30,"((!empty())) != (0)",uVar18,0,0);
            }
            bVar4 = (byte)uVar13;
            bVar5 = (byte)(uVar13 >> 8);
            bVar6 = (byte)(uVar13 >> 0x10);
            bVar2 = (byte)(uVar13 >> 0x18);
            iVar16 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
                             (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                              bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                            bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                          bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                             (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                              bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                            bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                          bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                             (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                              bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                            bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                          bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
            uVar13 = uVar13 & ~(1 << iVar16);
            puVar19[iVar15 + 1] = uVar13;
            if (uVar13 != 0) {
              *puVar19 = uVar22 | 1 << iVar15;
            }
            iVar16 = iVar16 + iVar15 * 0x20;
            uVar22 = *(uint *)(iVar8 + iVar16 * 0x84);
            if ((uVar9 & uVar22) == 0) {
              *(uint *)(iVar8 + iVar16 * 0x84) = uVar9 | uVar22;
              *(undefined4 *)(iVar8 + (iVar16 * 0x21 + iVar20) * 4) = 0;
            }
            iVar15 = iVar16 * 0x21 + iVar20;
            uVar22 = *(uint *)(iVar8 + iVar15 * 4);
            uVar13 = 1 << (uVar14 & 0x1f) | uVar22;
            *(uint *)(iVar8 + iVar15 * 4) = uVar13;
            if ((local_e0 < 0x28) && (uVar22 != uVar13)) {
              aiStack_c8[local_e0] = iVar16;
              local_e0 = local_e0 + 1;
            }
          }
          if (local_e0 != 0) {
            uVar14 = 0;
            do {
              uVar22 = *(uint *)(&DAT_000a22a0 + param_1);
              if (uVar22 < 0x8000) {
                iVar8 = aiStack_c8[uVar14];
                uVar10 = 0;
                if (*(int *)(iVar17 + 0x394) != 0) {
                  iVar20 = 0;
                  do {
                    if (iVar8 == *(int *)(iVar17 + 0x194 + iVar20 * 8)) {
                      uVar10 = *(undefined4 *)(iVar17 + iVar20 * 8 + 0x198);
                      goto LAB_0001d976;
                    }
                    iVar20 = iVar20 + 1;
                  } while (*(int *)(iVar17 + 0x394) != iVar20);
                  uVar10 = 0;
                }
LAB_0001d976:
                *(uint *)(&DAT_000a22a0 + param_1) = uVar22 + 1;
                iVar15 = uVar22 * 0x10 + 0x22298;
                iVar20 = param_1 + 8 + iVar15;
                *(short *)(param_1 + 8 + iVar15) = (short)iVar8;
                *(undefined4 *)(iVar20 + 4) = uVar10;
                *(ushort *)(iVar20 + 2) = (ushort)local_e8;
                *(undefined4 *)(iVar20 + 8) = local_dc;
                *(undefined4 *)(iVar20 + 0xc) = local_d8;
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 != local_e0);
          }
          FUN_0001cdc4(param_1,param_2,param_3);
        }
      }
LAB_0001d4ee:
      DataMemoryBarrier(0x1b);
      *(undefined1 *)(param_1 + 4) = 0;
    }
    else if (*(int *)(iVar17 + 0x394) != 0) {
      uVar22 = (uVar14 & 0x3ff) >> 5;
      iVar8 = 0;
      do {
        iVar20 = *(int *)(iVar17 + 0x194 + iVar8 * 8);
        if (((1 << uVar22 & *(uint *)(param_1 + 0x198 + iVar20 * 0x84)) == 0) ||
           ((1 << (uVar14 & 0x1f) & *(uint *)(param_1 + 0x198 + (iVar20 * 0x21 + uVar22 + 1) * 4))
            == 0)) goto LAB_0001d37c;
        iVar8 = iVar8 + 1;
      } while (*(int *)(iVar17 + 0x394) != iVar8);
    }
  }
  return;
LAB_0001d81c:
  uVar13 = puVar21[uVar22 + 1];
  uVar9 = 1 << (uVar14 & 0x1f) | uVar13;
  puVar21[uVar22 + 1] = uVar9;
  if (uVar9 != uVar13) {
LAB_0001d612:
    uVar22 = *(uint *)(iVar8 + uVar14 * 0x84);
    while (uVar22 != 0) {
      bVar4 = (byte)uVar22;
      bVar5 = (byte)(uVar22 >> 8);
      bVar6 = (byte)(uVar22 >> 0x10);
      bVar2 = (byte)(uVar22 >> 0x18);
      uVar13 = *puVar19;
      iVar15 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                        << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                     bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                       0x18 | (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                               bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                             bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                           bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                       (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1)
                                        << 1 | bVar6 >> 3 & 1) << 1 | bVar6 >> 4 & 1) << 1 |
                                     bVar6 >> 5 & 1) << 1 | bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8
                       | (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1
                                          ) << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                       bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
      uVar9 = uVar13 | 1 << iVar15;
      *puVar19 = uVar9;
      uVar22 = uVar22 & ~(1 << iVar15);
      iVar20 = iVar15 + 1;
      if (uVar13 != uVar9) {
        puVar19[iVar20] = 0;
      }
      puVar19[iVar20] = puVar19[iVar20] | *(uint *)(iVar8 + (iVar15 + uVar14 * 0x21 + 1) * 4);
    }
  }
  goto LAB_0001d590;
LAB_0001d700:
  if (uVar14 == 0) goto LAB_0001d4ee;
  goto LAB_0001d6da;
}

int FUN_0001daa0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;

  uVar10 = 0;
  uVar11 = 0;
  iVar13 = 0;
  iVar12 = 0;
  do {
    iVar6 = iVar13;
    if (uVar11 == 0) {
      if (iVar12 != 0) {
        return 0;
      }
      uVar11 = *(uint *)(param_2 * 0x84 + param_1);
      if (uVar11 == 0) {
        return 0;
      }
      uVar7 = 0;
      if (uVar10 == 0) goto LAB_0001db48;
LAB_0001dade:
      bVar2 = (byte)uVar10;
      bVar3 = (byte)(uVar10 >> 8);
      bVar4 = (byte)(uVar10 >> 0x10);
      bVar1 = (byte)(uVar10 >> 0x18);
      iVar8 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                       << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                    bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                      0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                              bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                            bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                          bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                      (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                       << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                    bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                      (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1)
                                       << 1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                    bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
      uVar10 = uVar10 & ~(1 << iVar8);
      iVar5 = iVar13;
      uVar11 = uVar7;
      if (uVar10 == 0 && uVar7 == 0) {
        iVar12 = iVar12 + 1;
        uVar10 = 0;
        uVar11 = 0;
      }
    }
    else {
      if (uVar10 == 0) {
LAB_0001db48:
        bVar2 = (byte)uVar11;
        bVar3 = (byte)(uVar11 >> 8);
        bVar4 = (byte)(uVar11 >> 0x10);
        bVar1 = (byte)(uVar11 >> 0x18);
        iVar6 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                         << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                      bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                        0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                              bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                            bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                        (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                         << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                      bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8
                        | (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                           bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                         bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                       bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
        iVar13 = param_2 * 0x21 + iVar6 + iVar12 * 0x20 + 1;
        uVar10 = *(uint *)(param_1 + iVar13 * 4);
        if (uVar10 == 0) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                       ,0x132,"((it2_.hasNext())) != (0)",iVar13,0,0);
        }
        iVar13 = iVar12 * 0x20 + iVar6;
        uVar7 = uVar11 & ~(1 << iVar6);
        goto LAB_0001dade;
      }
      bVar2 = (byte)uVar10;
      bVar3 = (byte)(uVar10 >> 8);
      bVar4 = (byte)(uVar10 >> 0x10);
      bVar1 = (byte)(uVar10 >> 0x18);
      iVar8 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                       << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                    bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                      0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                              bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                            bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                          bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                      (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                       << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                    bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                      (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1)
                                       << 1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                    bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
      uVar10 = uVar10 & ~(1 << iVar8);
      iVar5 = iVar13 + iVar12 * 0x20;
    }
    iVar13 = iVar6;
    if (param_5 + -1 != 0) {
      uVar7 = iVar8 + iVar5 * 0x20;
      *(uint *)(param_4 + 4) = uVar7;
      if (0x400 < uVar7) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                     ,0x143,"((idx)) <= ((size()))",0,uVar7,0,0x400,0);
      }
      uVar9 = (uVar7 & 0x3ff) >> 5;
      if (((1 << uVar9 & *(uint *)(param_3 + (uVar7 >> 10) * 4)) != 0) &&
         ((1 << (uVar7 & 0x1f) & *(uint *)(param_3 + (uVar9 + (uVar7 >> 10) * 0x20 + 1) * 4)) != 0))
      {
        return 2;
      }
      iVar6 = FUN_0001daa0(param_1,uVar7,param_3,param_4 + 4,param_5 + -1);
      if (iVar6 != 0) {
        return iVar6 + 1;
      }
    }
  } while( true );
}

int FUN_0001dbf4(int param_1,uint param_2,int param_3,uint *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;

  iVar5 = 0;
  if (param_5 != 0) {
    *param_4 = param_2;
    if (0x400 < param_2) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                   ,0x143,"((idx)) <= ((size()))",param_4,param_2,0,0x400,0);
    }
    uVar8 = (param_2 & 0x3ff) >> 5;
    if (((1 << uVar8 & *(uint *)(param_3 + (param_2 >> 10) * 4)) == 0) ||
       ((1 << (param_2 & 0x1f) & *(uint *)(param_3 + (uVar8 + (param_2 >> 10) * 0x20 + 1) * 4)) == 0
       )) {
      uVar12 = 0;
      uVar8 = 0;
      iVar13 = 0;
      iVar11 = 0;
      do {
        do {
          iVar5 = iVar11;
          if (uVar8 == 0) {
            if ((iVar13 != 0) || (uVar8 = *(uint *)(param_2 * 0x84 + param_1), uVar8 == 0)) {
              return 0;
            }
            if (uVar12 == 0) {
LAB_0001dcf0:
              bVar2 = (byte)uVar8;
              bVar3 = (byte)(uVar8 >> 8);
              bVar4 = (byte)(uVar8 >> 0x10);
              bVar1 = (byte)(uVar8 >> 0x18);
              iVar5 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                               bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                             bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                           bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                              (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                               bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                             bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                           bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                              (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                               bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                             bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                           bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                              (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                               bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                             bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                           bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
              iVar11 = iVar13 * 0x20 + param_2 * 0x21 + iVar5 + 1;
              uVar12 = *(uint *)(param_1 + iVar11 * 4);
              if (uVar12 == 0) {

                FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                             ,0x132,"((it2_.hasNext())) != (0)",iVar11,0,0);
              }
              iVar11 = iVar13 * 0x20 + iVar5;
              uVar8 = uVar8 & ~(1 << iVar5);
            }
            else {
              uVar8 = 0;
            }
            bVar2 = (byte)uVar12;
            bVar3 = (byte)(uVar12 >> 8);
            bVar4 = (byte)(uVar12 >> 0x10);
            bVar1 = (byte)(uVar12 >> 0x18);
            iVar9 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                             bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                           bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                         bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                            (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                             bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                           bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                         bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                            (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                             bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                           bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                         bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                            (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                             bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                           bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                         bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
            uVar12 = uVar12 & ~(1 << iVar9);
            iVar7 = iVar11;
            if (uVar12 == 0 && uVar8 == 0) {
              iVar13 = iVar13 + 1;
              uVar12 = 0;
              uVar8 = 0;
            }
          }
          else {
            if (uVar12 == 0) goto LAB_0001dcf0;
            bVar2 = (byte)uVar12;
            bVar3 = (byte)(uVar12 >> 8);
            bVar4 = (byte)(uVar12 >> 0x10);
            bVar1 = (byte)(uVar12 >> 0x18);
            iVar9 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                             bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                           bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                         bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                            (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                             bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                           bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                         bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                            (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                             bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                           bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                         bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                            (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                             bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                           bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                         bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
            uVar12 = uVar12 & ~(1 << iVar9);
            iVar7 = iVar11 + iVar13 * 0x20;
          }
          iVar11 = iVar5;
        } while (param_5 + -1 == 0);
        uVar6 = iVar9 + iVar7 * 0x20;
        param_4[1] = uVar6;
        if (0x400 < uVar6) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_bitvector.h"
                       ,0x143,"((idx)) <= ((size()))",0,uVar6,0,0x400,0);
        }
        uVar10 = (uVar6 & 0x3ff) >> 5;
        if (((1 << uVar10 & *(uint *)(param_3 + (uVar6 >> 10) * 4)) != 0) &&
           ((1 << (uVar6 & 0x1f) & *(uint *)(param_3 + (uVar10 + (uVar6 >> 10) * 0x20 + 1) * 4)) !=
            0)) {
          return 2;
        }
        iVar5 = FUN_0001daa0(param_1,uVar6,param_3,param_4 + 1,param_5 + -1);
      } while (iVar5 == 0);
      iVar5 = iVar5 + 1;
    }
    else {
      iVar5 = 1;
    }
  }
  return iVar5;
}

void FUN_0001ddc0(undefined4 param_1,undefined4 param_2)

{
  FUN_000225d0(2,param_1,param_2,0,0);
  return;
}

void FUN_0001ddd8(undefined4 param_1)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  iVar5 = FUN_0001fa78();
  pcVar3 = DAT_00055384;
  do {
    ExclusiveAccess(DAT_00055384);
    cVar1 = *DAT_00055384;
    bVar2 = (bool)hasExclusiveAccess(DAT_00055384);
  } while (!bVar2);
  *DAT_00055384 = '\x01';
  DataMemoryBarrier(0x1b);
  if (cVar1 != '\0') {
    FUN_00018690(pcVar3);
  }
  FUN_0001ddf4(&DAT_00055384);
  iVar6 = FUN_000204ec(DAT_00055388,param_1,iVar5);
  uVar4 = DAT_00055388;
  if (iVar6 != iVar5) {
    uVar7 = FUN_0001fa78("ReportFile::Write() can\'t output requested buffer!\n");
    FUN_000204ec(uVar4,"ReportFile::Write() can\'t output requested buffer!\n",uVar7);

    FUN_0002a4d0();
  }
  DataMemoryBarrier(0x1b);
  *pcVar3 = '\0';
  return;
}

void FUN_0001ddf4(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  int extraout_r3;
  undefined4 *puVar7;

  cVar1 = *(char *)*param_1;
  if (cVar1 != '\x01') {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_mutex.h"
                 ,0x2a,"((atomic_load(&state_, memory_order_relaxed))) == ((1))",cVar1,cVar1,0,1,0);
  }
  if (1 < param_1[1] - 1) {
    iVar2 = FUN_00020938();
    if (DAT_000c2a7c == iVar2) {
      iVar3 = param_1[1];
      iVar2 = DAT_000c2a78;
    }
    else {
      iVar3 = param_1[1];
    }
    if (iVar3 != -1) {
      if (param_1[0x802] == iVar2) {
        return;
      }
      thunk_FUN_000204b4();
    }
    iVar3 = FUN_0001b26c();
    if (iVar3 == 0) {
      bVar6 = 0;
    }
    else {
      bVar6 = DAT_000c2ac4 & 1;
    }
    if (bVar6 == 0) {
      FUN_00023b8c(param_1 + 0x402,0x1000,"%s.%zu",param_1 + 2,iVar2);
    }
    else {
      FUN_00023b8c(param_1 + 0x402,0x1000,"%s.%s.%zu",param_1 + 2,iVar3,iVar2);
    }
    puVar7 = param_1 + 0x402;
    iVar4 = FUN_00022578(puVar7,1,0);
    param_1[1] = iVar4;
    iVar3 = extraout_r3;
    if (iVar4 != -1) {
      iVar3 = 0x2008;
    }
    if (iVar4 == -1) {
      uVar5 = FUN_0001fa78("ERROR: Can\'t open file: ");
      FUN_000225d0(2,"ERROR: Can\'t open file: ",uVar5,0,0);
      uVar5 = FUN_0001fa78(puVar7);
      FUN_000225d0(2,puVar7,uVar5,0,0);

      FUN_0002a4d0();
    }
    *(int *)((int)param_1 + iVar3) = iVar2;
  }
  return;
}

undefined4
FUN_0001dff4(undefined4 param_1,int *param_2,uint *param_3,uint *param_4,uint param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_2c [2];

  iVar1 = 0;
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  if (param_5 == 0) {
    return 1;
  }
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
    iVar1 = *param_2;
  }
  uVar4 = DAT_000c0a70;
  if (param_5 <= DAT_000c0a70) {
    uVar4 = param_5;
  }
  do {
    FUN_00022258(iVar1,*param_3);
    iVar1 = FUN_000221d0(uVar4,"ReadFileToBuffer",0);
    *param_2 = iVar1;
    *param_3 = uVar4;
    iVar1 = FUN_00022578(param_1,0,param_6);
    if (iVar1 == -1) {
      FUN_00022258(*param_2,*param_3);
      return 0;
    }
    uVar3 = 0;
    *param_4 = 0;
    if (uVar4 != 0) {
      do {
        iVar2 = FUN_000225b0(iVar1,uVar3 + *param_2,uVar4 - uVar3,local_2c,param_6);
        if (iVar2 == 0) {
          FUN_00022258(*param_2,*param_3);
          thunk_FUN_000204b4(iVar1);
          return 0;
        }
        uVar3 = *param_4 + local_2c[0];
        *param_4 = uVar3;
        if (local_2c[0] == 0 || uVar3 == param_5) {
          thunk_FUN_000204b4(iVar1);
          return 1;
        }
      } while (uVar3 < uVar4);
    }
    uVar4 = uVar4 << 1;
    thunk_FUN_000204b4(iVar1);
    iVar1 = *param_2;
    if (param_5 <= uVar4) {
      uVar4 = param_5;
    }
  } while( true );
}

int FUN_0001e114(undefined4 param_1,int *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  uint local_50;
  int iStack_4c;
  int local_2c [2];

  param_2[2] = 0;
  if (param_3 == 0) {
    return 1;
  }
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  uVar5 = DAT_000c0a70;
  iVar1 = FUN_00022578(param_1,0,param_4);
  if (iVar1 == -1) {
    return 0;
  }
  uVar3 = param_2[2];
  uVar7 = 0;
  uVar8 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
  uVar4 = 0;
  if (uVar3 == 0) goto LAB_0001e1b4;
LAB_0001e168:
  uVar4 = uVar7;
  if (uVar3 <= uVar7) {
LAB_0001e1f8:

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_file.cc"
                 ,0x98,"((read_len)) < ((buff->size()))",0,uVar7,0,uVar3,0);
  }
  do {
    local_50 = (uint)uVar8;
    iStack_4c = (int)((ulonglong)uVar8 >> 0x20);
    if (iStack_4c == 0 && local_50 < uVar3) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_file.cc"
                   ,0x99,"((buff->size())) <= ((max_len))",local_50,uVar3,0,local_50,iStack_4c);
    }
    iVar2 = FUN_000225b0(iVar1,*param_2 + uVar4,uVar3 - uVar4,local_2c,param_4);
    if (iVar2 == 0) {
      thunk_FUN_000204b4(iVar1);
      return 0;
    }
    uVar7 = local_2c[0] + uVar4;
    if (local_2c[0] == 0) {
LAB_0001e2aa:
      thunk_FUN_000204b4(iVar1);
      uVar5 = param_2[2];
      if (uVar5 < uVar4) {
        uVar6 = param_2[1];
        if (uVar6 < uVar4) {
          if (uVar4 == 0) {
LAB_0001e32e:

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x1fc,"((new_capacity)) > ((0))",uVar6,0,0);
          }
          if (uVar4 < uVar5) {

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar5,0,uVar4,0);
          }
          if (DAT_000c0a70 == 0) {
            DAT_000c0a70 = FUN_000212fc();
          }
          if ((DAT_000c0a70 & DAT_000c0a70 - 1) != 0) {
LAB_0001e34a:
            FUN_0001ddd8("IsPowerOfTwo(boundary)");

            FUN_0002a4d0();
          }
          uVar3 = (DAT_000c0a70 - 1) + uVar4 & -DAT_000c0a70;
          iVar1 = FUN_000221d0(uVar3,"InternalMmapVector");
          FUN_0001f840(iVar1,*param_2,param_2[2]);
          FUN_00022258(*param_2,param_2[1]);
          uVar5 = param_2[2];
          *param_2 = iVar1;
          param_2[1] = uVar3;
        }
        else {
          iVar1 = *param_2;
        }
        FUN_0001f8b0(iVar1 + uVar5,0,uVar4 - uVar5);
      }
      param_2[2] = uVar4;
      return iVar2;
    }
    if (param_3 <= uVar7) {
      uVar4 = uVar7;
      goto LAB_0001e2aa;
    }
    uVar3 = param_2[2];
    uVar4 = uVar3;
    if (uVar7 < uVar3) goto LAB_0001e168;
LAB_0001e1b4:
    uVar3 = uVar7 << 1;
    if (uVar7 << 1 < uVar5) {
      uVar3 = uVar5;
    }
    if (param_3 <= uVar3) {
      uVar3 = param_3;
    }
    if (uVar4 < uVar3) {
      uVar6 = param_2[1];
      if (uVar6 < uVar3) {
        if (uVar3 == 0) goto LAB_0001e32e;
        if (uVar3 < uVar4) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar4,0,uVar3,0);
        }
        if (DAT_000c0a70 == 0) {
          DAT_000c0a70 = FUN_000212fc();
        }
        if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_0001e34a;
        uVar6 = (DAT_000c0a70 - 1) + uVar3 & -DAT_000c0a70;
        iVar2 = FUN_000221d0(uVar6,"InternalMmapVector");
        FUN_0001f840(iVar2,*param_2,param_2[2]);
        FUN_00022258(*param_2,param_2[1]);
        uVar4 = param_2[2];
        param_2[1] = uVar6;
        *param_2 = iVar2;
      }
      else {
        iVar2 = *param_2;
      }
      FUN_0001f8b0(iVar2 + uVar4,0,uVar3 - uVar4);
    }
    param_2[2] = uVar3;
    uVar4 = uVar7;
    if (uVar3 <= uVar7) goto LAB_0001e1f8;
  } while( true );
}

undefined4 FUN_0001e3d0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  iVar1 = FUN_000205fc();
  if (iVar1 != 0) {
    uVar2 = FUN_0001f954(param_1);
    return uVar2;
  }
  pcVar3 = (char *)FUN_00020694(&DAT_0003b64c);
  if (pcVar3 == (char *)0x0) {
    return 0;
  }
  iVar1 = FUN_0001fa78(param_1);
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_0001e574:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");

    FUN_0002a4d0();
  }
  uVar9 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
  iVar4 = FUN_000221d0(uVar9,"InternalMmapVector",0);
  FUN_0001f840(iVar4,0,0);
  FUN_00022258(0,0);
  iVar6 = iVar4;
  uVar8 = uVar9;
  if (uVar9 < 0x1000) {
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_0001e574;
    uVar8 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
    iVar6 = FUN_000221d0(uVar8,"InternalMmapVector",0);
    FUN_0001f840(iVar6,iVar4,0);
    FUN_00022258(iVar4,uVar9);
  }
  FUN_0001f8b0(iVar6,0,0x1000);
  do {
    pcVar5 = (char *)FUN_0001fa24(pcVar3,0x3a);
    uVar9 = (int)pcVar5 - (int)pcVar3;
    if (iVar1 + uVar9 + 2 < 0x1001) {
      FUN_0001f840(iVar6,pcVar3,uVar9);
      if (0xfff < uVar9) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1b6,"((i)) < ((size_))",0,uVar9,0,0x1000,0);
      }
      *(undefined1 *)(iVar6 + uVar9) = 0x2f;
      if (uVar9 + 1 == 0x1000) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1b6,"((i)) < ((size_))",0x2f,0x1000,0,0x1000,0);
      }
      uVar7 = iVar1 + uVar9 + 1;
      FUN_0001f840(uVar9 + 1 + iVar6,param_1,iVar1);
      if (0xfff < uVar7) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1b6,"((i)) < ((size_))",0,uVar7,0,0x1000,0);
      }
      *(undefined1 *)(iVar6 + uVar7) = 0;
      iVar4 = FUN_000205fc(iVar6);
      if (iVar4 != 0) {
        uVar2 = FUN_0001f954(iVar6);
LAB_0001e4c8:
        FUN_00022258(iVar6,uVar8);
        return uVar2;
      }
    }
    uVar2 = 0;
    if (*pcVar5 == '\0') goto LAB_0001e4c8;
    pcVar3 = pcVar5 + 1;
  } while( true );
}

void __sanitizer_set_report_path(undefined1 *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;

  if (param_1 == (undefined1 *)0x0) {
    return;
  }
  uVar3 = FUN_0001fa78(param_1);
  pcVar2 = DAT_00055384;
  if (0xf9c < uVar3) {
    FUN_00023d54("ERROR: Path is too long: %c%c%c%c%c%c%c%c...\n",*param_1,param_1[1],param_1[2],
                 param_1[3],param_1[4],param_1[5],param_1[6],param_1[7]);

    FUN_0002a4d0();
  }
  do {
    ExclusiveAccess(DAT_00055384);
    cVar1 = *DAT_00055384;
    bVar5 = (bool)hasExclusiveAccess(DAT_00055384);
  } while (!bVar5);
  *DAT_00055384 = '\x01';
  DataMemoryBarrier(0x1b);
  if (cVar1 != '\0') {
    FUN_00018690(pcVar2);
  }
  bVar5 = 0xfffffffe < DAT_00055388;
  if (DAT_00055388 != 0xffffffff) {
    bVar5 = DAT_00055388 != 1;
  }
  if (bVar5 && (DAT_00055388 != 0xffffffff && DAT_00055388 != 2)) {
    thunk_FUN_000204b4();
  }
  DAT_00055388 = 0xffffffff;
  iVar4 = FUN_0001f9a0(param_1,"stdout");
  if (iVar4 == 0) {
    DAT_00055388 = 1;
  }
  else {
    iVar4 = FUN_0001f9a0(param_1,"stderr");
    if (iVar4 == 0) {
      DAT_00055388 = 2;
      DataMemoryBarrier(0x1b);
      *pcVar2 = '\0';
      return;
    }
    FUN_00023b8c(&DAT_0005538c,0x1000,"%s",param_1);
  }
  DataMemoryBarrier(0x1b);
  *pcVar2 = '\0';
  return;
}

void __sanitizer_set_report_fd(undefined4 param_1)

{
  DAT_00055388 = param_1;
  DAT_0005738c = FUN_00020938();
  return;
}

void FUN_0001e5dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00018ff0(&DAT_000c2ba4,8);
  puVar1[1] = param_4;
  *puVar1 = &DAT_000545b4;
  FUN_0001f740(param_1,param_2,puVar1,param_3);
  return;
}

void FUN_0001e61c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00018ff0(&DAT_000c2ba4,8);
  puVar1[1] = param_4;
  *puVar1 = &DAT_000545c0;
  FUN_0001f740(param_1,param_2,puVar1,param_3);
  return;
}

void FUN_0001e65c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00018ff0(&DAT_000c2ba4,8);
  puVar1[1] = param_4;
  *puVar1 = &DAT_00054608;
  FUN_0001f740(param_1,param_2,puVar1,param_3);
  return;
}

void FUN_0001e69c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00018ff0(&DAT_000c2ba4,8);
  puVar1[1] = param_4;
  *puVar1 = &DAT_000545fc;
  FUN_0001f740(param_1,param_2,puVar1,param_3);
  return;
}

void FUN_0001e6dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00018ff0(&DAT_000c2ba4,8);
  puVar1[1] = param_4;
  *puVar1 = &DAT_00054614;
  FUN_0001f740(param_1,param_2,puVar1,param_3);
  return;
}

void FUN_0001e71c(undefined1 *param_1)

{
  *(char **)(param_1 + 0xc) = "";
  *(char **)(param_1 + 0x18) = "stderr";
  *(undefined2 *)(param_1 + 0x4c) = 0x101;
  *(undefined **)(param_1 + 0x54) = &DAT_0003b6f0;
  *(undefined4 *)(param_1 + 0x6c) = 5000;
  *(char **)(param_1 + 0x74) = ".";
  *param_1 = 1;
  *(undefined4 *)(param_1 + 0x14) = 1;
  param_1[0x28] = 1;
  param_1[0x30] = 1;
  *(undefined4 *)(param_1 + 0x34) = 1;
  *(undefined4 *)(param_1 + 0x38) = 1;
  *(undefined4 *)(param_1 + 0x48) = 1;
  *(undefined2 *)(param_1 + 0x70) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0x10000;
  *(undefined4 *)(param_1 + 0x50) = 0x10000;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  param_1[0x4e] = 0;
  *(undefined2 *)(param_1 + 0x58) = 0;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x24) = 0x10101;
  *(undefined4 *)(param_1 + 0x78) = 0x1000100;
  *(undefined2 *)(param_1 + 0x7c) = 1;
  *(undefined4 *)(param_1 + 0x94) = 0x10101;
  *(undefined4 *)(param_1 + 0x98) = 1;
  *(char **)(param_1 + 0x84) = "DEFAULT";
  *(undefined4 *)(param_1 + 0x88) = 0x1010001;
  *(undefined4 *)(param_1 + 0x8c) = 0x1010101;
  *(undefined4 *)(param_1 + 0x90) = 0x1010101;
  *(undefined4 *)(param_1 + 0x80) = 0;
  param_1[0xa6] = 0;
  *(char **)(param_1 + 0xa0) = "sancov";
  *(undefined4 *)(param_1 + 0x9c) = 0x100;
  *(undefined2 *)(param_1 + 0xa4) = 0x100;
  return;
}

void FUN_0001e7f8(undefined4 param_1,undefined4 param_2)

{
  FUN_0001f840(param_1,param_2,0xa8);
  return;
}

void FUN_0001e800(char *param_1,char *param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  char *pcVar10;
  char *pcVar11;
  byte *pbVar12;
  byte local_19;

  pbVar12 = (byte *)((int)register0x00000054 + -0x18);
  cVar6 = *param_1;
  pcVar11 = param_2 + param_3 + -1;
  if (cVar6 == '\0') {
LAB_0001e8ca:
    if (param_2 < pcVar11) {
      *param_2 = '\0';
      return;
    }
    uVar9 = 0;
  }
  else {
    if (param_2 < pcVar11) {
      do {
        if (cVar6 == '%') {
          if (param_1[1] == 'b') {
            pcVar4 = (char *)FUN_0001b26c();
            if (pcVar4 == (char *)0x0) {

              FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_flags.cc"
                           ,0x2e,"((base)) != (0)");
            }
            cVar6 = *pcVar4;
            pcVar10 = param_2;
            if (cVar6 != '\0' && param_2 < pcVar11) {
              do {
                param_2 = pcVar10 + 1;
                *pcVar10 = cVar6;
                pcVar4 = pcVar4 + 1;
                cVar6 = *pcVar4;
                pcVar10 = param_2;
              } while (cVar6 != '\0' && param_2 < pcVar11);
            }
          }
          else {
            if (param_1[1] != 'p') goto LAB_0001e8be;
            iVar3 = FUN_00020938();
            pbVar1 = pbVar12;
            do {
              pbVar5 = pbVar1;
              iVar2 = iVar3 / 10;
              uVar7 = iVar3 % 10 + 0x30;
              uVar8 = uVar7 & 0xff;
              pbVar1 = pbVar5 + -1;
              *pbVar1 = (byte)uVar7;
              iVar3 = iVar2;
            } while (iVar2 != 0);
            if (pbVar1 < pbVar12 && param_2 < pcVar11) {
              pcVar4 = param_2;
              while( true ) {
                param_2 = pcVar4 + 1;
                *pcVar4 = (char)uVar8;
                if (pcVar11 <= param_2 || pbVar12 <= pbVar5) break;
                uVar8 = (uint)*pbVar5;
                pbVar5 = pbVar5 + 1;
                pcVar4 = param_2;
              }
            }
          }
          cVar6 = param_1[2];
          param_1 = param_1 + 2;
        }
        else {
LAB_0001e8be:
          param_1 = param_1 + 1;
          *param_2 = cVar6;
          cVar6 = *param_1;
          param_2 = param_2 + 1;
        }
        if (cVar6 == '\0') goto LAB_0001e8ca;
      } while (param_2 < pcVar11);
    }
    if (param_2 < pcVar11) {
      uVar9 = 1;
    }
    else {
      uVar9 = 0;
    }
  }

  FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_flags.cc"
               ,0x46,"((out < out_end - 1)) != (0)",0,uVar9,0,0);
}

void FUN_0001e9a0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;

  FUN_0001e5dc(param_1,"symbolize",
               "If set, use the online symbolizer from common sanitizer runtime to turn virtual addresses to file/line locations."
               ,param_2,param_4);
  FUN_0001e61c(param_1,"external_symbolizer_path",
               "Path to external symbolizer. If empty, the tool will search $PATH for the symbolizer."
               ,param_2 + 4);
  FUN_0001e5dc(param_1,"allow_addr2line",
               "If set, allows online symbolizer to run addr2line binary to symbolize stack traces (addr2line will only be used if llvm-symbolizer binary is unavailable."
               ,param_2 + 8);
  FUN_0001e61c(param_1,"strip_path_prefix","Strips this prefix from file paths in error reports.",
               param_2 + 0xc);
  FUN_0001e5dc(param_1,"fast_unwind_on_check",
               "If available, use the fast frame-pointer-based unwinder on internal CHECK failures."
               ,param_2 + 0x10);
  FUN_0001e5dc(param_1,"fast_unwind_on_fatal",
               "If available, use the fast frame-pointer-based unwinder on fatal errors.",
               param_2 + 0x11);
  FUN_0001e5dc(param_1,"fast_unwind_on_malloc",
               "If available, use the fast frame-pointer-based unwinder on malloc/free.",
               param_2 + 0x12);
  FUN_0001e5dc(param_1,"handle_ioctl","Intercept and handle ioctl requests.",param_2 + 0x13);
  FUN_0001e65c(param_1,"malloc_context_size",
               "Max number of stack frames kept for each allocation/deallocation.",param_2 + 0x14);
  FUN_0001e61c(param_1,"log_path",
               "Write logs to \"log_path.pid\". The special values are \"stdout\" and \"stderr\". The default is \"stderr\"."
               ,param_2 + 0x18);
  FUN_0001e5dc(param_1,"log_exe_name",
               "Mention name of executable when reporting error and append executable name to logs (as in \"log_path.exe_name.pid\")."
               ,param_2 + 0x1c);
  FUN_0001e5dc(param_1,"log_to_syslog",
               "Write all sanitizer output to syslog in addition to other means of logging.",
               param_2 + 0x1d);
  FUN_0001e65c(param_1,"verbosity",
               "Verbosity level (0 - silent, 1 - a bit of output, 2+ - more output).",param_2 + 0x20
              );
  FUN_0001e5dc(param_1,"strip_env",
               "Whether to remove the sanitizer from DYLD_INSERT_LIBRARIES to avoid passing it to children. Default is true."
               ,param_2 + 0x24);
  FUN_0001e5dc(param_1,"detect_leaks","Enable memory leak detection.",param_2 + 0x25);
  FUN_0001e5dc(param_1,"leak_check_at_exit",
               "Invoke leak checking in an atexit handler. Has no effect if detect_leaks=false, or if __lsan_do_leak_check() is called before the handler has a chance to run."
               ,param_2 + 0x26);
  FUN_0001e5dc(param_1,"allocator_may_return_null",
               "If false, the allocator will crash instead of returning 0 on out-of-memory.",
               param_2 + 0x27);
  FUN_0001e5dc(param_1,"print_summary",
               "If false, disable printing error summaries in addition to error reports.",
               param_2 + 0x28);
  FUN_0001e65c(param_1,"print_module_map",
               "OS X only (0 - don\'t print, 1 - print only once before process exits, 2 - print after each report)."
               ,param_2 + 0x2c);
  FUN_0001e5dc(param_1,"check_printf","Check printf arguments.",param_2 + 0x30);
  FUN_0001e69c(param_1,"handle_segv",
               "Controls custom tool\'s SIGSEGV handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
               ,param_2 + 0x34);
  FUN_0001e69c(param_1,"handle_sigbus",
               "Controls custom tool\'s SIGBUS handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
               ,param_2 + 0x38);
  FUN_0001e69c(param_1,"handle_abort",
               "Controls custom tool\'s SIGABRT handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
               ,param_2 + 0x3c);
  FUN_0001e69c(param_1,"handle_sigill",
               "Controls custom tool\'s SIGILL handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
               ,param_2 + 0x40);
  FUN_0001e69c(param_1,"handle_sigtrap",
               "Controls custom tool\'s SIGTRAP handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
               ,param_2 + 0x44);
  FUN_0001e69c(param_1,"handle_sigfpe",
               "Controls custom tool\'s SIGFPE handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
               ,param_2 + 0x48);
  FUN_0001e5dc(param_1,"allow_user_segv_handler",
               "Deprecated. True has no effect, use handle_sigbus=1. If false, handle_*=1 will be upgraded to handle_*=2."
               ,param_2 + 0x4c);
  FUN_0001e5dc(param_1,"use_sigaltstack","If set, uses alternate stack for signal handling.",
               param_2 + 0x4d);
  FUN_0001e5dc(param_1,"detect_deadlocks","If set, deadlock detection is enabled.",param_2 + 0x4e);
  FUN_0001e6dc(param_1,"clear_shadow_mmap_threshold",
               "Large shadow regions are zero-filled using mmap(NORESERVE) instead of memset(). This is the threshold size in bytes."
               ,param_2 + 0x50);
  FUN_0001e61c(param_1,"color","Colorize reports: (always|never|auto).",param_2 + 0x54);
  FUN_0001e5dc(param_1,"legacy_pthread_cond",
               "Enables support for dynamic libraries linked with libpthread 2.2.5.",param_2 + 0x58)
  ;
  FUN_0001e5dc(param_1,"intercept_tls_get_addr","Intercept __tls_get_addr.",param_2 + 0x59);
  FUN_0001e5dc(param_1,&DAT_00039d1c,"Print the flag descriptions.",param_2 + 0x5a);
  FUN_0001e6dc(param_1,"mmap_limit_mb",
               "Limit the amount of mmap-ed memory (excluding shadow) in Mb; not a user-facing flag, used mosly for testing the tools"
               ,param_2 + 0x5c);
  FUN_0001e6dc(param_1,"hard_rss_limit_mb",
               "Hard RSS limit in Mb. If non-zero, a background thread is spawned at startup which periodically reads RSS and aborts the process if the limit is reached"
               ,param_2 + 0x60);
  FUN_0001e6dc(param_1,"soft_rss_limit_mb",
               "Soft RSS limit in Mb. If non-zero, a background thread is spawned at startup which periodically reads RSS. If the limit is reached all subsequent malloc/new calls will fail or return NULL (depending on the value of allocator_may_return_null) until the RSS goes below the soft limit. This limit does not affect memory allocations other than malloc/new."
               ,param_2 + 100);
  FUN_0001e5dc(param_1,"heap_profile","Experimental heap profiler, asan-only",param_2 + 0x68);
  FUN_0001e65c(param_1,"allocator_release_to_os_interval_ms",
               "Only affects a 64-bit allocator. If set, tries to release unused memory to the OS, but not more often than this interval (in milliseconds). Negative values mean do not attempt to release memory to the OS.\n"
               ,param_2 + 0x6c);
  FUN_0001e5dc(param_1,"can_use_proc_maps_statm",
               "If false, do not attempt to read /proc/maps/statm. Mostly useful for testing sanitizers."
               ,param_2 + 0x70);
  FUN_0001e5dc(param_1,"coverage",
               "If set, coverage information will be dumped at program shutdown (if the coverage instrumentation was enabled at compile time)."
               ,param_2 + 0x71);
  FUN_0001e61c(param_1,"coverage_dir",
               "Target directory for coverage dumps. Defaults to the current directory.",
               param_2 + 0x74);
  FUN_0001e5dc(param_1,"full_address_space",
               "Sanitize complete address space; by default kernel area on 32-bit platforms will not be sanitized"
               ,param_2 + 0x78);
  FUN_0001e5dc(param_1,"print_suppressions","Print matched suppressions at exit.",param_2 + 0x79);
  FUN_0001e5dc(param_1,"disable_coredump",
               "Disable core dumping. By default, disable_coredump=1 on 64-bit to avoid dumping a 16T+ core file. Ignored on OSes that don\'t dump core by default and for sanitizers that don\'t reserve lots of virtual memory."
               ,param_2 + 0x7a);
  FUN_0001e5dc(param_1,"use_madv_dontdump",
               "If set, instructs kernel to not store the (huge) shadow in core file.",
               param_2 + 0x7b);
  FUN_0001e5dc(param_1,"symbolize_inline_frames",
               "Print inlined frames in stacktraces. Defaults to true.",param_2 + 0x7c);
  FUN_0001e5dc(param_1,"symbolize_vs_style",
               "Print file locations in Visual Studio style (e.g:  file(10,42): ...",param_2 + 0x7d)
  ;
  FUN_0001e65c(param_1,"dedup_token_length",
               "If positive, after printing a stack trace also print a short string token based on this number of frames that will simplify deduplication of the reports. Example: \'DEDUP_TOKEN: foo-bar-main\'. Default is 0."
               ,param_2 + 0x80);
  FUN_0001e61c(param_1,"stack_trace_format",
               "Format string used to render stack frames. See sanitizer_stacktrace_printer.h for the format description. Use DEFAULT to get default format."
               ,param_2 + 0x84);
  FUN_0001e5dc(param_1,"no_huge_pages_for_shadow",
               "If true, the shadow is not allowed to use huge pages. ",param_2 + 0x88);
  FUN_0001e5dc(param_1,"strict_string_checks",
               "If set check that string arguments are properly null-terminated",param_2 + 0x89);
  FUN_0001e5dc(param_1,"intercept_strstr",
               "If set, uses custom wrappers for strstr and strcasestr functions to find more errors."
               ,param_2 + 0x8a);
  FUN_0001e5dc(param_1,"intercept_strspn",
               "If set, uses custom wrappers for strspn and strcspn function to find more errors.",
               param_2 + 0x8b);
  FUN_0001e5dc(param_1,"intercept_strtok",
               "If set, uses a custom wrapper for the strtok function to find more errors.",
               param_2 + 0x8c);
  FUN_0001e5dc(param_1,"intercept_strpbrk",
               "If set, uses custom wrappers for strpbrk function to find more errors.",
               param_2 + 0x8d);
  FUN_0001e5dc(param_1,"intercept_strlen",
               "If set, uses custom wrappers for strlen and strnlen functions to find more errors.",
               param_2 + 0x8e);
  FUN_0001e5dc(param_1,"intercept_strndup",
               "If set, uses custom wrappers for strndup functions to find more errors.",
               param_2 + 0x8f);
  FUN_0001e5dc(param_1,"intercept_strchr",
               "If set, uses custom wrappers for strchr, strchrnul, and strrchr functions to find more errors."
               ,param_2 + 0x90);
  FUN_0001e5dc(param_1,"intercept_memcmp",
               "If set, uses custom wrappers for memcmp function to find more errors.",
               param_2 + 0x91);
  FUN_0001e5dc(param_1,"strict_memcmp",
               "If true, assume that memcmp(p1, p2, n) always reads n bytes before comparing p1 and p2."
               ,param_2 + 0x92);
  FUN_0001e5dc(param_1,"intercept_memmem","If set, uses a wrapper for memmem() to find more errors."
               ,param_2 + 0x93);
  FUN_0001e5dc(param_1,"intercept_intrin",
               "If set, uses custom wrappers for memset/memcpy/memmove intrinsics to find more errors."
               ,param_2 + 0x94);
  FUN_0001e5dc(param_1,"intercept_stat",
               "If set, uses custom wrappers for *stat functions to find more errors.",
               param_2 + 0x95);
  FUN_0001e5dc(param_1,"intercept_send",
               "If set, uses custom wrappers for send* functions to find more errors.",
               param_2 + 0x96);
  FUN_0001e5dc(param_1,"decorate_proc_maps",
               "If set, decorate sanitizer mappings in /proc/self/maps with user-readable names",
               param_2 + 0x97);
  FUN_0001e65c(param_1,"exitcode","Override the program exit status if the tool found an error",
               param_2 + 0x98);
  FUN_0001e5dc(param_1,"abort_on_error",
               "If set, the tool calls abort() instead of _exit() after printing the error report.",
               param_2 + 0x9c);
  FUN_0001e5dc(param_1,"suppress_equal_pcs",
               "Deduplicate multiple reports for single source location in halt_on_error=false mode (asan only)."
               ,param_2 + 0x9d);
  FUN_0001e5dc(param_1,"print_cmdline","Print command line on crash (asan only).",param_2 + 0x9e);
  FUN_0001e5dc(param_1,"html_cov_report","Generate html coverage report.",param_2 + 0x9f);
  FUN_0001e61c(param_1,"sancov_path","Sancov tool location.",param_2 + 0xa0);
  FUN_0001e5dc(param_1,"dump_instruction_bytes",
               "If true, dump 16 bytes starting at the instruction that caused SEGV",param_2 + 0xa4)
  ;
  FUN_0001e5dc(param_1,"dump_registers",
               "If true, dump values of CPU registers when SEGV happens. Only available on OS X for now."
               ,param_2 + 0xa5);
  FUN_0001e5dc(param_1,"detect_write_exec",
               "If true, triggers warning when writable-executable pages requests are being made",
               param_2 + 0xa6);
  puVar1 = (undefined4 *)FUN_00018ff0(&DAT_000c2ba4,0xc);
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[1] = param_1;
  *puVar1 = &DAT_00054620;
  FUN_0001f740(param_1,"include",puVar1,"read more options from the given file",unaff_r4,unaff_r5);
  puVar1 = (undefined4 *)FUN_00018ff0(&DAT_000c2ba4,0xc);
  *(undefined1 *)(puVar1 + 2) = 1;
  *puVar1 = &DAT_00054620;
  puVar1[1] = param_1;
  FUN_0001f740(param_1,"include_if_exists",puVar1,
               "read more options from the given file (if it exists)");
  return;
}

void FUN_0001f1d0(int param_1)

{
  *(byte *)(param_1 + 0x71) = *(byte *)(param_1 + 0x71) | *(byte *)(param_1 + 0x9f);
  DAT_000c2a84 = *(undefined4 *)(param_1 + 0x20);
  return;
}

undefined4 FUN_0001f1f8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *local_14 [2];

  uVar1 = FUN_0001fc58(param_2,local_14,10);
  **(undefined4 **)(param_1 + 4) = uVar1;
  if (*local_14[0] == '\0') {
    return 1;
  }
  FUN_00023d34("ERROR: Invalid value for uptr option: \'%s\'\n",param_2);
  return 0;
}

void FUN_0001f388(void)

{
  int iVar1;
  undefined4 *puVar2;

  if (DAT_000c2ba0 == 0) {
    return;
  }
  FUN_00023d34("WARNING: found %d unrecognized flag(s):\n");
  if (0 < DAT_000c2ba0) {
    puVar2 = (undefined4 *)0xc2b4c;
    iVar1 = 0;
    do {
      puVar2 = puVar2 + 1;
      FUN_00023d34(&DAT_0003da00,*puVar2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_000c2ba0);
  }
  DAT_000c2ba0 = 0;
  return;
}

int FUN_0001f3d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0001fbb8(param_2,param_3,param_3,param_4,param_4);
  iVar2 = FUN_00018ff0(&DAT_000c2ba4,iVar1 + 1);
  FUN_0001f840(iVar2,param_2,iVar1);
  *(undefined1 *)(iVar2 + iVar1) = 0;
  return iVar2;
}

void FUN_0001f40c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  FUN_00023d34("Available flags for %s:\n",DAT_00055380,0x26c,&DAT_00055380,param_4);
  if (0 < param_1[1]) {
    iVar4 = 0;
    iVar5 = 0;
    do {
      iVar3 = *param_1;
      iVar5 = iVar5 + 1;
      iVar2 = iVar3 + iVar4;
      puVar1 = (undefined4 *)(iVar3 + iVar4);
      iVar4 = iVar4 + 0xc;
      FUN_00023d34("\t%s\n\t\t- %s\n",*puVar1,*(undefined4 *)(iVar2 + 4),iVar3,param_4);
    } while (iVar5 < param_1[1]);
  }
  return;
}

void FUN_0001f45c(void)

{
  FUN_00023d34("ERROR: %s\n");

  FUN_0002a4d0();
}

bool FUN_0001f470(undefined4 param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_2 - 0x20 & 0xff;
  if (uVar1 < 0x1b) {
    if (-1 < (int)((0x4001001U >> uVar1) << 0x1f)) goto LAB_0001f492;
  }
  else if (param_2 != 10) {
LAB_0001f492:
    return (param_2 & 0xfb) == 9;
  }
  return true;
}

void FUN_0001f4a4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc) + -1 + iVar4;
  while( true ) {
    iVar1 = FUN_0001f470(param_1,*(undefined1 *)(iVar3 + 1));
    iVar2 = iVar3 + 2;
    iVar3 = iVar3 + 1;
    if (iVar1 == 0) break;
    *(int *)(param_1 + 0xc) = iVar2 - iVar4;
  }
  return;
}

undefined4 FUN_0001f4c8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  if (0 < param_1[1]) {
    iVar4 = 0;
    iVar5 = 0;
    do {
      iVar1 = FUN_0001f9a0(param_2,*(undefined4 *)(*param_1 + iVar4));
      if (iVar1 == 0) {
        puVar2 = *(undefined4 **)(iVar4 + *param_1 + 8);


        uVar3 = (**(code **)*puVar2)(puVar2,param_3);
        return uVar3;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar5 < param_1[1]);
  }
  if (0x13 < DAT_000c2ba0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_flag_parser.cc"
                 ,0x1e,"((n_unknown_flags_)) < ((kMaxUnknownFlags))",DAT_000c2ba0,DAT_000c2ba0,
                 (int)DAT_000c2ba0 >> 0x1f,0x14,0);
  }
  (&DAT_000c2b50)[DAT_000c2ba0] = param_2;
  DAT_000c2ba0 = DAT_000c2ba0 + 1;
  return 1;
}

void FUN_0001f554(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint extraout_r1;
  byte *pbVar7;
  byte *pbVar8;
  int extraout_r2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  uint unaff_r11;
  undefined8 uVar13;

  uVar9 = *(uint *)(param_1 + 8);
  pbVar10 = *(byte **)(param_1 + 0xc);
  pbVar12 = pbVar10 + uVar9;
  uVar6 = (uint)pbVar10[uVar9];
  if (uVar6 == 0 || uVar6 == 0x3d) goto LAB_0001f598;
  uVar9 = 1 - uVar9;
  pbVar7 = pbVar12;
  while (iVar3 = FUN_0001f470(param_1), iVar3 == 0) {
    pbVar8 = pbVar7 + uVar9;
    *(byte **)(param_1 + 0xc) = pbVar8;
    pbVar7 = pbVar7 + 1;
    uVar6 = (uint)*pbVar7;
    if (uVar6 == 0 || uVar6 == 0x3d) goto LAB_0001f59a;
  }
  do {
    FUN_0001f45c(param_1,"expected \'=\'");
    uVar6 = extraout_r1;
LAB_0001f598:
    pbVar8 = pbVar10;
LAB_0001f59a:
  } while (uVar6 != 0x3d);
  uVar4 = FUN_0001f3d8(param_1,pbVar12,(int)pbVar8 - (int)pbVar10);
  uVar6 = *(uint *)(param_1 + 0xc);
  pbVar10 = *(byte **)(param_1 + 8);
  uVar11 = uVar6 + 1;
  *(uint *)(param_1 + 0xc) = uVar11;
  pbVar12 = pbVar10 + uVar11;
  bVar1 = pbVar10[uVar11];
  if (bVar1 == 0x22 || bVar1 == 0x27) {
    iVar3 = uVar6 + 2;
    *(int *)(param_1 + 0xc) = iVar3;
    pbVar7 = pbVar10 + iVar3;
    bVar1 = pbVar10[uVar11];
    uVar6 = (uint)pbVar10[iVar3];
    if (uVar6 != 0) {
      pbVar10 = pbVar7;
      do {
        if (bVar1 == uVar6) {
          uVar5 = FUN_0001f3d8(param_1,pbVar7,~uVar11 + iVar3);
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
          goto LAB_0001f622;
        }
        iVar3 = iVar3 + 1;
        *(int *)(param_1 + 0xc) = iVar3;
        pbVar10 = pbVar10 + 1;
        uVar6 = (uint)*pbVar10;
      } while (uVar6 != 0);
    }
    FUN_0001f45c(param_1,"unterminated string",pbVar10,iVar3,param_4);
LAB_0001f63a:
    iVar3 = unaff_r11 - uVar6;
  }
  else if (bVar1 == 0) {
    iVar3 = 0;
  }
  else {
    pbVar10 = pbVar12;
    unaff_r11 = uVar11;
    while (iVar3 = FUN_0001f470(param_1), iVar3 == 0) {
      uVar9 = unaff_r11 + 1;
      *(uint *)(param_1 + 0xc) = uVar9;
      pbVar10 = pbVar10 + 1;
      if (*pbVar10 == 0) goto LAB_0001f63a;
      unaff_r11 = uVar9;
    }
    iVar3 = unaff_r11 - uVar11;
  }
  uVar5 = FUN_0001f3d8(param_1,pbVar12,iVar3);
LAB_0001f622:
  iVar3 = FUN_0001f4c8(param_1,uVar4,uVar5);
  if (iVar3 == 0) {
    uVar13 = FUN_0001f45c(param_1,"Flag parsing failed.");
    FUN_0001e61c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20) + 0x1ea7a,extraout_r2 + 0x1ea78);
    FUN_0001e5dc(uVar6,"log_exe_name",
                 "Mention name of executable when reporting error and append executable name to logs (as in \"log_path.exe_name.pid\")."
                 ,param_1 + 0x1c);
    FUN_0001e5dc(uVar6,"log_to_syslog",
                 "Write all sanitizer output to syslog in addition to other means of logging.",
                 param_1 + 0x1d);
    FUN_0001e65c(uVar6,"verbosity",
                 "Verbosity level (0 - silent, 1 - a bit of output, 2+ - more output).",
                 param_1 + 0x20);
    FUN_0001e5dc(uVar6,"strip_env",
                 "Whether to remove the sanitizer from DYLD_INSERT_LIBRARIES to avoid passing it to children. Default is true."
                 ,param_1 + 0x24);
    FUN_0001e5dc(uVar6,"detect_leaks","Enable memory leak detection.",param_1 + 0x25);
    FUN_0001e5dc(uVar6,"leak_check_at_exit",
                 "Invoke leak checking in an atexit handler. Has no effect if detect_leaks=false, or if __lsan_do_leak_check() is called before the handler has a chance to run."
                 ,param_1 + 0x26);
    FUN_0001e5dc(uVar6,"allocator_may_return_null",
                 "If false, the allocator will crash instead of returning 0 on out-of-memory.",
                 param_1 + 0x27);
    FUN_0001e5dc(uVar6,"print_summary",
                 "If false, disable printing error summaries in addition to error reports.",
                 param_1 + 0x28);
    FUN_0001e65c(uVar6,"print_module_map",
                 "OS X only (0 - don\'t print, 1 - print only once before process exits, 2 - print after each report)."
                 ,param_1 + 0x2c);
    FUN_0001e5dc(uVar6,"check_printf","Check printf arguments.",param_1 + 0x30);
    FUN_0001e69c(uVar6,"handle_segv",
                 "Controls custom tool\'s SIGSEGV handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
                 ,param_1 + 0x34);
    FUN_0001e69c(uVar6,"handle_sigbus",
                 "Controls custom tool\'s SIGBUS handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
                 ,param_1 + 0x38);
    FUN_0001e69c(uVar6,"handle_abort",
                 "Controls custom tool\'s SIGABRT handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
                 ,param_1 + 0x3c);
    FUN_0001e69c(uVar6,"handle_sigill",
                 "Controls custom tool\'s SIGILL handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
                 ,param_1 + 0x40);
    FUN_0001e69c(uVar6,"handle_sigtrap",
                 "Controls custom tool\'s SIGTRAP handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
                 ,param_1 + 0x44);
    FUN_0001e69c(uVar6,"handle_sigfpe",
                 "Controls custom tool\'s SIGFPE handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
                 ,param_1 + 0x48);
    FUN_0001e5dc(uVar6,"allow_user_segv_handler",
                 "Deprecated. True has no effect, use handle_sigbus=1. If false, handle_*=1 will be upgraded to handle_*=2."
                 ,param_1 + 0x4c);
    FUN_0001e5dc(uVar6,"use_sigaltstack","If set, uses alternate stack for signal handling.",
                 param_1 + 0x4d);
    FUN_0001e5dc(uVar6,"detect_deadlocks","If set, deadlock detection is enabled.",param_1 + 0x4e);
    FUN_0001e6dc(uVar6,"clear_shadow_mmap_threshold",
                 "Large shadow regions are zero-filled using mmap(NORESERVE) instead of memset(). This is the threshold size in bytes."
                 ,param_1 + 0x50);
    FUN_0001e61c(uVar6,"color","Colorize reports: (always|never|auto).",param_1 + 0x54);
    FUN_0001e5dc(uVar6,"legacy_pthread_cond",
                 "Enables support for dynamic libraries linked with libpthread 2.2.5.",
                 param_1 + 0x58);
    FUN_0001e5dc(uVar6,"intercept_tls_get_addr","Intercept __tls_get_addr.",param_1 + 0x59);
    FUN_0001e5dc(uVar6,&DAT_00039d1c,"Print the flag descriptions.",param_1 + 0x5a);
    FUN_0001e6dc(uVar6,"mmap_limit_mb",
                 "Limit the amount of mmap-ed memory (excluding shadow) in Mb; not a user-facing flag, used mosly for testing the tools"
                 ,param_1 + 0x5c);
    FUN_0001e6dc(uVar6,"hard_rss_limit_mb",
                 "Hard RSS limit in Mb. If non-zero, a background thread is spawned at startup which periodically reads RSS and aborts the process if the limit is reached"
                 ,param_1 + 0x60);
    FUN_0001e6dc(uVar6,"soft_rss_limit_mb",
                 "Soft RSS limit in Mb. If non-zero, a background thread is spawned at startup which periodically reads RSS. If the limit is reached all subsequent malloc/new calls will fail or return NULL (depending on the value of allocator_may_return_null) until the RSS goes below the soft limit. This limit does not affect memory allocations other than malloc/new."
                 ,param_1 + 100);
    FUN_0001e5dc(uVar6,"heap_profile","Experimental heap profiler, asan-only",param_1 + 0x68);
    FUN_0001e65c(uVar6,"allocator_release_to_os_interval_ms",
                 "Only affects a 64-bit allocator. If set, tries to release unused memory to the OS, but not more often than this interval (in milliseconds). Negative values mean do not attempt to release memory to the OS.\n"
                 ,param_1 + 0x6c);
    FUN_0001e5dc(uVar6,"can_use_proc_maps_statm",
                 "If false, do not attempt to read /proc/maps/statm. Mostly useful for testing sanitizers."
                 ,param_1 + 0x70);
    FUN_0001e5dc(uVar6,"coverage",
                 "If set, coverage information will be dumped at program shutdown (if the coverage instrumentation was enabled at compile time)."
                 ,param_1 + 0x71);
    FUN_0001e61c(uVar6,"coverage_dir",
                 "Target directory for coverage dumps. Defaults to the current directory.",
                 param_1 + 0x74);
    FUN_0001e5dc(uVar6,"full_address_space",
                 "Sanitize complete address space; by default kernel area on 32-bit platforms will not be sanitized"
                 ,param_1 + 0x78);
    FUN_0001e5dc(uVar6,"print_suppressions","Print matched suppressions at exit.",param_1 + 0x79);
    FUN_0001e5dc(uVar6,"disable_coredump",
                 "Disable core dumping. By default, disable_coredump=1 on 64-bit to avoid dumping a 16T+ core file. Ignored on OSes that don\'t dump core by default and for sanitizers that don\'t reserve lots of virtual memory."
                 ,param_1 + 0x7a);
    FUN_0001e5dc(uVar6,"use_madv_dontdump",
                 "If set, instructs kernel to not store the (huge) shadow in core file.",
                 param_1 + 0x7b);
    FUN_0001e5dc(uVar6,"symbolize_inline_frames",
                 "Print inlined frames in stacktraces. Defaults to true.",param_1 + 0x7c);
    FUN_0001e5dc(uVar6,"symbolize_vs_style",
                 "Print file locations in Visual Studio style (e.g:  file(10,42): ...",
                 param_1 + 0x7d);
    FUN_0001e65c(uVar6,"dedup_token_length",
                 "If positive, after printing a stack trace also print a short string token based on this number of frames that will simplify deduplication of the reports. Example: \'DEDUP_TOKEN: foo-bar-main\'. Default is 0."
                 ,param_1 + 0x80);
    FUN_0001e61c(uVar6,"stack_trace_format",
                 "Format string used to render stack frames. See sanitizer_stacktrace_printer.h for the format description. Use DEFAULT to get default format."
                 ,param_1 + 0x84);
    FUN_0001e5dc(uVar6,"no_huge_pages_for_shadow",
                 "If true, the shadow is not allowed to use huge pages. ",param_1 + 0x88);
    FUN_0001e5dc(uVar6,"strict_string_checks",
                 "If set check that string arguments are properly null-terminated",param_1 + 0x89);
    FUN_0001e5dc(uVar6,"intercept_strstr",
                 "If set, uses custom wrappers for strstr and strcasestr functions to find more errors."
                 ,param_1 + 0x8a);
    FUN_0001e5dc(uVar6,"intercept_strspn",
                 "If set, uses custom wrappers for strspn and strcspn function to find more errors."
                 ,param_1 + 0x8b);
    FUN_0001e5dc(uVar6,"intercept_strtok",
                 "If set, uses a custom wrapper for the strtok function to find more errors.",
                 param_1 + 0x8c);
    FUN_0001e5dc(uVar6,"intercept_strpbrk",
                 "If set, uses custom wrappers for strpbrk function to find more errors.",
                 param_1 + 0x8d);
    FUN_0001e5dc(uVar6,"intercept_strlen",
                 "If set, uses custom wrappers for strlen and strnlen functions to find more errors."
                 ,param_1 + 0x8e);
    FUN_0001e5dc(uVar6,"intercept_strndup",
                 "If set, uses custom wrappers for strndup functions to find more errors.",
                 param_1 + 0x8f);
    FUN_0001e5dc(uVar6,"intercept_strchr",
                 "If set, uses custom wrappers for strchr, strchrnul, and strrchr functions to find more errors."
                 ,param_1 + 0x90);
    FUN_0001e5dc(uVar6,"intercept_memcmp",
                 "If set, uses custom wrappers for memcmp function to find more errors.",
                 param_1 + 0x91);
    FUN_0001e5dc(uVar6,"strict_memcmp",
                 "If true, assume that memcmp(p1, p2, n) always reads n bytes before comparing p1 and p2."
                 ,param_1 + 0x92);
    FUN_0001e5dc(uVar6,"intercept_memmem","If set, uses a wrapper for memmem() to find more errors."
                 ,param_1 + 0x93);
    FUN_0001e5dc(uVar6,"intercept_intrin",
                 "If set, uses custom wrappers for memset/memcpy/memmove intrinsics to find more errors."
                 ,param_1 + 0x94);
    FUN_0001e5dc(uVar6,"intercept_stat",
                 "If set, uses custom wrappers for *stat functions to find more errors.",
                 param_1 + 0x95);
    FUN_0001e5dc(uVar6,"intercept_send",
                 "If set, uses custom wrappers for send* functions to find more errors.",
                 param_1 + 0x96);
    FUN_0001e5dc(uVar6,"decorate_proc_maps",
                 "If set, decorate sanitizer mappings in /proc/self/maps with user-readable names",
                 param_1 + 0x97);
    FUN_0001e65c(uVar6,"exitcode","Override the program exit status if the tool found an error",
                 param_1 + 0x98);
    FUN_0001e5dc(uVar6,"abort_on_error",
                 "If set, the tool calls abort() instead of _exit() after printing the error report."
                 ,param_1 + 0x9c);
    FUN_0001e5dc(uVar6,"suppress_equal_pcs",
                 "Deduplicate multiple reports for single source location in halt_on_error=false mode (asan only)."
                 ,param_1 + 0x9d);
    FUN_0001e5dc(uVar6,"print_cmdline","Print command line on crash (asan only).",param_1 + 0x9e);
    FUN_0001e5dc(uVar6,"html_cov_report","Generate html coverage report.",param_1 + 0x9f);
    FUN_0001e61c(uVar6,"sancov_path","Sancov tool location.",param_1 + 0xa0);
    FUN_0001e5dc(uVar6,"dump_instruction_bytes",
                 "If true, dump 16 bytes starting at the instruction that caused SEGV",
                 param_1 + 0xa4);
    FUN_0001e5dc(uVar6,"dump_registers",
                 "If true, dump values of CPU registers when SEGV happens. Only available on OS X for now."
                 ,param_1 + 0xa5);
    FUN_0001e5dc(uVar6,"detect_write_exec",
                 "If true, triggers warning when writable-executable pages requests are being made",
                 param_1 + 0xa6);
    puVar2 = (undefined4 *)FUN_00018ff0(&DAT_000c2ba4,0xc);
    *(undefined1 *)(puVar2 + 2) = 0;
    puVar2[1] = uVar6;
    *puVar2 = &DAT_00054620;
    FUN_0001f740(uVar6,"include",puVar2,"read more options from the given file",unaff_r4,unaff_r5,
                 uVar9,unaff_r6);
    puVar2 = (undefined4 *)FUN_00018ff0(&DAT_000c2ba4,0xc);
    *(undefined1 *)(puVar2 + 2) = 1;
    *puVar2 = &DAT_00054620;
    puVar2[1] = uVar6;
    FUN_0001f740(uVar6,"include_if_exists",puVar2,
                 "read more options from the given file (if it exists)");
    return;
  }
  return;
}

void FUN_0001f65c(int param_1)

{
  while (FUN_0001f4a4(param_1), *(char *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc)) != '\0')
  {
    FUN_0001f554(param_1);
  }
  if (DAT_000c2abc < 1) {
    DAT_000c2abc = 1;
  }
  return;
}

void FUN_0001f724(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    return;
  }
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(int *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_0001f65c();
  *(undefined4 *)(param_1 + 8) = uVar2;
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}

void FUN_0001f740(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  uVar1 = param_1[1];
  if (199 < uVar1) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_flag_parser.cc"
                 ,0x9e,"((n_flags_)) < ((kMaxFlags))",param_4,uVar1,(int)uVar1 >> 0x1f,200,0);
  }
  iVar2 = *param_1 + uVar1 * 0xc;
  *(undefined4 *)(*param_1 + uVar1 * 0xc) = param_2;
  *(undefined4 *)(iVar2 + 4) = param_4;
  *(undefined4 *)(iVar2 + 8) = param_3;
  param_1[1] = uVar1 + 1;
  return;
}

undefined4 * FUN_0001f78c(undefined4 *param_1)

{
  undefined4 uVar1;

  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = FUN_00018ff0(&DAT_000c2ba4,0x960);
  *param_1 = uVar1;
  return param_1;
}

byte * FUN_0001f7b4(byte *param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;

  if (param_3 == 0) {
    return (byte *)0x0;
  }
  pbVar1 = param_1;
  do {
    pbVar2 = pbVar1 + 1;
    if (*pbVar1 == param_2) {
      return pbVar1;
    }
    pbVar1 = pbVar2;
  } while (pbVar2 != param_1 + param_3);
  return (byte *)0x0;
}

undefined4 FUN_0001f804(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  byte *pbVar3;

  if (param_3 == 0) {
    return 0;
  }
  pbVar3 = (byte *)(param_1 + -1);
  pbVar2 = (byte *)(param_2 + -1);
  do {
    pbVar3 = pbVar3 + 1;
    pbVar2 = pbVar2 + 1;
    if (*pbVar3 != *pbVar2) {
      if (*pbVar3 < *pbVar2) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = 1;
      }
      return uVar1;
    }
  } while (pbVar3 != (byte *)(param_1 + param_3 + -1));
  return 0;
}

void FUN_0001f840(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  if (param_3 == 0) {
    return;
  }
  puVar2 = (undefined1 *)(param_2 + -1);
  puVar1 = (undefined1 *)(param_1 + -1);
  do {
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar2;
  } while (puVar2 != (undefined1 *)(param_2 + param_3 + -1));
  return;
}

void FUN_0001f860(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;

  if (param_1 < param_2) {
    if (0 < param_3) {
      puVar1 = param_2 + -1;
      param_1 = param_1 + -1;
      do {
        puVar1 = puVar1 + 1;
        param_1 = param_1 + 1;
        *param_1 = *puVar1;
      } while (puVar1 != param_2 + param_3 + -1);
    }
  }
  else if (0 < param_3 && param_1 != param_2) {
    puVar1 = param_2 + param_3;
    param_1 = param_1 + param_3;
    do {
      puVar1 = puVar1 + -1;
      param_1 = param_1 + -1;
      *param_1 = *puVar1;
    } while (puVar1 != param_2);
    return;
  }
  return;
}

void FUN_0001f8b0(undefined1 *param_1,uint param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;

  if ((((uint)param_1 | param_3) & 0xf) == 0) {
    uVar4 = (int)param_2 >> 0x18 | (int)param_2 >> 0x1f;
    param_2 = param_2 << 8 | param_2;
    uVar3 = param_2 | param_2 << 0x10;
    uVar4 = uVar4 | uVar4 << 0x10 | param_2 >> 0x10 | uVar3;
    if (param_1 < param_1 + (param_3 & 0xfffffff8)) {
      puVar1 = param_1 + 0x10;
      do {
        *(uint *)(puVar1 + -8) = uVar3;
        *(uint *)(puVar1 + -4) = uVar4;
        puVar2 = puVar1 + 0x10;
        *(uint *)(puVar1 + -0x10) = uVar3;
        *(uint *)(puVar1 + -0xc) = uVar4;
        puVar1 = puVar2;
      } while (puVar2 != param_1 + ((param_3 & 0xfffffff8) - 1 & 0xfffffff0) + 0x20);
    }
    return;
  }
  if (param_3 == 0) {
    return;
  }
  puVar1 = param_1;
  do {
    puVar2 = puVar1 + 1;
    *puVar1 = (char)param_2;
    puVar1 = puVar2;
  } while (puVar2 != param_1 + param_3);
  return;
}

int FUN_0001f920(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;

  cVar4 = *param_1;
  if (cVar4 == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    while (cVar4 != *param_2) {
      pcVar2 = param_2;
      cVar3 = *param_2;
      while (cVar3 != '\0') {
        pcVar2 = pcVar2 + 1;
        cVar3 = *pcVar2;
        if (cVar4 == cVar3) {
          return iVar1;
        }
      }
      param_1 = param_1 + 1;
      cVar4 = *param_1;
      iVar1 = iVar1 + 1;
      if (cVar4 == '\0') {
        return iVar1;
      }
    }
  }
  return iVar1;
}

void FUN_0001f954(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;

  if (*param_1 == '\0') {
    puVar2 = (undefined1 *)FUN_00019148(1,0,0,param_4,param_4);
    *puVar2 = 0;
    return;
  }
  pcVar3 = param_1;
  iVar5 = 0;
  do {
    iVar1 = iVar5;
    pcVar3 = pcVar3 + 1;
    iVar5 = iVar1 + 1;
  } while (*pcVar3 != '\0');
  iVar1 = FUN_00019148(iVar1 + 2,0,0,pcVar3,param_4);
  param_1 = param_1 + -1;
  pcVar4 = param_1 + iVar5;
  pcVar3 = (char *)(iVar1 + -1);
  do {
    param_1 = param_1 + 1;
    pcVar3 = pcVar3 + 1;
    *pcVar3 = *param_1;
  } while (param_1 != pcVar4);
  *(undefined1 *)(iVar5 + iVar1) = 0;
  return;
}

undefined4 FUN_0001f9a0(byte *param_1,byte *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  byte bVar3;

  bVar3 = *param_1;
  bVar2 = *param_2;
  if (bVar2 == bVar3) {
    do {
      if (bVar3 == 0) {
        return 0;
      }
      param_1 = param_1 + 1;
      bVar3 = *param_1;
      param_2 = param_2 + 1;
      bVar2 = *param_2;
    } while (bVar3 == bVar2);
  }
  if (bVar3 < bVar2) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

undefined4 FUN_0001f9c8(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;

  if (param_3 == 0) {
    return 0;
  }
  pbVar3 = (byte *)(param_1 + -1);
  pbVar2 = (byte *)(param_2 + -1);
  while( true ) {
    pbVar3 = pbVar3 + 1;
    bVar1 = *pbVar3;
    pbVar2 = pbVar2 + 1;
    if (bVar1 != *pbVar2) {
      if (bVar1 < *pbVar2) {
        return 0xffffffff;
      }
      return 1;
    }
    if (bVar1 == 0) break;
    if (pbVar3 == (byte *)(param_3 + -1 + param_1)) {
      return 0;
    }
  }
  return 0;
}

char * FUN_0001fa0c(char *param_1,char param_2)

{
  char cVar1;

  cVar1 = *param_1;
  if (cVar1 != param_2) {
    while (cVar1 != '\0') {
      param_1 = param_1 + 1;
      cVar1 = *param_1;
      if (cVar1 == param_2) {
        return param_1;
      }
    }
    param_1 = (char *)0x0;
  }
  return param_1;
}

char * FUN_0001fa24(char *param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  char cVar3;

  cVar1 = *param_1;
  pcVar2 = param_1;
  if (param_2 != cVar1) {
    cVar3 = cVar1;
    do {
      if (cVar3 == '\0') {
        if (cVar1 == '\0') {
          return param_1;
        }
        do {
          param_1 = param_1 + 1;
        } while (*param_1 != '\0');
        return param_1;
      }
      pcVar2 = pcVar2 + 1;
      cVar3 = *pcVar2;
    } while (cVar3 != param_2);
  }
  return pcVar2;
}

byte * FUN_0001fa5c(byte *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;

  uVar2 = (uint)*param_1;
  if (uVar2 == 0) {
    return (byte *)0x0;
  }
  pbVar1 = (byte *)0x0;
  do {
    if (uVar2 == param_2) {
      pbVar1 = param_1;
    }
    param_1 = param_1 + 1;
    uVar2 = (uint)*param_1;
  } while (uVar2 != 0);
  return pbVar1;
}

char * FUN_0001fa78(char *param_1)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = (char *)0x0;
  if (*param_1 != '\0') {
    iVar2 = 1 - (int)param_1;
    do {
      pcVar1 = param_1 + iVar2;
      param_1 = param_1 + 1;
    } while (*param_1 != '\0');
  }
  return pcVar1;
}

char * FUN_0001fa90(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;

  pcVar4 = (char *)0x0;
  cVar1 = *param_2;
  pcVar2 = param_2;
  while (cVar1 != '\0') {
    pcVar4 = pcVar2 + (1 - (int)param_2);
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  iVar3 = 0;
  pcVar2 = param_1;
  if (param_3 != 0) {
    do {
      if (*pcVar2 == '\0') {
        if (pcVar4 < (char *)(param_3 - iVar3)) {
          FUN_0001f860(pcVar2,param_2,pcVar4 + 1);
        }
        else {
          FUN_0001f860(pcVar2,param_2,(char *)(param_3 - iVar3) + -1);
          param_1[param_3 + -1] = '\0';
        }
        return pcVar4 + iVar3;
      }
      iVar3 = iVar3 + 1;
      pcVar2 = pcVar2 + 1;
    } while (param_3 != iVar3);
  }
  return pcVar4 + param_3;
}

void FUN_0001faec(char *param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;

  pcVar2 = param_1;
  if (*param_1 == '\0') {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    do {
      pcVar2 = pcVar2 + 1;
      iVar4 = iVar4 + 1;
    } while (*pcVar2 != '\0');
  }
  if (param_3 != 0) {
    pcVar3 = (char *)(param_2 + -1);
    pcVar2 = param_1 + iVar4 + -1;
    iVar1 = 0;
    while( true ) {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 == '\0') break;
      iVar1 = iVar1 + 1;
      pcVar2 = pcVar2 + 1;
      *pcVar2 = *pcVar3;
      if (param_3 == iVar1) {
        param_1[param_3 + iVar4] = '\0';
        return;
      }
    }
    pcVar2 = param_1 + iVar1 + iVar4;
  }
  *pcVar2 = '\0';
  return;
}

char * FUN_0001fb3c(int param_1,char *param_2,char *param_3,char *param_4)

{
  char *pcVar1;
  char *pcVar2;

  pcVar2 = (char *)0x0;
  pcVar1 = param_4;
  if (*param_2 != '\0') {
    pcVar1 = param_2;
    do {
      pcVar2 = pcVar1 + (1 - (int)param_2);
      pcVar1 = pcVar1 + 1;
    } while (*pcVar1 != '\0');
  }
  if (pcVar2 < param_3) {
    FUN_0001f860(param_1,param_2,pcVar2 + 1,pcVar1,param_4);
    return pcVar2;
  }
  if (param_3 == (char *)0x0) {
    return pcVar2;
  }
  FUN_0001f860(param_1,param_2,param_3 + -1,pcVar1,param_4);
  (param_3 + -1)[param_1] = '\0';
  return pcVar2;
}

int FUN_0001fb7c(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;

  iVar1 = param_1;
  if (param_3 != 0) {
    pcVar2 = (char *)(param_2 + -1);
    pcVar3 = (char *)(param_1 + -1);
    iVar1 = 0;
    while( true ) {
      pcVar2 = pcVar2 + 1;
      if (*pcVar2 == '\0') break;
      iVar1 = iVar1 + 1;
      pcVar3 = pcVar3 + 1;
      *pcVar3 = *pcVar2;
      if (param_3 == iVar1) {
        FUN_0001f8b0(param_1 + param_3,0,0);
        return param_1;
      }
    }
    param_3 = param_3 - iVar1;
    iVar1 = param_1 + iVar1;
  }
  FUN_0001f8b0(iVar1,0,param_3);
  return param_1;
}

int FUN_0001fbb8(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;

  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    pcVar2 = (char *)(param_1 + -1);
    iVar1 = 0;
    while (pcVar2 = pcVar2 + 1, *pcVar2 != '\0') {
      iVar1 = iVar1 + 1;
      if (param_2 == iVar1) {
        return iVar1;
      }
    }
  }
  return iVar1;
}

char * FUN_0001fbd8(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;

  pcVar7 = (char *)0x0;
  cVar4 = *param_1;
  pcVar2 = param_1;
  while (cVar4 != '\0') {
    pcVar7 = pcVar2 + (1 - (int)param_1);
    pcVar2 = pcVar2 + 1;
    cVar4 = *pcVar2;
  }
  pcVar2 = param_2;
  if (*param_2 == '\0') {
    pcVar1 = (char *)0x0;
  }
  else {
    do {
      pcVar1 = pcVar2 + (1 - (int)param_2);
      pcVar2 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
    if (pcVar7 < pcVar1) {
      return (char *)0x0;
    }
    pcVar7 = pcVar7 + -(int)pcVar1;
  }
  pcVar2 = param_1 + -1;
  pcVar6 = pcVar2 + (int)pcVar1;
  do {
    pcVar2 = pcVar2 + 1;
    if (pcVar1 == (char *)0x0) {
      return pcVar2;
    }
    pcVar3 = pcVar2;
    pcVar5 = param_2;
    cVar4 = *param_2;
    while (*pcVar3 == cVar4) {
      bVar8 = pcVar3 == pcVar6;
      pcVar3 = pcVar3 + 1;
      if (bVar8) {
        return pcVar2;
      }
      pcVar5 = pcVar5 + 1;
      cVar4 = *pcVar5;
    }
    pcVar6 = pcVar6 + 1;
  } while (pcVar2 + (1 - (int)param_1) <= pcVar7);
  return (char *)0x0;
}

undefined8 FUN_0001fc58(byte *param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;

  if (param_3 != 10) {
    uVar9 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_libc.cc"
                 ,0xe5,"((base)) == ((10))",param_1,uVar9,10,0);
  }
  do {
    do {
      pbVar6 = param_1;
      uVar2 = (uint)*pbVar6;
      param_1 = pbVar6 + 1;
    } while (uVar2 == 0x20);
  } while (uVar2 - 9 < 5);
  if (uVar2 == 0x2b) {
    uVar2 = (uint)pbVar6[1];
    iVar5 = 1;
  }
  else if (uVar2 == 0x2d) {
    uVar2 = (uint)pbVar6[1];
    iVar5 = -1;
  }
  else {
    iVar5 = 1;
    param_1 = pbVar6;
  }
  if (uVar2 - 0x30 < 10) {
    uVar1 = 0;
    uVar3 = 0;
    do {
      bVar8 = uVar3 < 0x1999999a;
      if (uVar3 == 0x19999999) {
        bVar8 = uVar1 < 0x9999999a;
      }
      if (bVar8) {
        uVar7 = uVar1 * 10;
        uVar3 = (uVar3 * 5 + (uint)CARRY4(uVar1,uVar1) * 2 + (uint)CARRY4(uVar1 * 2,uVar1 * 2) +
                (uint)CARRY4(uVar1 * 4,uVar1)) * 2 + (uint)CARRY4(uVar1 * 5,uVar1 * 5);
      }
      else {
        uVar7 = 0xffffffff;
        uVar3 = 0xffffffff;
      }
      uVar2 = uVar2 - 0x30;
      uVar1 = ~((int)uVar2 >> 0x1f);
      bVar8 = uVar3 <= uVar1;
      if (uVar1 == uVar3) {
        bVar8 = uVar7 <= ~uVar2;
      }
      if (bVar8) {
        uVar1 = uVar2 + uVar7;
        uVar3 = ((int)uVar2 >> 0x1f) + uVar3 + (uint)CARRY4(uVar2,uVar7);
      }
      else {
        uVar1 = 0xffffffff;
        uVar3 = 0xffffffff;
      }
      param_1 = param_1 + 1;
      uVar2 = (uint)*param_1;
    } while (uVar2 - 0x30 < 10);
    pbVar6 = param_1;
    if (param_2 != (int *)0x0) goto LAB_0001fd00;
  }
  else {
    uVar1 = 0;
    uVar3 = 0;
    if (param_2 == (int *)0x0) {
      iVar5 = 0;
      iVar4 = 0;
      goto LAB_0001fd1e;
    }
LAB_0001fd00:
    *param_2 = (int)pbVar6;
  }
  if (iVar5 == 1) {
    if (0x7fffffff < uVar3) {
      uVar1 = 0xffffffff;
      uVar3 = 0x7fffffff;
    }
    return CONCAT44(uVar3,uVar1);
  }
  if ((int)uVar3 < 0) {
    iVar5 = 0;
    iVar4 = -0x80000000;
  }
  else {
    iVar5 = -uVar1;
    iVar4 = -uVar3 - (uint)(uVar1 != 0);
  }
LAB_0001fd1e:
  return CONCAT44(iVar4,iVar5);
}

void FUN_0001fd84(undefined4 param_1)

{
  FUN_0001fc58(param_1,0,10);
  return;
}

void FUN_0001fe38(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  FUN_00020828(param_1 + 0x2408);
  uVar3 = *(uint *)(param_1 + 0x2438);
  if (0x3ff < uVar3) {
    FUN_00023d54("%s: too many ignored libraries (max: %d)\n",DAT_00055380,0x400);

    FUN_0002a4d0();
  }
  *(uint *)(param_1 + 0x2438) = uVar3 + 1;
  iVar2 = param_1 + uVar3 * 0x10;
  uVar1 = FUN_0001f954(param_2);
  *(undefined4 *)(iVar2 + 0x243c) = uVar1;
  *(undefined4 *)(iVar2 + 0x2440) = 0;
  *(undefined4 *)(iVar2 + 0x2444) = 0;
  *(undefined1 *)(iVar2 + 0x2448) = 0;
  FUN_00020898(param_1 + 0x2408);
  return;
}

void FUN_0001feb8(uint *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint *puVar8;
  char cVar9;
  char cVar10;
  char *local_48;
  uint local_44;
  uint local_3c;
  undefined4 *local_38 [2];
  int local_30;
  undefined1 local_2c;

  FUN_00020828();
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_0002013e:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");

    FUN_0002a4d0();
  }
  uVar4 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
  pcVar1 = (char *)FUN_000221d0(uVar4,"InternalMmapVector",0);
  FUN_0001f840(pcVar1,0,0);
  FUN_00022258(0,0);
  local_48 = pcVar1;
  local_3c = uVar4;
  if (uVar4 < 0x1000) {
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_0002013e;
    local_3c = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
    local_48 = (char *)FUN_000221d0(local_3c,"InternalMmapVector",0);
    FUN_0001f840(local_48,pcVar1,0);
    FUN_00022258(pcVar1,uVar4);
  }
  uVar4 = 0;
  FUN_0001f8b0(local_48,0,0x1000);
  *local_48 = '\0';
  if ((((param_2 != 0) && (iVar2 = FUN_00020594(param_2,local_48,0xfff), iVar2 != 0)) &&
      (*local_48 != '\0')) && (param_1[0x90e] != 0)) {
    puVar8 = param_1 + 0x90f;
    do {
      if ((((char)puVar8[3] == '\0') && (puVar8[2] == 0)) &&
         (iVar2 = FUN_0001b16c(*puVar8,param_2), iVar2 != 0)) {
        uVar3 = FUN_0001f954(local_48);
        puVar8[2] = uVar3;
      }
      uVar4 = uVar4 + 1;
      puVar8 = puVar8 + 4;
    } while (uVar4 < param_1[0x90e]);
  }
  local_2c = 0;
  FUN_00021e90(local_38);
  if (param_1[0x90e] != 0) {
    puVar8 = param_1 + 0x90f;
    local_44 = 0;
    do {
      puVar7 = local_38[0] + local_30 * 0xc;
      if (local_38[0] != puVar7) {
        cVar10 = '\0';
        puVar6 = local_38[0];
        do {
          cVar9 = cVar10;
          for (piVar5 = (int *)puVar6[10]; cVar10 = cVar9, piVar5 != (int *)0x0;
              piVar5 = (int *)*piVar5) {
            cVar10 = *(char *)(piVar5 + 3);
            if ((cVar10 != '\0') &&
               ((iVar2 = FUN_0001b16c(*puVar8,*puVar6), iVar2 != 0 ||
                ((puVar8[2] != 0 && (iVar2 = FUN_0001f9a0(puVar8[2],*puVar6), iVar2 == 0)))))) {
              if (cVar9 != '\0') {
                FUN_00023d54("%s: called_from_lib suppression \'%s\' is matched against 2 libraries: \'%s\' and \'%s\'\n"
                             ,DAT_00055380,param_1[local_44 * 4 + 0x90f],
                             param_1[local_44 * 4 + 0x910],*puVar6);

                FUN_0002a4d0();
              }
              cVar9 = (char)puVar8[3];
              if (cVar9 == '\0') {
                if (DAT_000c2a84 != 0) {
                  FUN_00023d54("Matched called_from_lib suppression \'%s\' against library \'%s\'\n"
                               ,*puVar8,*puVar6);
                }
                *(undefined1 *)(puVar8 + 3) = 1;
                uVar4 = FUN_0001f954(*puVar6);
                uVar3 = *param_1;
                puVar8[1] = uVar4;
                if (0x7f < uVar3) {

                  FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_libignore.cc"
                               ,0x52,
                               "((idx)) < (((sizeof(ignored_code_ranges_)/sizeof((ignored_code_ranges_)[0]))))"
                               ,0,uVar3,0,0x80,0);
                }
                param_1[uVar3 * 2 + 1] = piVar5[1];
                param_1[uVar3 * 2 + 2] = piVar5[2];
                DataMemoryBarrier(0x1b);
                *param_1 = uVar3 + 1;
                break;
              }
            }
          }
          if (puVar7 == puVar6 + 0xc) goto LAB_00020022;
          puVar6 = puVar6 + 0xc;
        } while( true );
      }
      cVar10 = '\0';
LAB_00020022:
      if (cVar10 == '\0' && (char)puVar8[3] == '\x01') {
        FUN_00023d54("%s: library \'%s\' that was matched against called_from_lib suppression \'%s\' is unloaded\n"
                     ,DAT_00055380,param_1[local_44 * 4 + 0x910],param_1[local_44 * 4 + 0x90f]);

        FUN_0002a4d0();
      }
      puVar8 = puVar8 + 4;
      local_44 = local_44 + 1;
    } while (local_44 < param_1[0x90e]);
  }
  if ((char)param_1[0x190f] != '\0') {
    puVar6 = local_38[0] + local_30 * 0xc;
    puVar7 = local_38[0];
    if (puVar6 == local_38[0]) goto LAB_00020090;
    do {
      if ((*(char *)(puVar7 + 8) != '\0') && (piVar5 = (int *)puVar7[10], piVar5 != (int *)0x0)) {
LAB_0002017c:
        if ((char)piVar5[3] != '\0') {
          uVar4 = 0;
          DataMemoryBarrier(0x1b);
          if (param_1[0x101] != 0) {
            do {
              if ((param_1[uVar4 * 2 + 0x102] <= (uint)piVar5[1]) &&
                 ((uint)piVar5[1] < param_1[uVar4 * 2 + 0x103])) {
                DataMemoryBarrier(0x1b);
                if (param_1[0x101] != 0) {
                  uVar4 = 0;
                  goto LAB_000201bc;
                }
                break;
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 != param_1[0x101]);
          }
          goto LAB_000201d2;
        }
        goto LAB_00020206;
      }
LAB_00020070:
      puVar7 = puVar7 + 0xc;
    } while (puVar7 != puVar6);
  }
  for (puVar7 = local_38[0]; puVar7 != local_38[0] + local_30 * 0xc; puVar7 = puVar7 + 0xc) {
    FUN_0001afa4(puVar7);
  }
LAB_00020090:
  FUN_00022258(local_48,local_3c);
  FUN_00020898(param_1 + 0x902);
  return;
  while (uVar4 = uVar4 + 1, uVar4 != param_1[0x101]) {
LAB_000201bc:
    if ((param_1[uVar4 * 2 + 0x102] <= piVar5[2] - 1U) &&
       (piVar5[2] - 1U < param_1[uVar4 * 2 + 0x103])) goto LAB_00020206;
  }
LAB_000201d2:
  if (DAT_000c2a84 != 0) {
    FUN_00023d54("Adding instrumented range %p-%p from library \'%s\'\n",piVar5[1],piVar5[2],*puVar7
                );
  }
  uVar4 = param_1[0x101];
  if (0x3ff < uVar4) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_libignore.cc"
                 ,0x6f,
                 "((idx)) < (((sizeof(instrumented_code_ranges_)/sizeof((instrumented_code_ranges_)[0]))))"
                 ,0,uVar4,0,0x400,0);
  }
  param_1[uVar4 * 2 + 0x102] = piVar5[1];
  param_1[uVar4 * 2 + 0x103] = piVar5[2];
  DataMemoryBarrier(0x1b);
  param_1[0x101] = uVar4 + 1;
LAB_00020206:
  piVar5 = (int *)*piVar5;
  if (piVar5 == (int *)0x0) goto LAB_00020070;
  goto LAB_0002017c;
}

void FUN_000202d4(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  FUN_0001f8b0(param_2,0,0x58,param_4,param_4);
  uVar5 = param_1[1];
  uVar1 = param_1[4];
  uVar3 = param_1[5];
  uVar2 = param_1[0x18];
  *param_2 = *param_1;
  param_2[1] = uVar5;
  uVar5 = param_1[6];
  uVar6 = param_1[7];
  uVar4 = param_1[0xe];
  param_2[3] = uVar2;
  uVar2 = param_1[0xc];
  param_2[4] = uVar1;
  param_2[5] = uVar3;
  uVar1 = param_1[0x10];
  param_2[6] = uVar5;
  uVar3 = param_1[8];
  uVar5 = param_1[9];
  param_2[0xb] = uVar2;
  uVar2 = param_1[0x12];
  param_2[8] = uVar3;
  param_2[9] = uVar5;
  uVar3 = param_1[0x14];
  uVar5 = param_1[0x16];
  param_2[7] = uVar6;
  param_2[0xc] = uVar4;
  param_2[0xd] = uVar1;
  param_2[0xe] = uVar2;
  param_2[0x10] = uVar3;
  param_2[0x12] = uVar5;
  return;
}

undefined4 FUN_00020324(void)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [4];
  uint local_1c4;
  undefined4 local_1bc;
  undefined4 uStack_1b8;
  int local_1b4;
  undefined4 local_19c;
  utsname uStack_198;

  FUN_00023fb0(auStack_1d8,1);
  local_1bc = 0;
  uStack_1b8 = 0;
  local_19c = 0;
  do {
    iVar1 = FUN_00024464(auStack_1d8,auStack_1c8);
    if (iVar1 == 0) {
      uVar2 = personality(0xffffffff);
      if ((((uVar2 & 0xff) != 0) || (iVar1 = uname(&uStack_198), iVar1 != 0)) ||
         (iVar1 = FUN_0001fbd8(uStack_198.machine,&DAT_0003fa2c), iVar1 == 0)) {
        FUN_00023ec8(auStack_1d8);
        return 0x40000000;
      }
      break;
    }
  } while ((local_1c4 < 0xc0000000) || (-1 < local_1b4 << 0x1e));
  FUN_00023ec8(auStack_1d8);
  return 0;
}

void FUN_000203a0(undefined4 param_1,int *param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int local_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [8];

  iVar3 = FUN_000221d0(8000,"NullSepFileArray",0);
  *param_2 = iVar3;
  iVar3 = FUN_0001dff4(param_1,&local_1c,auStack_18,auStack_14,0x100000,0);
  if (iVar3 == 0) {
    *(undefined4 *)*param_2 = 0;
    return;
  }
  iVar3 = 1;
  param_2 = (int *)*param_2;
  iVar4 = 1;
  *param_2 = local_1c;
  do {
    do {
      pcVar1 = (char *)(local_1c + iVar3);
      iVar3 = iVar3 + 1;
    } while (*pcVar1 != '\0');
    cVar2 = *(char *)(local_1c + iVar3);
    while( true ) {
      if (cVar2 == '\0') {
        param_2[iVar4] = 0;
        return;
      }
      param_2[iVar4] = local_1c + iVar3;
      if (1999 < iVar4) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux.cc"
                     ,0x23f,"((count)) <= ((arr_size - 1))",iVar4 >> 0x1f,iVar4,iVar4 >> 0x1f,1999,0
                    );
      }
      iVar4 = iVar4 + 1;
      pcVar1 = (char *)(local_1c + iVar3);
      iVar3 = iVar3 + 1;
      if (*pcVar1 != '\0') break;
      cVar2 = *(char *)(local_1c + iVar3);
    }
  } while( true );
}

undefined4 FUN_00020448(uint param_1,int *param_2)

{
  if (param_1 < 0xfffff001) {
    return 0;
  }
  if (param_2 == (int *)0x0) {
    return 1;
  }
  *param_2 = -param_1;
  return 1;
}

void FUN_00020460(void)

{
  undefined4 in_r3;
  uint in_stack_00000004;

  if ((in_stack_00000004 & 0xfff) != 0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux.cc"
                 ,0xb4,"((IsAligned(offset, 4096))) != (0)",in_r3,0,0);
  }
  software_interrupt(0);
  return;
}

void FUN_0002049c(void)

{
  software_interrupt(0);
  return;
}

void FUN_000204a8(void)

{
  software_interrupt(0);
  return;
}

void FUN_000204b4(void)

{
  software_interrupt(0);
  return;
}

void FUN_000204cc(void)

{
  software_interrupt(0);
  return;
}

void FUN_000204d8(int param_1)

{
  do {
    software_interrupt(0);
  } while (param_1 == -4);
  return;
}

void FUN_000204ec(int param_1)

{
  do {
    software_interrupt(0);
  } while (param_1 == -4);
  return;
}

void FUN_00020500(int param_1)

{
  do {
    software_interrupt(0);
  } while (param_1 == -4);
  return;
}

undefined4 FUN_00020514(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_78 [108];

  software_interrupt(0);
  FUN_000202d4(auStack_78,param_2);
  return param_1;
}

undefined4 FUN_00020530(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_78 [108];

  software_interrupt(0);
  FUN_000202d4(auStack_78,param_2);
  return param_1;
}

undefined4 FUN_0002054c(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_78 [108];

  software_interrupt(0);
  FUN_000202d4(auStack_78,param_2);
  return param_1;
}

undefined4 FUN_00020568(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_d0 [44];
  undefined4 local_a4;
  undefined1 auStack_78 [108];

  software_interrupt(0);
  FUN_000202d4(auStack_78,auStack_d0);
  uVar1 = 0xffffffff;
  if (param_1 == 0) {
    uVar1 = local_a4;
  }
  return uVar1;
}

void FUN_00020588(void)

{
  software_interrupt(0);
  return;
}

void FUN_00020594(void)

{
  software_interrupt(0);
  return;
}

void FUN_000205ac(void)

{
  software_interrupt(0);
  return;
}

void FUN_000205b8(void)

{
  software_interrupt(0);
  return;
}

void FUN_000205c4(void)

{
  software_interrupt(0);

  FUN_0002a4d0();
}

bool FUN_000205fc(int param_1)

{
  undefined1 auStack_d0 [16];
  uint local_c0;
  undefined1 auStack_78 [108];

  software_interrupt(0);
  FUN_000202d4(auStack_78,auStack_d0);
  return param_1 == 0 && (local_c0 & 0xf000) == 0x8000;
}

longlong FUN_0002064c(void)

{
  int local_18;
  int local_14;

  FUN_0001f8b0(&local_18,0,8);
  software_interrupt(0);
  return (longlong)local_18 * 1000000000 + (longlong)(local_14 * 1000);
}

char * FUN_00020694(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 auStack_24 [8];

  if (DAT_000c2bac == '\0') {
    DAT_000c2bac = '\x01';
    iVar2 = FUN_0001dff4("/proc/self/environ",&DAT_000c2bb0,auStack_24,&DAT_000c2bb4,0x4000000,0);
    if (iVar2 == 0) {
      DAT_000c2bb0 = (char *)0x0;
      return (char *)0x0;
    }
  }
  if ((DAT_000c2bb0 != (char *)0x0) && (DAT_000c2bb4 != 0)) {
    iVar2 = FUN_0001fa78(param_1);
    cVar1 = *DAT_000c2bb0;
    pcVar5 = DAT_000c2bb0;
    while ((cVar1 != '\0' &&
           (iVar4 = FUN_0001f7b4(pcVar5,0,DAT_000c2bb4 - ((int)pcVar5 - (int)DAT_000c2bb0)),
           iVar4 != 0))) {
      iVar3 = FUN_0001f804(pcVar5,param_1,iVar2);
      if ((iVar3 == 0) && (pcVar5[iVar2] == '=')) {
        return pcVar5 + iVar2 + 1;
      }
      cVar1 = *(char *)(iVar4 + 1);
      pcVar5 = (char *)(iVar4 + 1);
    }
  }
  return (char *)0x0;
}

undefined4 FUN_00020750(void)

{
  undefined4 local_10;
  undefined1 auStack_c [8];

  FUN_000203a0("/proc/self/cmdline",&local_10);
  FUN_000203a0("/proc/self/environ",auStack_c);
  return local_10;
}

undefined4 FUN_00020818(undefined4 param_1)

{
  FUN_0001f8b0(param_1,0,0x30);
  return param_1;
}

undefined8 FUN_00020828(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = param_1[10];
  if (iVar3 != 0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux.cc"
                 ,0x298,"((owner_)) == ((0))",iVar3,iVar3,0,0);
  }
  do {
    ExclusiveAccess(param_1);
    iVar3 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 1;
  DataMemoryBarrier(0x1b);
  uVar2 = 0;
  if (iVar3 != 0) {
    while( true ) {
      do {
        ExclusiveAccess(param_1);
        iVar3 = *param_1;
        bVar1 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar1);
      *param_1 = 2;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) break;
      uVar2 = 0x80;
      software_interrupt(0);
    }
  }
  return CONCAT44(uVar2,param_1);
}

void FUN_00020898(int *param_1)

{
  bool bVar1;
  int iVar2;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0;
  DataMemoryBarrier(0x1b);
  if (iVar2 == 0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux.cc"
                 ,0x2ab,"((v)) != ((MtxUnlocked))",0,0,0);
  }
  if (iVar2 == 2) {
    software_interrupt(0);
  }
  return;
}

void FUN_000208ec(int *param_1)

{
  if (*param_1 == 0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux.cc"
                 ,0x2b9,"((MtxUnlocked)) != ((atomic_load(m, memory_order_relaxed)))",0,0,0);
  }
  return;
}

void FUN_0002091c(void)

{
  software_interrupt(0);
  return;
}

void FUN_00020928(void)

{
  software_interrupt(0);
  return;
}

void FUN_00020938(void)

{
  software_interrupt(0);
  return;
}

void FUN_00020944(void)

{
  software_interrupt(0);
  return;
}

void FUN_00020968(void)

{
  software_interrupt(0);
  return;
}

void FUN_00020974(void)

{
  software_interrupt(0);
  return;
}

void FUN_00020980(void)

{
  software_interrupt(0);
  return;
}

undefined8 FUN_0002098c(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;
  undefined4 local_48;
  uint local_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [8];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [12];

  FUN_0001f8b0(&local_48,0,0x14);
  FUN_0001f8b0(&local_34,0,0x14);
  puVar1 = (undefined4 *)(undefined1 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    local_48 = *param_2;
    FUN_0001f840(auStack_3c,param_2 + 1,8);
    uStack_40 = param_2[0x22];
    local_44 = param_2[0x21] | 0x4000000;
    puVar1 = &local_48;
  }
  software_interrupt(0);
  if (param_1 == 0 && param_3 != (undefined4 *)0x0) {
    *param_3 = local_34;
    FUN_0001f840(param_3 + 1,auStack_28,8);
    param_3[0x21] = local_30;
    param_3[0x22] = uStack_2c;
    return CONCAT44(extraout_r1,param_1);
  }
  return CONCAT44(puVar1,param_1);
}

void FUN_00020a20(void)

{
  software_interrupt(0);
  return;
}

void FUN_00020a30(undefined4 param_1)

{
  FUN_0001f8b0(param_1,0xff,0x80);
  return;
}

void FUN_00020a40(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = param_2 - 1;
  if (0x3ff < uVar1) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux.cc"
                 ,0x381,"((signum)) < ((sizeof(*set) * 8))",(int)uVar1 >> 0x1f,uVar1,
                 (int)uVar1 >> 0x1f,0x400,0);
  }
  *(byte *)(param_1 + (uVar1 >> 3)) = *(byte *)(param_1 + (uVar1 >> 3)) & ~(byte)(1 << (uVar1 & 7));
  return;
}

void FUN_00020ab2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{

  FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux.cc"
               ,0x38b,"((signum)) < ((sizeof(*set) * 8))",param_4,param_2,param_4,0x400,0);
}

undefined8
FUN_00020ae0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  int iVar1;
  undefined4 extraout_r1;
  uint uVar2;
  uint uVar3;
  undefined1 uStack00000000;
  undefined1 auStack_70 [84];

  *param_1 = param_2;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = getauxval(6);
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_00020bdc:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");

    FUN_0002a4d0();
  }
  uVar3 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
  iVar1 = FUN_000221d0(uVar3,"InternalMmapVector");
  FUN_0001f840(iVar1,param_1[2],param_1[4]);
  FUN_00022258(param_1[2],param_1[3]);
  uVar2 = param_1[4];
  param_1[2] = iVar1;
  param_1[3] = uVar3;
  if (uVar2 < 0x1000) {
    if (uVar3 < 0x1000) {
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = getauxval(6);
      }
      if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_00020bdc;
      uVar3 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
      iVar1 = FUN_000221d0(uVar3,"InternalMmapVector");
      FUN_0001f840(iVar1,param_1[2],param_1[4]);
      FUN_00022258(param_1[2],param_1[3]);
      uVar2 = param_1[4];
      param_1[2] = iVar1;
      param_1[3] = uVar3;
    }
    FUN_0001f8b0(iVar1 + uVar2,0,0x1000 - uVar2);
  }
  param_1[4] = 0x1000;
  FUN_00023b8c(auStack_70,0x50,"/proc/%d/task/",param_2);
  software_interrupt(0);
  param_1[1] = auStack_70;
  if (auStack_70 < (undefined1 *)0xfffff000 || &param_5 == (undefined1 *)0xfffff070) {
    return CONCAT44(0x4000,param_1);
  }
  FUN_00023d54("Can\'t open /proc/%d/task for reading.\n",param_2);
  return CONCAT44(extraout_r1,param_1);
}

bool FUN_00020c10(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined1 local_79;
  undefined1 auStack_78 [84];

  FUN_00023b8c(auStack_78,0x50,"/proc/%d/task/%d/status",*param_1,param_2);
  iVar1 = FUN_0001e114(auStack_78,param_1 + 2,0x4000000,0);
  if ((iVar1 != 0) && (uVar4 = param_1[4], uVar4 != 0)) {
    uVar2 = param_1[3];
    local_79 = 0;
    if (uVar2 < uVar4) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1be,"((size_)) <= ((capacity()))",0,uVar4,0,uVar2,0);
    }
    if (uVar4 == uVar2) {
      uVar2 = uVar4 + 1;
      if (uVar2 == 0) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x177,"((size)) != (0)",0,0,0,0,0);
      }
      uVar6 = uVar2;
      if ((uVar4 & uVar2) != 0) {
        uVar6 = -LZCOUNT(uVar2);
        uVar8 = uVar6 + 0x20;
        uVar7 = 0 << (uVar8 & 0xff) | 1 << (uVar6 & 0xff) | 1U >> (0x20 - uVar8 & 0xff);
        uVar6 = 1 << (uVar8 & 0xff);
        bVar9 = uVar7 == 0;
        iVar1 = -LZCOUNT(uVar2);
        uVar8 = iVar1 + 0x1f;
        if (uVar7 == 0) {
          bVar9 = uVar6 <= uVar2;
        }
        if (bVar9) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x17b,"((size)) < (((1ULL << (up + 1))))",0,uVar2,0,uVar6,uVar7);
        }
        uVar5 = 0 << (uVar8 & 0xff) | 1 << (iVar1 - 1U & 0xff) | 1U >> (0x20 - uVar8 & 0xff);
        uVar7 = 1 << (uVar8 & 0xff);
        if (uVar5 != 0 || uVar2 <= uVar7) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x17c,"((size)) > (((1ULL << up)))",0,uVar2,0,uVar7,uVar5);
        }
        if (uVar6 == 0) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1fc,"((new_capacity)) > ((0))",0,0,0,0,0);
        }
      }
      if (uVar6 < uVar4) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar4,0,uVar6,0);
      }
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = getauxval(6);
      }
      if ((DAT_000c0a70 & DAT_000c0a70 - 1) != 0) {
        FUN_0001ddd8("IsPowerOfTwo(boundary)");

        FUN_0002a4d0();
      }
      uVar2 = uVar6 + (DAT_000c0a70 - 1) & -DAT_000c0a70;
      iVar1 = FUN_000221d0(uVar2,"InternalMmapVector");
      FUN_0001f840(iVar1,param_1[2],param_1[4]);
      FUN_00022258(param_1[2],param_1[3]);
      uVar4 = param_1[4];
      param_1[2] = iVar1;
      param_1[3] = uVar2;
    }
    else {
      iVar1 = param_1[2];
    }
    param_1[4] = uVar4 + 1;
    FUN_0001f840(iVar1 + uVar4,&local_79,1);
    iVar1 = FUN_0001fbd8(param_1[2],"\nPPid:");
    if (iVar1 != 0) {
      iVar3 = FUN_0001fa78("\nPPid:");
      iVar1 = FUN_0001fd84(iVar3 + iVar1);
      return iVar1 != 0;
    }
  }
  return false;
}

undefined4 FUN_00020e60(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  bool bVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  uint local_40;
  uint uStack_3c;
  undefined8 local_38;
  undefined8 local_30;

  if (0xfffff000 < (uint)param_1[1]) {
    return 0;
  }
  software_interrupt(0);
  bVar12 = true;
  param_2[2] = 0;
  uVar11 = 2;
  uVar13 = param_1[4];
  do {
    uVar7 = param_1[3];
    if (uVar13 < uVar7) {
      FUN_0001f8b0(param_1[2] + uVar13,0,uVar7 - uVar13);
    }
    param_1[4] = uVar7;
    if (uVar7 < 0x1000) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux.cc"
                   ,0x3b5,"((buffer_.size())) >= ((4096))",0,uVar7,0,0x1000,0);
    }
    uVar13 = param_1[1];
    uVar1 = param_1[2];
    software_interrupt(0);
    if (uVar13 == 0) {
      return uVar11;
    }
    if (0xfffff000 < uVar13) {
      FUN_00023d54("Can\'t read directory entries from /proc/%d/task.\n",*param_1);
      return 0;
    }
    piVar8 = (int *)param_1[2];
    piVar10 = (int *)((int)piVar8 + uVar13);
    if (piVar8 < piVar10) {
      do {
        while( true ) {
          piVar9 = (int *)((int)piVar8 + (uint)*(ushort *)(piVar8 + 2));
          if (*piVar8 == 1) break;
          if (*piVar8 != 0) goto LAB_00020f02;
LAB_00020ef0:
          piVar8 = piVar9;
          if (piVar10 <= piVar9) goto LAB_00020f5a;
        }
        uVar11 = 1;
LAB_00020f02:
        if (9 < *(byte *)((int)piVar8 + 10) - 0x30) goto LAB_00020ef0;
        uVar18 = FUN_0001fd84((int)piVar8 + 10,uVar1);
        uVar7 = param_2[2];
        uVar3 = (uint)param_2[1] >> 3;
        uVar17 = VectorShiftRight(CONCAT44(uVar7,uVar7),0x20);
        local_30 = uVar18;
        if (uVar3 < uVar7) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1be,"((size_)) <= ((capacity()))",uVar7,uVar7,0,uVar3,0);
        }
        if (uVar7 == uVar3) {
          uVar3 = uVar7 + 1;
          local_38 = VectorShiftRight(CONCAT44(uVar3,uVar3),0x20);
          if ((uVar7 & uVar3) != 0) {
            uVar7 = -LZCOUNT(uVar3);
            uVar2 = uVar7 + 0x20;
            iVar4 = -LZCOUNT(uVar3);
            uVar14 = iVar4 + 0x1f;
            uVar3 = 1 << (uVar2 & 0xff);
            uVar5 = (uint)((ulonglong)local_38 >> 0x20);
            uVar16 = (uint)local_38;
            uVar7 = 0 << (uVar2 & 0xff) | 1 << (uVar7 & 0xff) | 1U >> (0x20 - uVar2 & 0xff);
            bVar15 = uVar7 <= uVar5;
            if (uVar5 == uVar7) {
              bVar15 = uVar3 <= uVar16;
            }
            if (bVar15) {

              FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                           ,0x17b,"((size)) < (((1ULL << (up + 1))))",uVar16,uVar16,uVar5,uVar3,
                           uVar7);
            }
            uVar6 = 0 << (uVar14 & 0xff) | 1 << (iVar4 - 1U & 0xff) | 1U >> (0x20 - uVar14 & 0xff);
            uVar2 = 1 << (uVar14 & 0xff);
            bVar15 = uVar5 <= uVar6;
            if (uVar6 == uVar5) {
              bVar15 = uVar16 <= uVar2;
            }
            if (bVar15) {

              FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                           ,0x17c,"((size)) > (((1ULL << up)))",uVar16,uVar16,uVar5,uVar2,uVar6);
            }
            local_38 = CONCAT44(uVar7,uVar3);
          }
          local_40 = (uint)uVar17;
          uStack_3c = (uint)((ulonglong)uVar17 >> 0x20);
          bVar15 = uStack_3c <= local_38._4_4_;
          if (local_38._4_4_ == uStack_3c) {
            bVar15 = local_40 <= (uint)local_38;
          }
          if (!bVar15) {

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x1fd,"((size_)) <= ((new_capacity))",local_40,local_40,uStack_3c,
                         (uint)local_38,local_38._4_4_);
          }
          if (DAT_000c0a70 == 0) {
            DAT_000c0a70 = getauxval(6);
          }
          if ((DAT_000c0a70 & DAT_000c0a70 - 1) != 0) goto LAB_00021194;
          uVar3 = uVar3 * 8 + (DAT_000c0a70 - 1) & -DAT_000c0a70;
          iVar4 = FUN_000221d0(uVar3,"InternalMmapVector");
          FUN_0001f840(iVar4,*param_2,param_2[2] << 3);
          FUN_00022258(*param_2,param_2[1]);
          uVar7 = param_2[2];
          param_2[1] = uVar3;
          *param_2 = iVar4;
        }
        else {
          iVar4 = *param_2;
        }
        param_2[2] = uVar7 + 1;
        FUN_0001f840(iVar4 + uVar7 * 8,&local_30,8);
        uVar1 = extraout_r1;
        piVar8 = piVar9;
      } while (piVar9 < piVar10);
    }
LAB_00020f5a:
    if (bVar12) {
      uVar7 = param_1[4];
      if (uVar7 - 0x400 < uVar13) {
        uVar13 = uVar7 * 2;
        if (uVar7 < uVar7 << 1) {
          if ((uint)param_1[3] < uVar13) {
            if (uVar13 == 0) {

              FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                           ,0x1fc,"((new_capacity)) > ((0))",0,0,0,0,0);
            }
            if (uVar13 < uVar7) {

              FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                           ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar7,0,uVar13,0);
            }
            if (DAT_000c0a70 == 0) {
              DAT_000c0a70 = getauxval(6);
            }
            if ((DAT_000c0a70 & DAT_000c0a70 - 1) != 0) {
LAB_00021194:
              FUN_0001ddd8("IsPowerOfTwo(boundary)");

              FUN_0002a4d0();
            }
            uVar3 = (DAT_000c0a70 - 1) + uVar13 & -DAT_000c0a70;
            iVar4 = FUN_000221d0(uVar3,"InternalMmapVector");
            FUN_0001f840(iVar4,param_1[2],param_1[4]);
            FUN_00022258(param_1[2],param_1[3]);
            uVar7 = param_1[4];
            param_1[2] = iVar4;
            param_1[3] = uVar3;
          }
          else {
            iVar4 = param_1[2];
          }
          FUN_0001f8b0(iVar4 + uVar7,0,uVar13 - uVar7);
        }
        uVar11 = 1;
        param_1[4] = uVar13;
      }
      else {
        uVar13 = uVar7;
        if (param_2[2] != 0) {
          iVar4 = FUN_00020c10(param_1,*(undefined4 *)(*param_2 + (param_2[2] + 0x1fffffff) * 8));
          if (iVar4 == 0) goto LAB_00020f60;
          uVar13 = param_1[4];
        }
      }
    }
    else {
LAB_00020f60:
      uVar11 = 1;
      uVar13 = param_1[4];
    }
    bVar12 = false;
  } while( true );
}

int FUN_00021268(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(uint *)(param_1 + 4) < 0xfffff001) {
    software_interrupt(0);
  }
  FUN_00022258(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_3,param_4,param_4);
  return param_1;
}

void FUN_000212fc(void)

{
  getauxval(6);
  return;
}

void FUN_00021304(void)

{
  software_interrupt(0);
  return;
}

void FUN_00021378(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [8];

  iVar1 = FUN_0001dff4("/proc/self/cmdline",&local_1c,&uStack_18,auStack_14,0x100000,0);
  if (iVar1 == 0) {
    FUN_00021304(param_1,param_2);
    return;
  }
  FUN_0001fb7c(param_1,local_1c,param_2);
  FUN_00022258(local_1c,uStack_18);
  FUN_0001fa78(param_1);
  return;
}

bool FUN_000213c8(char *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;

  if (*param_1 == '\0') {
    pcVar4 = param_1;
  }
  else {
    pcVar3 = param_1;
    do {
      pcVar3 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    if (param_1 < pcVar3) {
      do {
        pcVar4 = pcVar3;
        if (param_1 == pcVar4 + -1) {
          if (pcVar4[-1] != '/') {
            pcVar4 = param_1;
          }
          break;
        }
        pcVar3 = pcVar4 + -1;
      } while (pcVar4[-1] != '/');
    }
    else {
      pcVar4 = pcVar3;
    }
  }
  iVar1 = FUN_0001fa78(param_2);
  iVar2 = FUN_0001f9c8(pcVar4,param_2,iVar1);
  if (iVar2 == 0) {
    return (byte)pcVar4[iVar1] - 0x2d < 2;
  }
  return false;
}

int FUN_00021530(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  code *unaff_r4;
  undefined4 unaff_r7;

  if (param_2 == 0 || param_1 == 0) {
    param_3 = -0x16;
  }
  else {
    *(int *)(param_2 + -8) = param_1;
    *(undefined4 *)(param_2 + -4) = param_4;
    software_interrupt(0);
    if (param_3 == 0) {
      param_3 = (*unaff_r4)(unaff_r7,param_2 + -8,param_5,param_6);
      software_interrupt(0);
    }
  }
  return param_3;
}

int FUN_0002156c(undefined4 param_1)

{
  int iVar1;

  switch(param_1) {
  case 4:
    iVar1 = DAT_000c2ae8;
    break;
  case 5:
    iVar1 = DAT_000c2aec;
    break;
  case 6:
    iVar1 = DAT_000c2ae4;
    break;
  case 7:
    iVar1 = DAT_000c2ae0;
    break;
  case 8:
    iVar1 = DAT_000c2af0;
    break;
  default:
    return 0;
  case 0xb:
    iVar1 = DAT_000c2adc;
  }
  if (iVar1 != 1) {
    return iVar1;
  }
  iVar1 = 1;
  if (DAT_000c2af4 == '\0') {
    iVar1 = 2;
  }
  return iVar1;
}

undefined8 FUN_000215d0(_func_void_ptr_void_ptr *param_1,void *param_2)

{
  undefined4 local_11c;
  undefined1 auStack_118 [4];
  byte local_114;
  undefined1 auStack_98 [128];

  FUN_0001f8b0(auStack_118,0xff,0x80);
  local_114 = local_114 & 0xfe;
  software_interrupt(0);
  __sanitizer::real_pthread_create(&local_11c,(void *)0x0,param_1,param_2);
  software_interrupt(0);
  return CONCAT44(auStack_98,local_11c);
}

undefined4 FUN_00021624(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(*(int *)(param_1 + 4) + 0x18) & 0x800) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}

void FUN_00021638(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar1 + 0x5c);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar1 + 0x4c);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0x54);
  return;
}

undefined4 FUN_00021718(void)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  char *local_54;
  char acStack_50 [6];
  char local_4a [58];

  sVar1 = confstr(2,acStack_50,0x40);
  if (sVar1 < 0x40) {
    acStack_50[sVar1] = '\0';
    iVar2 = FUN_0001f9c8(acStack_50,"glibc ",6);
    if (iVar2 == 0) {
      local_54 = local_4a;
      iVar2 = FUN_0001fc58(local_54,&local_54,10);
      if (*local_54 == '.') {
        iVar3 = FUN_0001fc58(local_54 + 1,&local_54,10);
        if (*local_54 == '.') {
          FUN_0001fc58(local_54 + 1,&local_54,10);
        }
        if (iVar2 == 2) {
          if (iVar3 < 0x17) {
            DAT_000c2bbc = 0x460;
            return 0x460;
          }
          DAT_000c2bbc = 0x4c0;
          return 0x4c0;
        }
      }
      else if (iVar2 == 2) {
        DAT_000c2bbc = 0x460;
        return 0x460;
      }
    }
  }
  return 0;
}

void FUN_00021b20(int param_1,void *param_2,void *param_3)

{
  __sanitizer::real_sigaction(param_1,param_2,param_3);
  return;
}

void FUN_00021b44(rlim_t param_1,int *param_2,rlim_t *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  pthread_t __th;
  undefined4 uVar3;
  uint uVar4;
  rlimit local_68;
  rlim_t local_60 [4];
  undefined1 local_50 [44];
  undefined4 local_24;

  if (param_2 == (int *)0x0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux_libcdep.cc"
                 ,0x5b,"((stack_top)) != (0)",param_4,0,0);
  }
  if (param_3 == (rlim_t *)0x0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux_libcdep.cc"
                 ,0x5c,"((stack_bottom)) != (0)",param_4,0,0);
  }
  if (param_1 == 0) {
    local_68.rlim_cur = param_1;
    local_60[0] = param_1;
    pthread_attr_init((pthread_attr_t *)local_50);
    __th = pthread_self();
    iVar2 = pthread_getattr_np(__th,(pthread_attr_t *)local_50);
    VectorShiftRight(CONCAT44(iVar2,iVar2),0x20);
    if (iVar2 != 0) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux_libcdep.cc"
                   ,0x88,"((pthread_getattr_np(pthread_self(), &attr))) == ((0))");
    }
    FUN_00023304((pthread_attr_t *)local_50,local_60,&local_68);
    pthread_attr_destroy((pthread_attr_t *)local_50);
    *param_2 = local_68.rlim_cur + local_60[0];
    *param_3 = local_60[0];
    return;
  }
  iVar2 = getrlimit(RLIMIT_STACK,&local_68);
  VectorShiftRight(CONCAT44(iVar2,iVar2),0x20);
  if (iVar2 != 0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux_libcdep.cc"
                 ,0x60,"((getrlimit(RLIMIT_STACK, &rl))) == ((0))");
  }
  FUN_00023fb0(local_60,1);
  local_50[0xc] = '\0';
  local_50[0xd] = '\0';
  local_50[0xe] = '\0';
  local_50[0xf] = '\0';
  local_50[0x10] = '\0';
  local_50[0x11] = '\0';
  local_50[0x12] = '\0';
  local_50[0x13] = '\0';
  local_24 = 0;
  uVar3 = (rlimit *)0x0;
  do {
    iVar2 = FUN_00024464(local_60,local_50);
    if (iVar2 == 0) {
      if (((uint)local_50._0_4_ <= &local_68) &&
         (local_50._0_4_ = local_50._4_4_, &local_68 < (uint)local_50._4_4_)) {
LAB_00021c0c:
        uVar4 = local_50._4_4_ - uVar3;
        *param_2 = local_50._4_4_;
        if (0x3fffffff < local_68.rlim_cur) {
          local_68.rlim_cur = 0x40000000;
        }
        if (local_68.rlim_cur < uVar4) {
          uVar4 = local_68.rlim_cur;
        }
        *param_3 = local_50._4_4_ - uVar4;
        FUN_00023ec8(local_60);
        return;
      }
LAB_00021baa:

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux_libcdep.cc"
                   ,0x6a,"(((uptr)&rl >= segment.start && (uptr)&rl < segment.end)) != (0)",
                   local_50._0_4_,0,0);
    }
    if (&local_68 < (uint)local_50._4_4_) {
      bVar1 = (uint)local_50._0_4_ <= &local_68;
      local_50._0_4_ = local_50._4_4_;
      if (bVar1) goto LAB_00021c0c;
      goto LAB_00021baa;
    }
    uVar3 = local_50._4_4_;
  } while( true );
}

bool FUN_00021cc8(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int local_18;
  code *local_14 [2];

  local_18 = dlsym(0xffffffff,"setenv");
  bVar1 = false;
  if (local_18 != 0) {
    FUN_0001f840(local_14,&local_18);
    iVar2 = (*local_14[0])(param_1,param_2,1);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}

int FUN_00021dac(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = DAT_000c2bbc;
  if (DAT_000c2bbc == 0) {
    iVar1 = FUN_00021718();
  }
  return iVar2 - iVar1;
}

undefined4 FUN_00021dc8(void)

{
  return DAT_000c2bc0;
}

void FUN_00021e90(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *local_18;
  undefined1 local_14;
  undefined2 local_13;
  undefined1 local_11;

  if ((char)param_1[3] == '\0') {
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
      FUN_0001ddd8("IsPowerOfTwo(boundary)");

      FUN_0002a4d0();
    }
    uVar2 = DAT_000c0a70 + 0xbffff & -DAT_000c0a70;
    iVar1 = FUN_000221d0(uVar2,"InternalMmapVector");
    FUN_0001f840(iVar1,*param_1,param_1[2] * 0x30);
    FUN_00022258(*param_1,param_1[1]);
    *param_1 = iVar1;
    param_1[1] = uVar2;
  }
  else {
    iVar1 = *param_1;
    iVar3 = param_1[2] * 0x30 + iVar1;
    for (; iVar1 != iVar3; iVar1 = iVar1 + 0x30) {
      FUN_0001afa4(iVar1);
    }
    param_1[2] = 0;
  }
  *(undefined1 *)(param_1 + 3) = 1;
  local_11 = 0;
  local_13 = 0;
  local_14 = 1;
  local_18 = param_1;
  dl_iterate_phdr(&LAB_000217b0_1,&local_18);
  return;
}

void FUN_00021f50(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_20 [16];

  if ((char)param_1[3] == '\0') {
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
      FUN_0001ddd8("IsPowerOfTwo(boundary)");

      FUN_0002a4d0();
    }
    uVar2 = DAT_000c0a70 + 0xbffff & -DAT_000c0a70;
    iVar1 = FUN_000221d0(uVar2,"InternalMmapVector");
    FUN_0001f840(iVar1,*param_1,param_1[2] * 0x30);
    FUN_00022258(*param_1,param_1[1]);
    *param_1 = iVar1;
    param_1[1] = uVar2;
  }
  else {
    iVar1 = *param_1;
    iVar3 = param_1[2] * 0x30 + iVar1;
    for (; iVar1 != iVar3; iVar1 = iVar1 + 0x30) {
      FUN_0001afa4(iVar1);
    }
    param_1[2] = 0;
  }
  *(undefined1 *)(param_1 + 3) = 1;
  FUN_00023fb0(auStack_20);
  FUN_00024030(auStack_20,param_1);
  FUN_00023ec8(auStack_20);
  return;
}

int FUN_00022008(void)

{
  int iVar1;
  int iVar2;
  rusage *prVar3;
  uint uVar4;
  uint uVar5;
  rusage local_58;

  prVar3 = &local_58;
  if ((DAT_000c2b18 == '\0') || (iVar1 = FUN_00022578("/proc/self/statm",0), iVar1 == -1)) {
    iVar1 = getrusage(RUSAGE_SELF,&local_58);
    if (iVar1 == 0) {
      return local_58.ru_maxrss << 10;
    }
  }
  else {
    iVar2 = FUN_000204d8(iVar1,&local_58,0x3f);
    FUN_000204b4(iVar1);
    if (0 < iVar2) {
      *(undefined1 *)((int)&local_58.ru_utime.tv_sec + iVar2) = 0;
      while ((byte)local_58.ru_utime.tv_sec - 0x30 < 10) {
        prVar3 = (rusage *)((int)prVar3 + 1);
        local_58.ru_utime.tv_sec._0_1_ = *(byte *)prVar3;
      }
      if ((byte)local_58.ru_utime.tv_sec == 0) {
        iVar1 = 0;
      }
      else {
        do {
          prVar3 = (rusage *)((int)prVar3 + 1);
          uVar5 = (uint)*(byte *)prVar3;
          uVar4 = uVar5 - 0x30 & 0xff;
        } while ((uVar5 == 0 || 8 < uVar4) && (uVar5 != 0 && uVar4 != 9));
        iVar1 = 0;
        while (uVar4 < 10) {
          iVar1 = iVar1 * 10 + uVar5;
          prVar3 = (rusage *)((int)prVar3 + 1);
          uVar5 = (uint)*(byte *)prVar3;
          iVar1 = iVar1 + -0x30;
          uVar4 = uVar5 - 0x30;
        }
      }
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      return DAT_000c0a70 * iVar1;
    }
  }
  return 0;
}

void FUN_000220e0(void)

{
  int iVar1;
  undefined4 extraout_r3;
  undefined8 uVar2;
  cpu_set_t cStack_88;

  iVar1 = sched_getaffinity(0,0x80,&cStack_88);
  if (iVar1 != 0) {
    uVar2 = VectorShiftRight(CONCAT44(iVar1,iVar1),0x20);

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux_libcdep.cc"
                 ,699,"((sched_getaffinity(0, sizeof(cpu_set_t), &CPUs))) == ((0))",extraout_r3,
                 uVar2,0);
  }
  __sched_cpucount(0x80,&cStack_88);
  return;
}

void FUN_0002212c(void)

{
  return;
}

void FUN_00022130(undefined4 param_1)

{
  (*(code *)&LAB_00014170)(6,"%s",param_1);
  return;
}

void FUN_00022144(undefined4 param_1)

{
  char *pcVar1;
  undefined1 *puVar2;
  uint uVar3;
  char *local_28;
  uint local_24;
  uint local_20;
  undefined4 uStack_1c;

  if (DAT_000c2ac5 == '\0') {
    return;
  }
  local_24 = 0;
  local_20 = 0;
  local_28 = (char *)0x0;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_0001b7fa:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");

    FUN_0002a4d0();
  }
  uVar3 = DAT_000c0a70 + 0xffff & -DAT_000c0a70;
  pcVar1 = (char *)FUN_000221d0(uVar3,"InternalMmapVector");
  FUN_0001f840(pcVar1,local_28,local_20);
  FUN_00022258(local_28,local_24);
  local_28 = pcVar1;
  local_24 = uVar3;
  if (local_20 < 0x10000) {
    if (uVar3 < 0x10000) {
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_0001b7fa;
      uVar3 = DAT_000c0a70 + 0xffff & -DAT_000c0a70;
      pcVar1 = (char *)FUN_000221d0(uVar3,"InternalMmapVector");
      FUN_0001f840(pcVar1,local_28,local_20);
      FUN_00022258(local_28,local_24);
      local_28 = pcVar1;
      local_24 = uVar3;
    }
    FUN_0001f8b0(local_28 + local_20,0,0x10000 - local_20);
  }
  local_20 = 0x10000;
  uStack_1c = 0;
  *local_28 = '\0';
  FUN_00023d74(&local_28,"%s",param_1);
  pcVar1 = local_28;
  while (puVar2 = (undefined1 *)FUN_0001fa0c(pcVar1,10), puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0;
    FUN_00022130(pcVar1);
    pcVar1 = puVar2 + 1;
  }
  if (*pcVar1 == '\0') {
    FUN_00022258(local_28,local_24);
    return;
  }
  FUN_00022130(pcVar1);
  FUN_00022258(local_28,local_24);
  return;
}

undefined4 FUN_000221d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_1c [2];

  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
    uVar4 = DAT_000c0a70 - 1;
    uVar1 = DAT_000c0a70 & uVar4;
  }
  else {
    uVar4 = DAT_000c0a70 - 1;
    uVar1 = DAT_000c0a70 & uVar4;
  }
  if (uVar1 != 0) {
    FUN_0001ddd8("IsPowerOfTwo(boundary)");

    FUN_0002a4d0();
  }
  uVar4 = param_1 + uVar4 & -DAT_000c0a70;
  uVar2 = FUN_00020460(0,uVar4,3,0x22,0xffffffff,0);
  iVar3 = FUN_00020448(uVar2,local_1c);
  if (iVar3 != 0) {

    FUN_0001ae78(uVar4,param_2,"allocate",local_1c[0],param_3);
  }
  FUN_0001b0dc(uVar4);
  return uVar2;
}

void FUN_00022258(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  uVar2 = FUN_0002049c();
  iVar3 = FUN_00020448(uVar2,0);
  if (iVar3 != 0) {
    FUN_00023d54("ERROR: %s failed to deallocate 0x%zx (%zd) bytes at address %p\n",DAT_00055380,
                 param_2,param_2,param_1);

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix.cc"
                 ,0x3c,"((\"unable to unmap\" && 0)) != (0)");
  }
  if (DAT_000c2b04 == 0) {
    return;
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0xc0a44);
    bVar1 = (bool)hasExclusiveAccess(0xc0a44);
  } while (!bVar1);
  DAT_000c0a44 = DAT_000c0a44 - param_2;
  DataMemoryBarrier(0x1b);
  return;
}

undefined4 FUN_000222d4(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int local_1c [2];

  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
    uVar1 = DAT_000c0a70 - 1;
    uVar4 = DAT_000c0a70 & uVar1;
  }
  else {
    uVar1 = DAT_000c0a70 - 1;
    uVar4 = DAT_000c0a70 & uVar1;
  }
  if (uVar4 != 0) {
    FUN_0001ddd8("IsPowerOfTwo(boundary)");

    FUN_0002a4d0();
  }
  uVar1 = param_1 + uVar1 & -DAT_000c0a70;
  uVar2 = FUN_00020460(0,uVar1,3,0x22,0xffffffff,0);
  iVar3 = FUN_00020448(uVar2,local_1c);
  if (iVar3 == 0) {
    FUN_0001b0dc(uVar1);
  }
  else {
    if (local_1c[0] != 0xc) {

      FUN_0001ae78(uVar1,param_2,"allocate",local_1c[0],0);
    }
    uVar2 = 0;
  }
  return uVar2;
}

uint FUN_00022368(uint param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar2 = param_1 - 1;
  if ((uVar2 & param_1) != 0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix.cc"
                 ,0x55,"((IsPowerOfTwo(size))) != (0)",uVar2,0,0);
  }
  uVar4 = param_2 - 1;
  if ((param_2 & uVar4) != 0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix.cc"
                 ,0x56,"((IsPowerOfTwo(alignment))) != (0)",uVar2,0,0);
  }
  uVar2 = FUN_000222d4(param_1 + param_2,param_3);
  if (uVar2 != 0) {
    iVar3 = param_1 + param_2 + uVar2;
    if ((uVar2 & uVar4) != 0) {
      uVar4 = uVar4 + uVar2 & -param_2;
      FUN_00022258(uVar2,uVar4 - uVar2);
      uVar2 = uVar4;
    }
    iVar1 = uVar2 + param_1;
    if (iVar3 != iVar1) {
      FUN_00022258(iVar1,iVar3 - iVar1);
      return uVar2;
    }
  }
  return uVar2;
}

bool FUN_00022554(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_000204a8(param_1,param_2,0,param_4,param_4);
  return iVar1 == 0;
}

undefined4 FUN_00022578(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 < 3) {
    param_4 = *(undefined4 *)(&DAT_0003e998 + param_2 * 4);
  }
  uVar1 = FUN_000204cc(param_1,param_4,0x1b0);
  iVar2 = FUN_00020448(uVar1,param_3);
  if (iVar2 != 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

void thunk_FUN_000204b4(void)

{
  software_interrupt(0);
  return;
}

undefined4 FUN_000225b0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_r3;
  undefined4 in_stack_00000000;

  uVar1 = FUN_000204d8();
  iVar2 = FUN_00020448(uVar1,in_stack_00000000);
  if (iVar2 != 0) {
    return 0;
  }
  if (in_r3 != (undefined4 *)0x0) {
    *in_r3 = uVar1;
  }
  return 1;
}

undefined4 FUN_000225d0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_r3;
  undefined4 in_stack_00000000;

  uVar1 = FUN_000204ec();
  iVar2 = FUN_00020448(uVar1,in_stack_00000000);
  if (iVar2 != 0) {
    return 0;
  }
  if (in_r3 != (undefined4 *)0x0) {
    *in_r3 = uVar1;
  }
  return 1;
}

byte FUN_000225f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;

  uVar2 = FUN_000205ac();
  bVar1 = FUN_00020448(uVar2,param_3);
  return bVar1 ^ 1;
}

void FUN_00022824(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_58 [16];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_1c;

  FUN_00023fb0(auStack_58,1);
  uVar1 = FUN_000221d0(0xfff,"DumpProcessMap",0);
  uStack_38 = 0xfff;
  local_1c = 0;
  local_3c = uVar1;
  FUN_00023d54("Process memory map follows:\n");
  while (iVar2 = FUN_00024464(auStack_58,&local_48), iVar2 != 0) {
    FUN_00023d34("\t%p-%p\t%s\n",local_48,uStack_44,local_3c);
  }
  FUN_00023d54("End of process memory map.\n");
  FUN_00022258(uVar1,0xfff);
  FUN_00023ec8(auStack_58);
  return;
}

bool FUN_000228bc(char *param_1)

{
  bool bVar1;

  bVar1 = false;
  if (param_1 != (char *)0x0) {
    bVar1 = *param_1 == '/';
  }
  return bVar1;
}

int FUN_00022934(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_68 [16];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined1 *local_4c;
  undefined4 uStack_48;
  int local_44;
  undefined4 local_2c;

  FUN_00023fb0(auStack_68,0);
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_00022a2c:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");

    FUN_0002a4d0();
  }
  uVar6 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
  puVar1 = (undefined1 *)FUN_000221d0(uVar6,"InternalMmapVector",0);
  FUN_0001f840(puVar1,0,0);
  FUN_00022258(0,0);
  puVar4 = puVar1;
  uVar5 = uVar6;
  if (uVar6 < 0x1000) {
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_00022a2c;
    uVar5 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
    puVar4 = (undefined1 *)FUN_000221d0(uVar5,"InternalMmapVector",0);
    FUN_0001f840(puVar4,puVar1,0);
    FUN_00022258(puVar1,uVar6);
  }
  FUN_0001f8b0(puVar4,0,0x1000);
  *puVar4 = 0;
  local_2c = 0;
  uStack_48 = 0x1000;
  local_4c = puVar4;
  do {
    iVar2 = FUN_00024464(auStack_68,&local_58);
    if (iVar2 == 0) goto LAB_000229be;
  } while ((-1 < local_44 << 0x1d) || (iVar3 = FUN_0001f9a0(param_1,local_4c), iVar3 != 0));
  *param_2 = local_58;
  *param_3 = uStack_54;
LAB_000229be:
  FUN_00022258(puVar4,uVar5);
  FUN_00023ec8(auStack_68);
  return iVar2;
}

undefined4 FUN_00022a58(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0xc);
}

bool FUN_00022a60(undefined4 *param_1)

{
  return *(int *)*param_1 == 0xb;
}

pthread_t pthread_self(void)

{
  pthread_t pVar1;

  pVar1 = pthread_self();
  return pVar1;
}

uint sleep(uint __seconds)

{
  uint uVar1;

  uVar1 = sleep(__seconds);
  return uVar1;
}

void FUN_00022d3c(int param_1)

{
  (*(code *)&LAB_00014284)(param_1 * 1000);
  return;
}

void FUN_00022d48(void)

{
  int iVar1;
  undefined4 local_94 [36];

  iVar1 = FUN_0002156c(6);
  if (iVar1 != 0) {
    FUN_0001f8b0(local_94,0,0x8c);
    local_94[0] = 0;
    FUN_00021b20(6,local_94);
  }

  abort();
}

void thunk_FUN_00038568(undefined4 param_1)

{
  (*(code *)&LAB_00014208)(param_1,0,DAT_000552d4);
  return;
}

bool FUN_00022d78(int param_1)

{
  int iVar1;

  iVar1 = isatty(param_1);
  return iVar1 != 0;
}

bool FUN_00022f30(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined8 uVar4;
  int local_24;
  int local_20;
  undefined4 local_1c;

  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((uint)(DAT_000c0a70 * 10) <= param_2) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix_libcdep.cc"
                 ,0x118,"((size)) < ((page_size * 10))",0,param_2,0,DAT_000c0a70 * 10,0);
  }
  iVar1 = pipe(&local_20);
  if (iVar1 != 0) {
    return false;
  }
  uVar2 = FUN_000204ec(local_1c,param_1,param_2);
  iVar1 = FUN_00020448(uVar2,&local_24);
  if (iVar1 == 0) {
    FUN_000204b4(local_20);
    bVar3 = param_2 == uVar2;
    FUN_000204b4(local_1c);
  }
  else {
    uVar4 = VectorShiftRight(CONCAT44(local_24,local_24),0x20);
    if (local_24 != 0xe) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix_libcdep.cc"
                   ,0x121,"((14)) == ((write_errno))",local_24,0xe,0,uVar4);
    }
    FUN_000204b4(local_20);
    FUN_000204b4(local_1c);
    bVar3 = false;
  }
  return bVar3;
}

void thunk_FUN_00023ef0(void)

{
  bool bVar1;
  char cVar2;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;

  FUN_00024434(&uStack_14);
  cVar2 = DAT_000c2be4;
  if (iStack_10 == 0) {
    return;
  }
  do {
    ExclusiveAccess(0xc2be4);
    bVar1 = (bool)hasExclusiveAccess(0xc2be4);
  } while (!bVar1);
  DAT_000c2be4 = 1;
  DataMemoryBarrier(0x1b);
  if (cVar2 != '\0') {
    FUN_00018690();
  }
  if (DAT_000c2bdc != 0) {
    FUN_00022258(DAT_000c2bd8);
  }
  DAT_000c2bd8 = uStack_14;
  DAT_000c2bdc = iStack_10;
  DAT_000c2be0 = uStack_c;
  DataMemoryBarrier(0x1b);
  DAT_000c2be4 = 0;
  return;
}

int FUN_0002300c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char acStack_e0 [200];

  if (DAT_000c2b3f == '\0') {
    iVar3 = -1;
  }
  else {
    uVar1 = FUN_0001fa78();
    if (0xbd < uVar1) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix_libcdep.cc"
                   ,0x13c,"((internal_strlen(name) < sizeof(shmname) - 10)) != (0)");
    }
    uVar2 = FUN_00020938();
    FUN_00023b8c(acStack_e0,200,"%zu [%s]",uVar2,param_1);
    iVar3 = shm_open(acStack_e0,0x242,0x1c0);
    iVar4 = FUN_00020500(iVar3,param_2);
    VectorShiftRight(CONCAT44(iVar4,iVar4),0x20);
    if (iVar4 != 0) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix_libcdep.cc"
                   ,0x142,"((0)) == ((res))");
    }
    iVar4 = shm_unlink(acStack_e0);
    VectorShiftRight(CONCAT44(iVar4,iVar4),0x20);
    if (iVar4 != 0) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix_libcdep.cc"
                   ,0x144,"((0)) == ((res))");
    }
  }
  return iVar3;
}

undefined4 FUN_000230fc(uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;

  iVar1 = -1;
  uVar2 = 0x4032;
  if (param_3 != 0) {
    uVar2 = 0x4012;
    iVar1 = FUN_0002300c(param_3);
    if (iVar1 == -1) {
      uVar2 = 0x4032;
    }
  }
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 & DAT_000c0a70 - 1) != 0) {
    FUN_0001ddd8("IsPowerOfTwo(boundary)");

    FUN_0002a4d0();
  }
  uVar2 = FUN_00020460(-DAT_000c0a70 & param_1,-DAT_000c0a70 & (DAT_000c0a70 - 1) + param_2,3,uVar2,
                       iVar1,0);
  iVar1 = FUN_00020448(uVar2,&local_24);
  if (iVar1 == 0) {
    FUN_0001b0dc(param_2);
    return 1;
  }
  FUN_00023d54("ERROR: %s failed to allocate 0x%zx (%zd) bytes at address %zx (errno: %d)\n",
               DAT_00055380,param_2,param_2,param_1,local_24);
  return 0;
}

void FUN_000232e4(undefined4 param_1)

{
  FUN_00020460(0,param_1,0,0x4022,0xffffffff,0);
  return;
}

void FUN_00023304(void)

{
  real_pthread_attr_getstack();
  return;
}

void FUN_00023328(pthread_attr_t *param_1)

{
  int iVar1;
  uint __stacksize;
  int local_18;
  uint local_14;

  local_18 = 0;
  local_14 = 0;
  FUN_00023304(param_1,&local_18,&local_14);
  if ((local_18 == 0) || (local_18 + local_14 == 0)) {
    iVar1 = FUN_00021dc8();
    __stacksize = iVar1 + 0x20000;
    if ((local_14 == 0 || local_14 <= __stacksize) && (local_14 != 0 && __stacksize != local_14)) {
      if (DAT_000c2a84 != 0) {
        FUN_00023d34("Sanitizer: increasing stacksize %zu->%zu\n",local_14,__stacksize);
      }
      pthread_attr_setstacksize(param_1,__stacksize);
      return;
    }
  }
  else {
    iVar1 = FUN_00021dc8();
    if (local_14 < iVar1 + 0x20000U) {
      FUN_00023d34("Sanitizer: pre-allocated stack size is insufficient: %zu < %zu\n");
      FUN_00023d34("Sanitizer: pthread_create is likely to fail.\n");
      return;
    }
  }
  return;
}

int FUN_000233b8(char *param_1,char **param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined4 local_24 [2];

  iVar1 = FUN_00020980();
  if (iVar1 < 0) {
    iVar2 = FUN_00020448(iVar1,local_24);
    if (iVar2 != 0) {
      FUN_00023d54("WARNING: failed to fork (errno %d)\n",local_24[0]);
    }
  }
  else if (iVar1 == 0) {
    if (param_3 != -1) {
      FUN_000204b4();
      FUN_00020588(param_3,0);
      FUN_000204b4(param_3);
    }
    if (param_4 != -1) {
      FUN_000204b4(1);
      FUN_00020588(param_4,1);
      FUN_000204b4(param_4);
    }
    if (param_5 != -1) {
      FUN_000204b4(2);
      FUN_00020588(param_5,2);
      FUN_000204b4(param_5);
    }
    lVar3 = sysconf(4);
    if (2 < lVar3) {
      do {
        iVar1 = lVar3 + -1;
        FUN_000204b4(lVar3);
        lVar3 = iVar1;
      } while (iVar1 != 2);
    }
    execv(param_1,param_2);

    FUN_000205c4(1);
  }
  if (param_3 != -1) {
    FUN_000204b4(param_3);
  }
  if (param_4 != -1) {
    FUN_000204b4(param_4);
  }
  if (param_5 != -1) {
    FUN_000204b4(param_5);
  }
  return iVar1;
}

bool FUN_00023484(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_10 [4];
  undefined4 local_c;

  iVar2 = FUN_00020928(param_1,auStack_10,1);
  iVar3 = FUN_00020448(iVar2,&local_c);
  if (iVar3 == 0) {
    bVar1 = iVar2 == 0;
  }
  else {
    bVar1 = false;
    if (DAT_000c2a84 != 0) {
      FUN_00023d54("Waiting on the process failed (errno %d).\n",local_c);
      return false;
    }
  }
  return bVar1;
}

undefined4 FUN_000234d0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c [2];

  uVar1 = FUN_00020928(param_1,&local_10,0);
  iVar2 = FUN_00020448(uVar1,local_c);
  if ((iVar2 != 0) && (local_10 = 0xffffffff, DAT_000c2a84 != 0)) {
    FUN_00023d54("Waiting on the process failed (errno %d).\n",local_c[0]);
    local_10 = 0xffffffff;
  }
  return local_10;
}

char * FUN_00023528(int *param_1,char *param_2,int param_3,int param_4,char *param_5)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;

  if (param_5 == (char *)0x0) {
    cVar6 = '<';
    param_5 = "<null>";
  }
  else {
    cVar6 = *param_5;
    if (cVar6 == '\0') {
      pcVar2 = (char *)0x0;
      iVar5 = 0;
      goto LAB_0002356a;
    }
  }
  if (param_4 == 0) {
    pcVar2 = (char *)0x0;
    iVar5 = 0;
  }
  else {
    pcVar7 = param_5 + param_4;
    pcVar3 = (char *)*param_1;
    iVar5 = 1 - (int)param_5;
    do {
      if (pcVar3 < param_2) {
        *pcVar3 = cVar6;
      }
      pcVar2 = param_5 + iVar5;
      if (pcVar3 < param_2) {
        pcVar3 = (char *)(*param_1 + 1);
        *param_1 = (int)pcVar3;
      }
      param_5 = param_5 + 1;
      cVar6 = *param_5;
    } while ((cVar6 != '\0') && (param_5 != pcVar7));
    iVar5 = -(int)pcVar2;
  }
LAB_0002356a:
  if (param_3 < iVar5) {
    pcVar7 = (char *)*param_1;
    pcVar3 = pcVar2;
    do {
      pcVar4 = pcVar7;
      if (pcVar7 < param_2) {
        *pcVar7 = ' ';
        pcVar4 = (char *)*param_1;
      }
      pcVar3 = pcVar3 + 1;
      bVar1 = pcVar7 < param_2;
      pcVar7 = pcVar4;
      if (bVar1) {
        pcVar7 = pcVar4 + 1;
        *param_1 = (int)pcVar7;
      }
    } while (param_3 < -(int)pcVar3);
    iVar5 = ~(uint)pcVar2 - param_3;
    if ((int)~(uint)pcVar2 < param_3) {
      iVar5 = 0;
    }
    pcVar2 = pcVar2 + iVar5 + 1;
  }
  return pcVar2;
}

int FUN_000235b8(int *param_1,char *param_2,int param_3,int param_4,byte param_5,byte param_6,
                byte param_7,byte param_8,byte param_9)

{
  uint *puVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  uint extraout_r2;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  uint local_b0;
  int local_a8;
  uint local_a4;
  uint local_a0 [31];

  uVar10 = CONCAT44(param_4,param_3);
  local_b0 = (uint)param_6;
  local_a4 = (uint)param_9;
  if (param_5 != 0x10 && param_5 != 10) {
    FUN_0001ddd8("base == 10 || base == 16");

    FUN_0002a4d0();
  }
  if ((param_5 != 10 & param_8) != 0) {
    FUN_0001ddd8("base == 10 || !negative");

    FUN_0002a4d0();
  }
  bVar3 = param_8 & 1;
  if (param_3 != 0 || param_4 != 0) {
    bVar3 = 0;
  }
  if (bVar3 != 0) {
    FUN_0001ddd8("absolute_value || !negative");

    FUN_0002a4d0();
  }
  if (0x1d < local_b0) {
    FUN_0001ddd8("minimal_num_length < kMaxLen");

    FUN_0002a4d0();
  }
  if (local_b0 == 0) {
    bVar3 = 0;
  }
  else {
    bVar3 = param_8 & 1;
  }
  if (bVar3 != 0) {
    local_b0 = local_b0 - 1 & 0xff;
  }
  if ((param_8 & param_7) == 0) {
    local_a8 = 0;
  }
  else if ((char *)*param_1 < param_2) {
    *(char *)*param_1 = '-';
    local_a8 = 1;
    *param_1 = *param_1 + 1;
  }
  else {
    local_a8 = 1;
  }
  puVar1 = &local_a4;
  iVar7 = 0;
  while( true ) {
    iVar8 = (int)((ulonglong)uVar10 >> 0x20);
    uVar6 = (uint)uVar10;
    uVar10 = __aeabi_uldivmod(uVar6,iVar8,(uint)param_5,0);
    puVar1 = puVar1 + 1;
    *puVar1 = extraout_r2;
    iVar9 = iVar7 + 1;
    if (iVar8 == 0 && uVar6 < param_5) break;
    iVar7 = iVar9;
    if (iVar9 == 0x1e) {
      FUN_0001ddd8("AppendNumber buffer overflow");

      FUN_0002a4d0();
    }
  }
  uVar6 = extraout_r2;
  if (iVar9 < (int)local_b0) {
    FUN_0001f8b0(local_a0 + iVar9,0,(local_b0 - iVar9) * 4);
    iVar7 = local_b0 - 1;
    uVar6 = local_a0[iVar7];
  }
  pcVar2 = (char *)*param_1;
  puVar1 = local_a0 + iVar7;
  do {
    if (uVar6 != 0) {
      if ((param_8 & (param_7 ^ 1)) != 0) {
LAB_00023720:
        if (pcVar2 < param_2) {
          *pcVar2 = '-';
          pcVar2 = (char *)(*param_1 + 1);
          *param_1 = (int)pcVar2;
        }
        local_a8 = local_a8 + 1;
        if (iVar7 == -1) {
          return local_a8;
        }
      }
      puVar1 = local_a0 + iVar7 + 1;
      if (local_a4 == 0) {
        cVar4 = 'a';
      }
      else {
        cVar4 = 'A';
      }
      do {
        puVar1 = puVar1 + -1;
        cVar5 = (char)*puVar1;
        if ((*puVar1 & 0xff) < 10) {
          cVar5 = cVar5 + '0';
        }
        else {
          cVar5 = cVar5 + cVar4 + -10;
        }
        if (pcVar2 < param_2) {
          *pcVar2 = cVar5;
          pcVar2 = (char *)(*param_1 + 1);
          *param_1 = (int)pcVar2;
        }
      } while (puVar1 != local_a0);
      return iVar7 + local_a8 + 1;
    }
    bVar3 = param_7;
    if (iVar7 == 0) {
      bVar3 = param_7 | 1;
    }
    local_a8 = local_a8 + 1;
    if (bVar3 == 0) {
      cVar4 = ' ';
    }
    else {
      cVar4 = '0';
    }
    if (pcVar2 < param_2) {
      *pcVar2 = cVar4;
      pcVar2 = (char *)(*param_1 + 1);
      *param_1 = (int)pcVar2;
    }
    if (iVar7 == 0) {
      iVar7 = iVar7 + -1;
      if ((param_8 & (param_7 ^ 1)) == 0) {
        return local_a8;
      }
      goto LAB_00023720;
    }
    puVar1 = puVar1 + -1;
    uVar6 = *puVar1;
    iVar7 = iVar7 + -1;
  } while( true );
}

int FUN_000237dc(byte *param_1,int param_2,byte *param_3,uint *param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  uint *puVar16;
  byte *local_2c [2];

  local_2c[0] = param_1;
  if (param_3 == (byte *)0x0) {
    FUN_0001ddd8("format");

    FUN_0002a4d0();
  }
  if (param_2 < 1) {
    FUN_0001ddd8("buff_length > 0");

    FUN_0002a4d0();
  }
  bVar9 = *param_3;
  pbVar14 = param_1 + param_2 + -1;
  if (bVar9 == 0) {
    iVar13 = 0;
  }
  else {
    iVar13 = 0;
LAB_00023836:
    do {
      if (bVar9 == 0x25) {
        uVar12 = (uint)param_3[1];
        uVar10 = 0;
        if (uVar12 == 0x2d) {
          uVar7 = (uint)param_3[2];
          param_3 = param_3 + 2;
        }
        else {
          param_3 = param_3 + 1;
          uVar7 = uVar12;
        }
        uVar5 = uVar7 - 0x30 & 0xff;
        bVar1 = uVar7 == 0x30;
        if (uVar5 < 10) {
          uVar11 = 1;
          do {
            iVar3 = uVar10 * 10 + uVar7;
            param_3 = param_3 + 1;
            uVar7 = (uint)*param_3;
            uVar10 = iVar3 - 0x30;
          } while (uVar7 - 0x30 < 10);
        }
        else {
          uVar11 = 0;
        }
        if (uVar7 == 0x2e) {
          if (param_3[1] == 0x2a) {
            puVar16 = param_4 + 1;
            uVar15 = *param_4;
            param_3 = param_3 + 2;
            uVar7 = (uint)*param_3;
            uVar6 = uVar15 >> 0x1f;
            goto LAB_0002387a;
          }
          uVar6 = 1;
          uVar8 = 0;
          uVar15 = 0xffffffff;
LAB_00023888:
          uVar7 = (uint)*param_3;
          puVar16 = param_4;
          if ((uVar7 != 0x6c) || (param_3[1] != 0x6c)) goto LAB_00023890;
          uVar8 = 1;
          uVar7 = (uint)param_3[2];
          uVar11 = 1;
          param_3 = param_3 + 2;
          bVar2 = true;
        }
        else {
          uVar6 = 1;
          uVar15 = 0xffffffff;
          puVar16 = param_4;
LAB_0002387a:
          uVar8 = (uint)(uVar7 == 0x7a);
          param_3 = param_3 + uVar8;
          param_4 = puVar16;
          if (uVar7 != 0x7a) goto LAB_00023888;
          uVar7 = (uint)*param_3;
          uVar8 = 1;
LAB_00023890:
          uVar11 = uVar11 | uVar8;
          bVar2 = false;
        }
        if (uVar12 == 0x2d) {
          uVar6 = 0;
        }
        if (uVar6 == 0) {
          if (uVar7 != 0x73) {

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_printf.cc"
                         ,0xa9,"((!((precision >= 0 || left_justified) && *cur != \'s\'))) != (0)",
                         uVar8,0,0);
          }
switchD_000238dc_caseD_1b:
          if (uVar8 != 0) {
LAB_00023aee:
            FUN_0001ddd8(
                        "Supported Printf formats: %([0-9]*)?(z|ll)?{d,u,x,X}; %p; %[-]([0-9]*)?(\\.\\*)?s; %c\n"
                        );

            FUN_0002a4d0();
          }
          if (uVar5 < 10 && uVar12 != 0x2d) {

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_printf.cc"
                         ,0xc6,"((!have_width || left_justified)) != (0)",uVar12 == 0x2d,0,0);
          }
          param_4 = puVar16 + 1;
          if (uVar12 == 0x2d) {
            uVar10 = -uVar10;
          }
          iVar3 = FUN_00023528(local_2c,pbVar14,uVar10,uVar15,*puVar16);
          bVar9 = param_3[1];
          param_3 = param_3 + 1;
          iVar13 = iVar13 + iVar3;
          if (bVar9 == 0) break;
          goto LAB_00023836;
        }
        if (uVar7 == 0x25) {
          if (uVar11 != 0) goto LAB_00023aee;
          param_4 = puVar16;
          if (local_2c[0] < pbVar14) {
            *local_2c[0] = 0x25;
            local_2c[0] = local_2c[0] + 1;
          }
          goto LAB_00023828;
        }
        if (0x20 < (uVar7 - 0x58 & 0xff)) {
switchD_000238dc_caseD_1:
          FUN_0001ddd8(
                      "Supported Printf formats: %([0-9]*)?(z|ll)?{d,u,x,X}; %p; %[-]([0-9]*)?(\\.\\*)?s; %c\n"
                      );

          FUN_0002a4d0();
        }
        switch(uVar7 - 0x58) {
        case 0:
        case 0x1d:
        case 0x20:
          if (bVar2) {
            puVar16 = (uint *)((int)puVar16 + 7U & 0xfffffff8);
            param_4 = puVar16 + 2;
            uVar10 = *puVar16;
          }
          else if (uVar8 == 0) {
            param_4 = puVar16 + 1;
            uVar10 = *puVar16;
          }
          else {
            param_4 = puVar16 + 1;
            uVar10 = *puVar16;
          }
          iVar3 = FUN_000235b8(local_2c,pbVar14,uVar10);
          iVar13 = iVar13 + iVar3;
          break;
        default:
          goto switchD_000238dc_caseD_1;
        case 0xb:
          if (uVar11 != 0) goto LAB_00023aee;
          param_4 = puVar16 + 1;
          if (local_2c[0] < pbVar14) {
            *local_2c[0] = (byte)*puVar16;
            local_2c[0] = local_2c[0] + 1;
          }
          iVar13 = iVar13 + 1;
          break;
        case 0xc:
          if (bVar2) {
            puVar16 = (uint *)((int)puVar16 + 7U & 0xfffffff8);
            param_4 = puVar16 + 2;
            uVar12 = *puVar16;
            uVar7 = puVar16[1];
          }
          else {
            param_4 = puVar16 + 1;
            uVar12 = *puVar16;
            uVar7 = (int)uVar12 >> 0x1f;
          }
          uVar5 = (int)uVar7 >> 0x1f;
          iVar3 = FUN_000235b8(local_2c,pbVar14,(uVar5 ^ uVar12) - uVar5,
                               ((uVar5 ^ uVar7) - uVar5) - (uint)((uVar5 ^ uVar12) < uVar5),10,
                               uVar10 & 0xff,bVar1,uVar7 >> 0x1f,0);
          iVar13 = iVar13 + iVar3;
          break;
        case 0x18:
          if (uVar11 != 0) goto LAB_00023aee;
          param_4 = puVar16 + 1;
          uVar10 = *puVar16;
          iVar3 = FUN_00023528(local_2c,pbVar14,0,0xffffffff,&DAT_0003efd8);
          iVar4 = FUN_000235b8(local_2c,pbVar14,uVar10,0,0x10,8,1,0,0);
          iVar13 = iVar13 + iVar3 + iVar4;
          break;
        case 0x1b:
          goto switchD_000238dc_caseD_1b;
        }
      }
      else {
        if (local_2c[0] < pbVar14) {
          *local_2c[0] = bVar9;
          local_2c[0] = local_2c[0] + 1;
        }
LAB_00023828:
        iVar13 = iVar13 + 1;
      }
      bVar9 = param_3[1];
      param_3 = param_3 + 1;
    } while (bVar9 != 0);
  }
  if (pbVar14 < local_2c[0]) {
    FUN_0001ddd8("buff <= buff_end");

    FUN_0002a4d0();
  }
  if (local_2c[0] < param_1 + param_2) {
    *local_2c[0] = 0;
  }
  return iVar13;
}

void OnPrint(void)

{
  return;
}

void FUN_00023b8c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_000237dc(param_1,param_2,param_3);
  return;
}

void FUN_00023ba8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int iVar8;

  bVar1 = false;
  iVar8 = 400;
  iVar5 = param_2;
LAB_00023bda:
  if (param_1 == 0) {
    iVar3 = 0;
    iVar4 = iVar5;
    iVar6 = iVar8;
LAB_00023c82:
    iVar4 = FUN_000237dc(iVar4,iVar6,param_3,param_4);
    iVar3 = iVar3 + iVar4;
    if (iVar3 < iVar8) goto LAB_00023c46;
    if (bVar1) goto LAB_00023c40;
  }
  else {
    uVar2 = FUN_00020938();
    iVar3 = FUN_0001b26c();
    if (iVar3 == 0) {
      bVar7 = 0;
    }
    else {
      bVar7 = DAT_000c2ac4 & 1;
    }
    if (bVar7 == 0) {
      iVar3 = 0;
      iVar4 = iVar5;
      iVar6 = iVar8;
LAB_00023c06:
      iVar4 = FUN_00023b8c(iVar4,iVar6,"==%d==",uVar2);
      iVar3 = iVar3 + iVar4;
      if (iVar3 < iVar8) {
        iVar4 = iVar5 + iVar3;
        iVar6 = iVar8 - iVar3;
        goto LAB_00023c82;
      }
      if (bVar1) goto LAB_00023c24;
    }
    else {
      iVar3 = FUN_00023b8c(iVar5,iVar8,&DAT_0003f024,iVar3);
      if (iVar3 < iVar8) {
        iVar4 = iVar5 + iVar3;
        iVar6 = iVar8 - iVar3;
        goto LAB_00023c06;
      }
      if (bVar1) {
        if (0x3fff < iVar3) goto LAB_00023cf2;
        iVar4 = FUN_00023b8c(iVar5 + iVar3,iVar8 - iVar3,"==%d==",uVar2);
        iVar3 = iVar3 + iVar4;
        if (iVar3 < iVar8) goto LAB_00023c2a;
LAB_00023c24:
        if (0x3fff < iVar3) {
LAB_00023cf2:
          FUN_0001ddd8("Buffer in Report is too short!\n");

          FUN_0002a4d0();
        }
LAB_00023c2a:
        iVar4 = FUN_000237dc(iVar5 + iVar3,iVar8 - iVar3,param_3,param_4);
        iVar3 = iVar3 + iVar4;
        if (iVar8 <= iVar3) {
LAB_00023c40:
          if (0x3fff < iVar3) goto LAB_00023cf2;
        }
LAB_00023c46:
        FUN_0001ddd8(iVar5);
        FUN_0001af30(iVar5);
        OnPrint(iVar5);
        if (DAT_000c2bd4 != (code *)0x0) {
          (*DAT_000c2bd4)(iVar5);
        }
        FUN_00022144(iVar5);
        if (iVar5 != param_2) {
          FUN_00022258(iVar5,iVar8);
        }
        return;
      }
    }
  }
  bVar1 = true;
  iVar8 = 0x4000;
  iVar5 = FUN_000221d0(0x4000,"Report",0);
  goto LAB_00023bda;
}

void FUN_00023d20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_198 [404];

  FUN_00023ba8(param_1,auStack_198,param_2,param_3);
  return;
}

void FUN_00023d34(undefined4 param_1)

{
  FUN_00023d20(0,param_1);
  return;
}

void FUN_00023d54(undefined4 param_1)

{
  FUN_00023d20(1,param_1);
  return;
}

void FUN_00023d74(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = param_1[2];
  uVar1 = param_1[3];
  if (uVar3 <= uVar1) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_printf.cc"
                 ,0x15c,"((length_)) < ((size()))",0,uVar1,0,uVar3,0);
  }
  FUN_000237dc(uVar1 + *param_1,uVar3 - uVar1,param_2);
  iVar2 = FUN_0001fa78(*param_1 + param_1[3]);
  uVar1 = param_1[3] + iVar2;
  param_1[3] = uVar1;
  if ((uint)param_1[2] <= uVar1) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_printf.cc"
                 ,0x162,"((length_)) < ((size()))",0,uVar1,0,param_1[2],0);
  }
  return;
}

uint FUN_00023e0c(int param_1)

{
  uint uVar1;

  if ((param_1 - 0x30U & 0xff) < 10) {
    return param_1 - 0x30U;
  }
  if (param_1 - 0x61U < 6) {
    return param_1 - 0x57;
  }
  if (param_1 - 0x41U < 6) {
    uVar1 = param_1 - 0x37;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

int FUN_00023e38(undefined4 *param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined8 uVar4;

  iVar3 = 0;
  puVar2 = (undefined1 *)*param_1;
  while( true ) {
    uVar4 = FUN_00023e0c(*puVar2);
    uVar1 = (uint)((ulonglong)uVar4 >> 0x20);
    if (uVar1 <= (uint)uVar4) break;
    iVar3 = iVar3 * uVar1 + (uint)uVar4;
    *param_1 = puVar2 + 1;
    puVar2 = puVar2 + 1;
  }
  return iVar3;
}

bool FUN_00023e58(void)

{
  uint uVar1;

  uVar1 = FUN_00023e0c();
  return uVar1 < 10;
}

void FUN_00023e7c(undefined4 param_1)

{
  FUN_00023e38(param_1,0x10);
  return;
}

void FUN_00023e80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1[0xb] != 0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_common.cc"
                 ,0x43,"((!data_)) != (0)",param_4,0,0);
  }
  FUN_0001b048(param_2,*param_1,param_1[1],(param_1[5] & 7) >> 2,(param_1[5] & 3) >> 1,0);
  return;
}

int * FUN_00023ec8(int *param_1)

{
  if (*param_1 != DAT_000c2bd8) {
    FUN_00022258(*param_1,param_1[1]);
  }
  return param_1;
}

void FUN_00023ef0(void)

{
  bool bVar1;
  char cVar2;
  undefined4 local_14;
  int local_10;
  undefined4 uStack_c;

  FUN_00024434(&local_14);
  cVar2 = DAT_000c2be4;
  if (local_10 == 0) {
    return;
  }
  do {
    ExclusiveAccess(0xc2be4);
    bVar1 = (bool)hasExclusiveAccess(0xc2be4);
  } while (!bVar1);
  DAT_000c2be4 = 1;
  DataMemoryBarrier(0x1b);
  if (cVar2 != '\0') {
    FUN_00018690();
  }
  if (DAT_000c2bdc != 0) {
    FUN_00022258(DAT_000c2bd8);
  }
  DAT_000c2bd8 = local_14;
  DAT_000c2bdc = local_10;
  DAT_000c2be0 = uStack_c;
  DataMemoryBarrier(0x1b);
  DAT_000c2be4 = 0;
  return;
}

void FUN_00023f5c(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char cVar4;

  cVar4 = DAT_000c2be4;
  do {
    ExclusiveAccess(0xc2be4);
    bVar1 = (bool)hasExclusiveAccess(0xc2be4);
  } while (!bVar1);
  DAT_000c2be4 = 1;
  DataMemoryBarrier(0x1b);
  if (cVar4 != '\0') {
    FUN_00018690();
  }
  iVar3 = DAT_000c2be0;
  iVar2 = DAT_000c2bdc;
  if (DAT_000c2bd8 != 0) {
    *param_1 = DAT_000c2bd8;
    param_1[1] = iVar2;
    param_1[2] = iVar3;
  }
  DataMemoryBarrier(0x1b);
  DAT_000c2be4 = 0;
  return;
}

undefined4 * FUN_00023fb0(undefined4 *param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    FUN_00024434();
    iVar1 = param_1[1];
  }
  else {
    FUN_00023ef0();
    FUN_00024434(param_1);
    if (param_1[1] != 0) goto LAB_00023fc0;
    FUN_00023f5c(param_1);
    iVar1 = param_1[1];
  }
  if (iVar1 == 0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_common.cc"
                 ,0x51,"((data_.proc_self_maps.mmaped_size)) > ((0))",0,0,0);
  }
LAB_00023fc0:
  if (param_1[2] == 0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_common.cc"
                 ,0x52,"((data_.proc_self_maps.len)) > ((0))",0,0,0);
  }
  param_1[3] = *param_1;
  return param_1;
}

void FUN_00024030(undefined4 *param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  char *local_a8;
  uint local_98;
  int local_88 [2];
  int local_80;
  char *local_7c;
  undefined4 uStack_78;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  undefined1 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  param_1[3] = *param_1;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_000242b2:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");

    FUN_0002a4d0();
  }
  uVar7 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
  pcVar1 = (char *)FUN_000221d0(uVar7,"InternalMmapVector",0);
  FUN_0001f840(pcVar1,0,0);
  FUN_00022258(0,0);
  local_a8 = pcVar1;
  local_98 = uVar7;
  if (uVar7 < 0x1000) {
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_000242b2;
    local_98 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
    local_a8 = (char *)FUN_000221d0(local_98,"InternalMmapVector",0);
    FUN_0001f840(local_a8,pcVar1,0);
    FUN_00022258(pcVar1,uVar7);
  }
  FUN_0001f8b0(local_a8,0,0x1000);
  *local_a8 = '\0';
  local_5c = 0;
  local_7c = local_a8;
  uStack_78 = 0x1000;
  iVar2 = FUN_00024464(param_1,local_88);
  iVar10 = 0;
  pcVar1 = local_7c;
  do {
    local_7c = pcVar1;
    if (iVar2 == 0) {
      FUN_00022258(local_a8,local_98);
      return;
    }
    if (*pcVar1 != '\0') {
      iVar2 = local_88[0];
      if (iVar10 == 0) {
        iVar2 = 0;
      }
      iVar2 = iVar2 - local_80;
      local_58 = 0;
      uStack_54 = 0;
      local_50 = 0;
      uStack_4c = 0;
      local_38 = 0;
      FUN_0001f8b0(auStack_48,0,0x10);
      local_30 = 0;
      uStack_2c = 0;
      local_34 = 0;
      FUN_0001aff8(&local_58,pcVar1,iVar2);
      FUN_00023e80(local_88,&local_58);
      uVar8 = param_2[2];
      uVar7 = (uint)param_2[1] / 0x30;
      if (uVar7 < uVar8) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1be,"((size_)) <= ((capacity()))",uVar8,uVar8,0,uVar7,0);
      }
      if (uVar8 == uVar7) {
        uVar6 = uVar8 + 1;
        uVar12 = VectorShiftRight(CONCAT44(uVar6,uVar6),0x20);
        uVar7 = (uint)uVar12;
        uVar3 = (uint)((ulonglong)uVar12 >> 0x20);
        if ((uVar8 & uVar6) == 0) {
          uVar9 = uVar3;
          if (uVar3 == 0 && uVar7 < uVar8) {
LAB_000242c8:

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x1fd,"((size_)) <= ((new_capacity))",uVar8,uVar8,0,uVar7,uVar9);
          }
        }
        else {
          iVar2 = LZCOUNT(uVar6);
          uVar9 = -iVar2;
          uVar4 = uVar9 + 0x20;
          uVar6 = 1 << (uVar4 & 0xff);
          uVar9 = 0 << (uVar4 & 0xff) | 1 << (uVar9 & 0xff) | 1U >> (0x20 - uVar4 & 0xff);
          iVar2 = -iVar2;
          uVar4 = iVar2 + 0x1f;
          bVar11 = uVar9 <= uVar3;
          if (uVar3 == uVar9) {
            bVar11 = uVar6 <= uVar7;
          }
          if (bVar11) {

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x17b,"((size)) < (((1ULL << (up + 1))))",uVar6,uVar12,uVar6,uVar9);
          }
          uVar5 = 0 << (uVar4 & 0xff) | 1 << (iVar2 - 1U & 0xff) | 1U >> (0x20 - uVar4 & 0xff);
          uVar4 = 1 << (uVar4 & 0xff);
          bVar11 = uVar3 <= uVar5;
          if (uVar5 == uVar3) {
            bVar11 = uVar7 <= uVar4;
          }
          if (bVar11) {

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x17c,"((size)) > (((1ULL << up)))",uVar7,uVar7,uVar3,uVar4,uVar5);
          }
          uVar7 = uVar6;
          if (uVar9 == 0 && uVar6 < uVar8) goto LAB_000242c8;
        }
        if (DAT_000c0a70 == 0) {
          DAT_000c0a70 = FUN_000212fc();
        }
        if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_000242b2;
        uVar7 = uVar6 * 0x30 + (DAT_000c0a70 - 1) & -DAT_000c0a70;
        iVar2 = FUN_000221d0(uVar7,"InternalMmapVector");
        FUN_0001f840(iVar2,*param_2,param_2[2] * 0x30);
        FUN_00022258(*param_2,param_2[1]);
        uVar8 = param_2[2];
        *param_2 = iVar2;
        param_2[1] = uVar7;
      }
      else {
        iVar2 = *param_2;
      }
      param_2[2] = uVar8 + 1;
      FUN_0001f840(uVar8 * 0x30 + iVar2,&local_58);
    }
    iVar10 = iVar10 + 1;
    iVar2 = FUN_00024464(param_1,local_88);
    pcVar1 = local_7c;
  } while( true );
}

void FUN_00024358(code *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  bool bVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 uVar8;
  byte *local_38;
  undefined4 local_34;
  int local_30;
  byte *local_2c [2];

  bVar5 = false;
  local_38 = (byte *)0x0;
  local_34 = 0;
  local_30 = 0;
  iVar2 = FUN_0001dff4("/proc/self/smaps",&local_38,&local_34,&local_30,0x4000000,0);
  if (iVar2 != 0) {
    local_2c[0] = local_38;
    if (local_38 < local_38 + local_30) {
      uVar6 = 0;
      pbVar4 = local_38;
      do {
        local_2c[0] = pbVar4;
        uVar3 = FUN_00023e0c(*pbVar4);
        if (uVar3 < 0x10) {
          uVar6 = FUN_00023e38(local_2c,0x10);
          while( true ) {
            bVar1 = *local_2c[0];
            bVar7 = 0x2e < bVar1;
            if (bVar1 != 0x2f) {
              bVar7 = 9 < bVar1;
            }
            bVar5 = bVar1 == 0x2f;
            if (!bVar7 || (bVar1 == 0x2f || bVar1 == 10)) break;
            local_2c[0] = local_2c[0] + 1;
          }
        }
        else {
          iVar2 = FUN_0001f9c8(pbVar4,&DAT_0003f190,4);
          if (iVar2 == 0) {
            while( true ) {
              uVar8 = FUN_00023e0c(*local_2c[0],local_2c[0] + 1);
              if ((uint)uVar8 < 10) break;
              local_2c[0] = (byte *)((ulonglong)uVar8 >> 0x20);
            }
            iVar2 = FUN_00023e38(local_2c,10);
            (*param_1)(uVar6,iVar2 << 10,bVar5,param_2,param_3);
          }
        }
        do {
          pbVar4 = local_2c[0] + 1;
          bVar1 = *local_2c[0];
          local_2c[0] = pbVar4;
        } while (bVar1 != 10);
      } while (pbVar4 < local_38 + local_30);
    }
    FUN_00022258(local_38,local_34);
  }
  return;
}

void FUN_00024434(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_0001dff4("/proc/self/maps",param_1,param_1 + 1,param_1 + 2,0x4000000,0);
  if (iVar1 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}

undefined4 FUN_00024464(int *param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  int *piVar8;

  pcVar2 = (char *)param_1[3];
  pcVar6 = (char *)(param_1[2] + *param_1);
  if (pcVar6 <= pcVar2) {
    return 0;
  }
  piVar8 = param_1 + 3;
  pcVar2 = (char *)FUN_0001f7b4(pcVar2,10,(int)pcVar6 - (int)pcVar2);
  uVar3 = FUN_00023e7c(piVar8);
  pcVar5 = (char *)param_1[3];
  if (pcVar2 == (char *)0x0) {
    pcVar2 = pcVar6;
  }
  *param_2 = uVar3;
  param_1[3] = (int)(pcVar5 + 1);
  cVar1 = *pcVar5;
  if (cVar1 != '-') {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_linux.cc"
                 ,0x28,"((*data_.current++)) == ((\'-\'))",0,cVar1,0,0x2d,0);
  }
  uVar3 = FUN_00023e7c(piVar8);
  pcVar6 = (char *)param_1[3];
  param_2[1] = uVar3;
  param_1[3] = (int)(pcVar6 + 1);
  if (*pcVar6 != ' ') {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_linux.cc"
                 ,0x2a,"((*data_.current++)) == ((\' \'))",pcVar6,*pcVar6,0,0x20,0);
  }
  if (pcVar6[1] != '-' && pcVar6[1] != 'r') {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_linux.cc"
                 ,0x2b,"((IsOneOf(*data_.current, \'-\', \'r\'))) != (0)",pcVar6,0,0);
  }
  param_2[5] = 0;
  param_1[3] = (int)(pcVar6 + 2);
  if (pcVar6[1] == 'r') {
    param_2[5] = 1;
  }
  if (pcVar6[2] != '-' && pcVar6[2] != 'w') {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_linux.cc"
                 ,0x2e,"((IsOneOf(*data_.current, \'-\', \'w\'))) != (0)",pcVar6,0,0);
  }
  param_1[3] = (int)(pcVar6 + 3);
  if (pcVar6[2] == 'w') {
    param_2[5] = param_2[5] | 2;
  }
  if (pcVar6[3] != 'x' && pcVar6[3] != '-') {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_linux.cc"
                 ,0x30,"((IsOneOf(*data_.current, \'-\', \'x\'))) != (0)",pcVar6,0,0);
  }
  param_1[3] = (int)(pcVar6 + 4);
  if (pcVar6[3] == 'x') {
    param_2[5] = param_2[5] | 4;
  }
  if (pcVar6[4] != 'p' && pcVar6[4] != 's') {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_linux.cc"
                 ,0x32,"((IsOneOf(*data_.current, \'s\', \'p\'))) != (0)",pcVar6,0,0);
  }
  param_1[3] = (int)(pcVar6 + 5);
  if (pcVar6[4] == 's') {
    param_2[5] = param_2[5] | 8;
  }
  param_1[3] = (int)(pcVar6 + 6);
  if (pcVar6[5] != ' ') {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_linux.cc"
                 ,0x34,"((*data_.current++)) == ((\' \'))",0,pcVar6[5],0,0x20,0);
  }
  uVar3 = FUN_00023e7c(piVar8);
  pcVar6 = (char *)param_1[3];
  param_2[2] = uVar3;
  param_1[3] = (int)(pcVar6 + 1);
  cVar1 = *pcVar6;
  if (cVar1 != ' ') {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_linux.cc"
                 ,0x36,"((*data_.current++)) == ((\' \'))",0,cVar1,0,0x20,0);
  }
  FUN_00023e7c(piVar8);
  pcVar6 = (char *)param_1[3];
  param_1[3] = (int)(pcVar6 + 1);
  cVar1 = *pcVar6;
  if (cVar1 != ':') {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_linux.cc"
                 ,0x38,"((*data_.current++)) == ((\':\'))",0,cVar1,0,0x3a,0);
  }
  FUN_00023e7c(piVar8);
  pcVar5 = (char *)param_1[3];
  pcVar6 = pcVar5 + 1;
  param_1[3] = (int)pcVar6;
  cVar1 = *pcVar5;
  if (cVar1 != ' ') {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_linux.cc"
                 ,0x3a,"((*data_.current++)) == ((\' \'))",0,cVar1,0,0x20,0);
  }
  while( true ) {
    iVar4 = FUN_00023e58(*pcVar6);
    pcVar6 = (char *)param_1[3];
    if (iVar4 == 0) break;
    pcVar6 = pcVar6 + 1;
    param_1[3] = (int)pcVar6;
  }
  if (pcVar6 < pcVar2) {
    do {
      pcVar5 = pcVar6 + 1;
      if (*pcVar6 != ' ') break;
      param_1[3] = (int)pcVar5;
      pcVar6 = pcVar5;
    } while (pcVar2 != pcVar5);
  }
  if (param_2[3] != 0) {
    uVar7 = param_2[4] - 1;
    if ((uint)((int)pcVar2 - (int)pcVar6) <= param_2[4] - 1) {
      uVar7 = (int)pcVar2 - (int)pcVar6;
    }
    FUN_0001fb7c(param_2[3],pcVar6,uVar7);
    *(undefined1 *)(param_2[3] + uVar7) = 0;
  }
  param_1[3] = (int)(pcVar2 + 1);
  return 1;
}

void FUN_000247b8(void)

{
  undefined4 in_r3;


  FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stackdepot.cc"
               ,0x61,"((prev + 1)) < ((StackDepotNode::kMaxUseCount))",in_r3,0x100000,0,0x100000,0);
}

undefined * FUN_000247e0(void)

{
  return &DAT_004c2fe8;
}

void FUN_000248da(int *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint in_r12;
  uint uVar5;

  uVar5 = 0;
  uVar4 = param_3;
  while (uVar5 < uVar4) {
    while( true ) {
      uVar1 = uVar4 + uVar5 >> 1;
      if (param_3 <= uVar1) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1ba,"((i)) < ((size_))",uVar1,uVar1,0,param_3,0);
      }
      if (*(uint *)(*param_2 + uVar1 * 8) < in_r12) break;
      uVar4 = uVar1;
      if (uVar1 <= uVar5) goto LAB_0002491a;
    }
    uVar5 = uVar1 + 1;
  }
LAB_0002491a:
  if (uVar5 <= param_3) {
    if (param_3 <= uVar5) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1b6,"((i)) < ((size_))",0,uVar5,0,param_3,0);
    }
    if (*(uint *)(*param_2 + uVar5 * 8) == in_r12) {
      iVar2 = *(int *)(*param_2 + uVar5 * 8 + 4);
      *param_1 = iVar2 + 0x14;
      iVar3 = *(int *)(iVar2 + 0x10);
      param_1[1] = *(int *)(iVar2 + 0xc);
      param_1[2] = iVar3;
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

void FUN_00024e2c(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = 0;
  do {
    uVar2 = *param_1;
    if ((uVar2 & 1) == 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(param_1);
        uVar3 = *param_1;
        if (uVar3 != uVar2) goto LAB_00024e56;
        bVar1 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar1);
      *param_1 = uVar2 | 1;
LAB_00024e56:
      DataMemoryBarrier(0x1b);
      if (uVar2 == uVar3) {
        return;
      }
    }
    if (9 < iVar4) {
      FUN_000205b8();
    }
    iVar4 = iVar4 + 1;
  } while( true );
}

int * FUN_00024e6c(int param_1,int param_2,uint param_3,int param_4,undefined1 *param_5)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;

  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  piVar13 = (int *)0x0;
  if (param_2 != 0 && param_3 != 0) {
    uVar10 = param_3 * 4;
    uVar6 = uVar10 ^ 0x9747b28c;
    uVar3 = 0;
    piVar12 = (int *)(param_2 + -4);
    piVar13 = piVar12;
    do {
      piVar13 = piVar13 + 1;
      uVar3 = uVar3 + 1;
      uVar6 = uVar6 * 0x5bd1e995 ^
              (*piVar13 * 0x5bd1e995 ^ (uint)(*piVar13 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
    } while (uVar3 < param_3);
    uVar3 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
    uVar3 = uVar3 ^ uVar3 >> 0xf;
    uVar6 = uVar3 & 0xfffff;
    piVar13 = (int *)(*(uint *)(param_1 + uVar6 * 4) & 0xfffffffe);
    if (piVar13 != (int *)0x0) {
      piVar4 = piVar13;
      do {
        if ((((piVar4[2] & 0xfff00000U) == (uVar3 & 0xfff00000)) && (param_3 == piVar4[3])) &&
           (param_4 == piVar4[4])) {
          piVar5 = piVar4 + 4;
          uVar11 = 0;
          piVar7 = piVar12;
          while( true ) {
            piVar5 = piVar5 + 1;
            piVar7 = piVar7 + 1;
            if (*piVar5 != *piVar7) break;
            uVar11 = uVar11 + 1;
            if ((uint)piVar4[3] <= uVar11) {
              return piVar4;
            }
          }
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
    piVar4 = (int *)FUN_00024e2c(param_1 + uVar6 * 4);
    if ((piVar13 != piVar4) && (piVar4 != (int *)0x0)) {
      piVar13 = piVar4;
      do {
        if ((((uVar3 & 0xfff00000) == (piVar13[2] & 0xfff00000U)) && (param_3 == piVar13[3])) &&
           (param_4 == piVar13[4])) {
          piVar5 = piVar13 + 4;
          uVar11 = 0;
          piVar7 = piVar12;
          while( true ) {
            piVar5 = piVar5 + 1;
            piVar7 = piVar7 + 1;
            if (*piVar5 != *piVar7) break;
            uVar11 = uVar11 + 1;
            if ((uint)piVar13[3] <= uVar11) {
              DataMemoryBarrier(0x1b);
              *(int **)(param_1 + uVar6 * 4) = piVar4;
              return piVar13;
            }
          }
        }
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)0x0);
    }
    DataMemoryBarrier(0x1b);
    piVar13 = (int *)(param_1 + ((uVar6 >> 0xc) + 0x100000) * 4);
    do {
      ExclusiveAccess(piVar13);
      iVar8 = *piVar13;
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = iVar8 + 1;
    uVar11 = iVar8 + 1;
    DataMemoryBarrier(0x1b);
    *(int *)(&DAT_00400400 + param_1) = *(int *)(&DAT_00400400 + param_1) + 1;
    cVar2 = DAT_000c2bc4;
    if (0x7fffff < uVar11) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stackdepotbase.h"
                   ,0x77,"((id)) < ((kMaxId))",0,uVar11,0,0x800000,0);
    }
    uVar11 = uVar11 | (uVar6 >> 0xc) << 0x17;
    if (uVar11 == 0) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stackdepotbase.h"
                   ,0x79,"((id)) != ((0))",0,0,0);
    }
    uVar14 = uVar10 + 0x14;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if ((DAT_000c2bc8 == (int *)0x0) || (DAT_000c2bcc < DAT_000c2bc8 + param_3 + 5)) {
      do {
        ExclusiveAccess(&DAT_000c2bc4);
        bVar1 = (bool)hasExclusiveAccess(&DAT_000c2bc4);
      } while (!bVar1);
      DAT_000c2bc4 = 1;
      DataMemoryBarrier(0x1b);
      if (cVar2 != '\0') {
        FUN_00018690(&DAT_000c2bc4);
      }
      uVar9 = uVar14;
      if (uVar14 < 0x10000) {
        uVar9 = 0x10000;
      }
      while( true ) {
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        if ((DAT_000c2bc8 != (int *)0x0) && (DAT_000c2bc8 + param_3 + 5 <= DAT_000c2bcc)) break;
        DAT_000c2bc8 = (int *)0x0;
        DAT_000c2bc8 = (int *)FUN_000221d0(uVar9,"stack depot");
        DataMemoryBarrier(0x1b);
        DAT_000c2bcc = (int *)(uVar9 + (int)DAT_000c2bc8);
        DataMemoryBarrier(0x1b);
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0xc2bc8);
        bVar1 = (bool)hasExclusiveAccess(0xc2bc8);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      DAT_000c2bc4 = '\0';
      piVar13 = DAT_000c2bc8;
      DAT_000c2bc8 = DAT_000c2bc8 + param_3 + 5;
    }
    else {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0xc2bc8);
        bVar1 = (bool)hasExclusiveAccess(0xc2bc8);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
      piVar13 = DAT_000c2bc8;
      DAT_000c2bc8 = DAT_000c2bc8 + param_3 + 5;
    }
    *(uint *)(&DAT_00400404 + param_1) = *(int *)(&DAT_00400404 + param_1) + uVar14;
    piVar13[2] = uVar3 & 0xfff00000;
    piVar13[3] = param_3;
    piVar13[4] = param_4;
    piVar13[1] = uVar11;
    FUN_0001f840(piVar13 + 5,param_2,uVar10);
    *piVar13 = (int)piVar4;
    DataMemoryBarrier(0x1b);
    *(int **)(param_1 + uVar6 * 4) = piVar13;
    if (param_5 != (undefined1 *)0x0) {
      *param_5 = 1;
    }
  }
  return piVar13;
}

void FUN_00025188(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;

  uVar1 = param_3;
  if (param_4 != 0) {
    uVar1 = param_3 + 1;
  }
  *(uint *)(param_1 + 4) = uVar1;
  if (0x100 < uVar1) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stacktrace.cc"
                 ,0x22,"((size)) <= ((kStackTraceMax))",0,uVar1,0,0x100,0);
  }
  FUN_0001f840(param_1 + 0xc,param_2,param_3 << 2);
  if (param_4 != 0) {
    *(int *)(param_1 + param_3 * 4 + 0xc) = param_4;
  }
  *(undefined4 *)(param_1 + 0x40c) = 0;
  return;
}

void FUN_000252dc(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;

  uVar3 = *(uint *)(param_1 + 4);
  if (uVar3 <= param_2) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stacktrace.cc"
                 ,0x78,"((count)) < ((size))",param_4,param_2,0,uVar3,0);
  }
  iVar4 = uVar3 - param_2;
  *(int *)(param_1 + 4) = iVar4;
  if (iVar4 != 0) {
    puVar1 = (undefined4 *)(param_1 + 8);
    puVar5 = (undefined4 *)(param_1 + param_2 * 4 + 8);
    puVar2 = puVar1 + iVar4;
    do {
      puVar5 = puVar5 + 1;
      puVar1 = puVar1 + 1;
      *puVar1 = *puVar5;
    } while (puVar1 != puVar2);
  }
  return;
}

uint FUN_00025334(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;

  if ((uint)param_1[1] < 2) {
    return 0;
  }
  uVar3 = 1;
  uVar1 = 0;
  puVar6 = (uint *)*param_1;
  do {
    puVar6 = puVar6 + 1;
    uVar2 = *puVar6;
    uVar4 = uVar2 - param_2;
    if (uVar2 < param_2) {
      uVar4 = param_2 - uVar2;
    }
    uVar2 = ((uint *)*param_1)[uVar1];
    uVar5 = uVar2 - param_2;
    if (uVar2 < param_2) {
      uVar5 = param_2 - uVar2;
    }
    if (uVar4 < uVar5) {
      uVar1 = uVar3;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != param_1[1]);
  return uVar1;
}

void FUN_00025378(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint local_5c;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  int local_2c;

  if ((*param_1 == 0) || (param_1[1] == 0)) {
    FUN_00023d34("    <empty stack>\n\n");
    return;
  }
  puVar3 = DAT_000c0a70;
  if (DAT_000c0a70 == (undefined1 *)0x0) {
    DAT_000c0a70 = (undefined1 *)FUN_000212fc();
    puVar6 = (undefined1 *)((int)DAT_000c0a70 << 1);
    if (puVar6 != (undefined1 *)0x0) {
      local_48 = puVar3;
      local_44 = puVar3;
      local_40 = puVar3;
      if (DAT_000c0a70 == (undefined1 *)0x0) {
        DAT_000c0a70 = (undefined1 *)FUN_000212fc();
        puVar6 = (undefined1 *)0x0;
      }
      goto LAB_000253f2;
    }
  }
  else {
    puVar6 = (undefined1 *)((int)DAT_000c0a70 << 1);
    local_44 = (undefined1 *)0x0;
    local_40 = (undefined1 *)0x0;
    local_48 = (undefined1 *)0x0;
    if (puVar6 != (undefined1 *)0x0) {
LAB_000253f2:
      if (((uint)(DAT_000c0a70 + -1) & (uint)DAT_000c0a70) == 0) {
        puVar4 = (undefined1 *)(-(int)DAT_000c0a70 & (uint)(DAT_000c0a70 + -1 + (int)puVar6));
        puVar3 = (undefined1 *)FUN_000221d0(puVar4,"InternalMmapVector",0);
        FUN_0001f840(puVar3,local_48,local_40);
        FUN_00022258(local_48,local_44);
        local_48 = puVar3;
        local_44 = puVar4;
        if (local_40 < puVar6) {
          if (puVar4 < puVar6) {
            if (puVar6 < local_40) {

              FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                           ,0x1fd,"((size_)) <= ((new_capacity))",0,local_40,0,puVar6,0);
            }
            if (DAT_000c0a70 == (undefined1 *)0x0) {
              DAT_000c0a70 = (undefined1 *)FUN_000212fc();
            }
            if (((uint)(DAT_000c0a70 + -1) & (uint)DAT_000c0a70) != 0) goto LAB_0002568e;
            puVar4 = (undefined1 *)((uint)(DAT_000c0a70 + -1 + (int)puVar6) & -(int)DAT_000c0a70);
            puVar3 = (undefined1 *)FUN_000221d0(puVar4,"InternalMmapVector");
            FUN_0001f840(puVar3,local_48,local_40);
            FUN_00022258(local_48,local_44);
            local_48 = puVar3;
            local_44 = puVar4;
          }
          FUN_0001f8b0(local_48 + (int)local_40,0,(int)puVar6 - (int)local_40);
        }
        local_3c = 0;
        *local_48 = 0;
        local_40 = puVar6;
        if (DAT_000c0a70 == (undefined1 *)0x0) {
          DAT_000c0a70 = (undefined1 *)FUN_000212fc();
          local_34 = (undefined1 *)0x0;
          local_30 = (undefined1 *)0x0;
          local_38 = (undefined1 *)0x0;
          if (DAT_000c0a70 == (undefined1 *)0x0) {
            local_2c = 0;
            goto LAB_000253a8;
          }
        }
        puVar3 = DAT_000c0a70;
        local_30 = (undefined1 *)0x0;
        local_34 = (undefined1 *)0x0;
        local_38 = (undefined1 *)0x0;
        if (((uint)(DAT_000c0a70 + -1) & (uint)DAT_000c0a70) == 0) {
          puVar4 = (undefined1 *)((int)DAT_000c0a70 * 2 - 1U & -(int)DAT_000c0a70);
          puVar6 = (undefined1 *)FUN_000221d0(puVar4,"InternalMmapVector",0);
          FUN_0001f840(puVar6,local_38,local_30);
          FUN_00022258(local_38,local_34);
          local_38 = puVar6;
          local_34 = puVar4;
          if (local_30 < puVar3) {
            if (puVar4 < puVar3) {
              if (puVar3 < local_30) {

                FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                             ,0x1fd,"((size_)) <= ((new_capacity))",0,local_30,0,puVar3,0);
              }
              if (DAT_000c0a70 == (undefined1 *)0x0) {
                DAT_000c0a70 = (undefined1 *)FUN_000212fc();
              }
              if (((uint)DAT_000c0a70 & (uint)(DAT_000c0a70 + -1)) != 0) goto LAB_0002568e;
              puVar4 = (undefined1 *)((uint)(DAT_000c0a70 + -1 + (int)puVar3) & -(int)DAT_000c0a70);
              puVar6 = (undefined1 *)FUN_000221d0(puVar4,"InternalMmapVector");
              FUN_0001f840(puVar6,local_38,local_30);
              FUN_00022258(local_38,local_34);
              local_38 = puVar6;
              local_34 = puVar4;
            }
            FUN_0001f8b0(local_38 + (int)local_30,0,(int)puVar3 - (int)local_30);
          }
          local_2c = 0;
          *local_38 = 0;
          local_30 = puVar3;
          if (param_1[1] != 0) {
            local_5c = 0;
            iVar5 = 0;
            iVar10 = DAT_000c2b28;
            do {
              iVar7 = *(int *)(*param_1 + local_5c * 4);
              if (iVar7 == 0) break;
              uVar1 = FUN_00028e48();
              piVar2 = (int *)FUN_0002917c(uVar1,iVar7 - 3U & 0xfffffffe);
              if (piVar2 == (int *)0x0) {

                FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stacktrace_libcdep.cc"
                             ,0x22,"((frames)) != (0)");
              }
              iVar7 = iVar5;
              piVar8 = piVar2;
              iVar9 = iVar10;
              while( true ) {
                if (local_40 == (undefined1 *)0x0) goto LAB_000253a8;
                *local_48 = 0;
                iVar5 = iVar7 + 1;
                iVar10 = iVar9 + -1;
                local_3c = 0;
                FUN_00026a04(&local_48,DAT_000c2b2c,iVar7,piVar8 + 1,DAT_000c2b25,DAT_000c2ab4,"");
                FUN_00023d34(&DAT_0003da04,local_48);
                if (0 < iVar9) {
                  if (local_2c != 0) {
                    FUN_00023d74(&local_38,&DAT_0003f6f0);
                  }
                  if (piVar8[5] != 0) {
                    FUN_00023d74(&local_38);
                  }
                }
                piVar8 = (int *)*piVar8;
                if (piVar8 == (int *)0x0) break;
                iVar7 = iVar5;
                iVar9 = iVar10;
              }
              local_5c = local_5c + 1;
              FUN_0002850c(piVar2);
            } while (local_5c < (uint)param_1[1]);
          }
          FUN_00023d34("\n");
          if (local_2c != 0) {
            FUN_00023d34("DEDUP_TOKEN: %s\n",local_38);
          }
          FUN_00022258(local_38,local_34);
          FUN_00022258(local_48,local_44);
          return;
        }
      }
LAB_0002568e:
      FUN_0001ddd8("IsPowerOfTwo(boundary)");

      FUN_0002a4d0();
    }
  }
  local_44 = (undefined1 *)0x0;
  local_40 = (undefined1 *)0x0;
  local_3c = 0;
  local_48 = local_44;
LAB_000253a8:

  FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
               ,0x1b6,"((i)) < ((size_))");
}

void FUN_00025740(int param_1,uint param_2,uint param_3,uint *param_4,int param_5,uint param_6,
                 uint *param_7,char param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  int local_18;

  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x40c) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  *(uint **)(param_1 + 0x40c) = param_4;
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 4) = 1;
    *(uint *)(param_1 + 0xc) = param_3;
    return;
  }
  if (param_8 != '\0') {
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    uVar11 = DAT_000c0a70;
    if (param_2 < 2) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stacktrace.cc"
                   ,0x47,"((max_depth)) >= ((2))",0,param_2,0,2,0);
    }
    bVar12 = param_6 == 0x1000;
    if (0xfff < param_6) {
      bVar12 = param_4 == param_7;
    }
    *(uint *)(param_1 + 0xc) = param_3;
    *(undefined4 *)(param_1 + 4) = 1;
    if (((((0xfff < param_6 && param_7 <= param_4) && !bVar12) &&
         (puVar9 = (uint *)(param_6 - 8), param_4 < puVar9)) &&
        ((param_7 < (uint *)*param_4 && (uint *)*param_4 < puVar9 ||
         ((param_4 = param_4 + -1, param_7 < param_4 && (param_4 < puVar9)))))) &&
       (((uint)param_4 & 3) == 0)) {
      uVar10 = 1;
      while (uVar6 = param_4[1], uVar11 <= uVar6) {
        if (param_3 != uVar6) {
          *(uint *)(param_1 + 4) = uVar10 + 1;
          *(uint *)(param_1 + uVar10 * 4 + 0xc) = uVar6;
        }
        puVar5 = (uint *)*param_4;
        if (puVar5 <= param_4 || puVar9 <= puVar5) {
          return;
        }
        puVar7 = (uint *)*puVar5;
        bVar13 = param_4 <= puVar7;
        bVar12 = puVar7 == param_4;
        if (bVar13 && !bVar12) {
          bVar13 = puVar7 <= puVar9;
          bVar12 = puVar9 == puVar7;
        }
        if (!bVar13 || bVar12) {
          puVar5 = puVar5 + -1;
          if (puVar5 <= param_4) {
            return;
          }
          if (puVar9 <= puVar5) {
            return;
          }
        }
        if (((uint)puVar5 & 3) != 0) {
          return;
        }
        uVar10 = *(uint *)(param_1 + 4);
        param_4 = puVar5;
        if (param_2 <= uVar10) {
          return;
        }
      }
    }
    return;
  }
  if (param_5 != 0) {
    if (param_2 < 2) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_unwind_linux_libcdep.cc"
                   ,0x94,"((max_depth)) >= ((2))",0,param_2,0,2,0);
    }
    if (DAT_004c3134 != (code *)0x0) {
      iVar1 = (*DAT_004c3138)();
      if (iVar1 == 0) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_unwind_linux_libcdep.cc"
                     ,0x9b,"((map)) != (0)");
      }
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_0002b91a:
        FUN_0001ddd8("IsPowerOfTwo(boundary)");

        FUN_0002a4d0();
      }
      uVar10 = DAT_000c0a70 + 0xbff & -DAT_000c0a70;
      piVar2 = (int *)FUN_000221d0(uVar10,"InternalMmapVector",0);
      FUN_0001f840(piVar2,0,0);
      FUN_00022258(0,0);
      uVar11 = uVar10;
      piVar4 = piVar2;
      if (uVar10 < 0xc00) {
        if (DAT_000c0a70 == 0) {
          DAT_000c0a70 = FUN_000212fc();
        }
        if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_0002b91a;
        uVar11 = DAT_000c0a70 + 0xbff & -DAT_000c0a70;
        piVar4 = (int *)FUN_000221d0(uVar11,"InternalMmapVector",0);
        FUN_0001f840(piVar4,piVar2,0);
        FUN_00022258(piVar2,uVar10);
      }
      FUN_0001f8b0(piVar4,0,0xc00);
      iVar3 = (*DAT_004c3134)(0,param_5,iVar1,piVar4,0,param_2);
      (*DAT_004c313c)(iVar1);
      if (-1 < iVar3) {
        if (0x100 < iVar3) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_unwind_linux_libcdep.cc"
                       ,0xa3,"(((uptr)res)) <= ((kStackTraceMax))",iVar3 >> 0x1f,iVar3,iVar3 >> 0x1f
                       ,0x100,0);
        }
        *(undefined4 *)(param_1 + 4) = 0;
        if (iVar3 != 0) {
          piVar2 = (int *)(param_1 + 8);
          iVar1 = 0;
          piVar8 = piVar4;
          do {
            iVar1 = iVar1 + 1;
            piVar2 = piVar2 + 1;
            *piVar2 = *piVar8 + 2;
            piVar8 = piVar8 + 3;
          } while (iVar1 < iVar3);
          if (iVar3 < 1) {
            iVar3 = 1;
          }
          *(int *)(param_1 + 4) = iVar3;
        }
      }
      FUN_00022258(piVar4,uVar11);
      return;
    }
  }
  if (param_2 < 2) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_unwind_linux_libcdep.cc"
                 ,0x7a,"((max_depth)) >= ((2))",0,param_2,0,2,0);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  local_18 = param_1;
  _Unwind_Backtrace(0x2b6b5,&local_18);
  iVar1 = FUN_00025334(param_1,param_3);
  if (iVar1 == 0) {
    if (*(uint *)(param_1 + 4) < 2) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  FUN_000252dc(param_1,iVar1);
  *(uint *)(param_1 + 0xc) = param_3;
  return;
}

void __sanitizer_symbolize_pc(int param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined1 *local_2c;

  if (param_4 != 0) {
    uVar1 = FUN_00028e48();
    piVar2 = (int *)FUN_0002917c(uVar1,param_1 - 3U & 0xfffffffe);
    if (piVar2 != (int *)0x0) {
      if (DAT_000c0a70 == (undefined1 *)0x0) {
        DAT_000c0a70 = (undefined1 *)FUN_000212fc();
        local_34 = (undefined1 *)0x0;
        local_30 = (undefined1 *)0x0;
        local_38 = (undefined1 *)0x0;
        if (DAT_000c0a70 == (undefined1 *)0x0) {
          local_2c = (undefined1 *)0x0;
LAB_000258c8:

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1b6,"((i)) < ((size_))",local_30,0,0);
        }
      }
      puVar4 = DAT_000c0a70;
      local_30 = (undefined1 *)0x0;
      local_34 = (undefined1 *)0x0;
      local_38 = (undefined1 *)0x0;
      if (((uint)(DAT_000c0a70 + -1) & (uint)DAT_000c0a70) != 0) {
LAB_0002596c:
        FUN_0001ddd8("IsPowerOfTwo(boundary)");

        FUN_0002a4d0();
      }
      puVar5 = (undefined1 *)(-(int)DAT_000c0a70 & (int)DAT_000c0a70 * 2 - 1U);
      puVar3 = (undefined1 *)FUN_000221d0(puVar5,"InternalMmapVector",0);
      FUN_0001f840(puVar3,local_38,local_30);
      FUN_00022258(local_38,local_34);
      local_38 = puVar3;
      local_34 = puVar5;
      if (local_30 < puVar4) {
        if (puVar5 < puVar4) {
          if (puVar4 < local_30) {

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x1fd,"((size_)) <= ((new_capacity))",0,local_30,0,puVar4,0);
          }
          if (DAT_000c0a70 == (undefined1 *)0x0) {
            DAT_000c0a70 = (undefined1 *)FUN_000212fc();
          }
          if (((uint)DAT_000c0a70 & (uint)(DAT_000c0a70 + -1)) != 0) goto LAB_0002596c;
          puVar3 = (undefined1 *)((uint)(DAT_000c0a70 + -1 + (int)puVar4) & -(int)DAT_000c0a70);
          puVar5 = (undefined1 *)FUN_000221d0(puVar3,"InternalMmapVector");
          FUN_0001f840(puVar5,local_38,local_30);
          FUN_00022258(local_38,local_34);
          local_38 = puVar5;
          local_34 = puVar3;
        }
        FUN_0001f8b0(local_38 + (int)local_30,0,(int)puVar4 - (int)local_30);
        puVar5 = (undefined1 *)0x0;
      }
      local_2c = (undefined1 *)0x0;
      puVar3 = param_3 + param_4 + -1;
      *local_38 = 0;
      local_30 = puVar4;
      if (param_3 < puVar3) {
        iVar6 = 0;
        do {
          if (local_30 == (undefined1 *)0x0) goto LAB_000258c8;
          *local_38 = 0;
          local_2c = (undefined1 *)0x0;
          FUN_00026a04(&local_38,param_2,iVar6,piVar2 + 1,DAT_000c2b25,DAT_000c2ab4,"");
          if (local_2c != (undefined1 *)0x0) {
            puVar4 = puVar3 + (-1 - (int)param_3);
            FUN_0001fb7c(param_3,local_38);
            if (local_2c < puVar4) {
              puVar4 = local_2c;
            }
            puVar4 = param_3 + (int)puVar4;
            param_3 = puVar4 + 1;
            *puVar4 = 0;
          }
          piVar2 = (int *)*piVar2;
          iVar6 = iVar6 + 1;
          puVar5 = puVar3;
        } while (piVar2 != (int *)0x0 && param_3 < puVar3);
      }
      if (puVar3 < param_3) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stacktrace_libcdep.cc"
                     ,0x84,"((out_buf <= out_end)) != (0)",puVar5,0,0);
      }
      *param_3 = 0;
      FUN_00022258(local_38,local_34);
      return;
    }
    FUN_0001fb7c(param_3,"<can\'t symbolize>",param_4);
    param_3[param_4 + -1] = 0;
  }
  return;
}

void __sanitizer_symbolize_global
               (undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [36];

  if (param_4 != 0) {
    *param_3 = 0;
    FUN_0002852c(auStack_48);
    uVar2 = FUN_00028e48();
    iVar3 = FUN_000291f4(uVar2,param_1,auStack_48);
    if (iVar3 != 0) {
      if (DAT_000c0a70 == 0) {
        local_4c = FUN_000212fc();
        local_54 = 0;
        local_50 = 0;
        local_58 = (undefined1 *)0x0;
        DAT_000c0a70 = local_4c;
        if (local_4c == 0) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1b6,"((i)) < ((size_))",&DAT_000c0a70,0,0);
        }
      }
      uVar1 = DAT_000c0a70;
      local_50 = 0;
      local_54 = 0;
      local_58 = (undefined1 *)0x0;
      if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_00025b68:
        FUN_0001ddd8("IsPowerOfTwo(boundary)");

        FUN_0002a4d0();
      }
      uVar5 = -DAT_000c0a70 & DAT_000c0a70 * 2 - 1;
      puVar4 = (undefined1 *)FUN_000221d0(uVar5,"InternalMmapVector",0);
      FUN_0001f840(puVar4,local_58,local_50);
      FUN_00022258(local_58,local_54);
      local_58 = puVar4;
      local_54 = uVar5;
      if (local_50 < uVar1) {
        if (uVar5 < uVar1) {
          if (uVar1 < local_50) {

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x1fd,"((size_)) <= ((new_capacity))",0,local_50,0,uVar1,0);
          }
          if (DAT_000c0a70 == 0) {
            DAT_000c0a70 = FUN_000212fc();
          }
          if ((DAT_000c0a70 & DAT_000c0a70 - 1) != 0) goto LAB_00025b68;
          uVar5 = (DAT_000c0a70 - 1) + uVar1 & -DAT_000c0a70;
          puVar4 = (undefined1 *)FUN_000221d0(uVar5,"InternalMmapVector");
          FUN_0001f840(puVar4,local_58,local_50);
          FUN_00022258(local_58,local_54);
          local_58 = puVar4;
          local_54 = uVar5;
        }
        FUN_0001f8b0(local_58 + local_50,0,uVar1 - local_50);
      }
      local_4c = 0;
      *local_58 = 0;
      local_50 = uVar1;
      FUN_000267e4(&local_58,param_2,auStack_48,DAT_000c2ab4);
      FUN_0001fb7c(param_3,local_58,param_4);
      param_3[param_4 + -1] = 0;
      FUN_00022258(local_58,local_54);
      return;
    }
  }
  return;
}

undefined4
__sanitizer_get_module_and_offset_for_pc
          (undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1c;

  local_1c = 0;
  uVar1 = FUN_00028e48();
  iVar2 = FUN_00029128(uVar1,param_1,&local_1c,param_4);
  uVar1 = 0;
  if (iVar2 != 0) {
    if (param_2 != 0 && param_3 != 0) {
      FUN_0001fb7c(param_2,local_1c,param_3);
      *(undefined1 *)(param_2 + param_3 + -1) = 0;
      return 1;
    }
    uVar1 = 1;
  }
  return uVar1;
}

void FUN_00025c08(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *local_30;
  uint local_2c;
  uint local_28;
  undefined4 local_24;

  local_2c = 0;
  local_28 = 0;
  local_30 = (undefined1 *)0x0;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_00025d1e:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");

    FUN_0002a4d0();
  }
  uVar2 = DAT_000c0a70 + 0x3ff & -DAT_000c0a70;
  puVar1 = (undefined1 *)FUN_000221d0(uVar2,"InternalMmapVector");
  FUN_0001f840(puVar1,local_30,local_28);
  FUN_00022258(local_30,local_2c);
  local_30 = puVar1;
  local_2c = uVar2;
  if (local_28 < 0x400) {
    if (uVar2 < 0x400) {
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_00025d1e;
      uVar2 = DAT_000c0a70 + 0x3ff & -DAT_000c0a70;
      puVar1 = (undefined1 *)FUN_000221d0(uVar2,"InternalMmapVector");
      FUN_0001f840(puVar1,local_30,local_28);
      FUN_00022258(local_30,local_2c);
      local_30 = puVar1;
      local_2c = uVar2;
    }
    FUN_0001f8b0(local_30 + local_28,0,0x400 - local_28);
  }
  local_24 = 0;
  local_28 = 0x400;
  *local_30 = 0;
  FUN_00023d74(&local_30,"%s ",param_1);
  FUN_00026a04(&local_30,"%L %F",0,param_2,DAT_000c2b25,DAT_000c2ab4,"");
  FUN_0001b36c(local_30,param_3);
  FUN_00022258(local_30,local_2c);
  return;
}

void FUN_00025d58(void)

{
  if (DAT_000c2ad0 == '\0') {
    return;
  }
  FUN_00025c08();
  return;
}

undefined4 FUN_00025db8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;

  uVar4 = DAT_000c2afc;
  iVar5 = FUN_0001f9a0(DAT_000c2afc,"always",param_3,&DAT_000c2aa8,param_4);
  if (iVar5 == 0) {
    return 1;
  }
  iVar5 = FUN_0001f9a0(uVar4,&DAT_0003b6f0);
  pcVar3 = DAT_00055384;
  if (iVar5 != 0) {
    return 0;
  }
  do {
    ExclusiveAccess(DAT_00055384);
    cVar1 = *DAT_00055384;
    bVar2 = (bool)hasExclusiveAccess(DAT_00055384);
  } while (!bVar2);
  *DAT_00055384 = '\x01';
  DataMemoryBarrier(0x1b);
  if (cVar1 != '\0') {
    FUN_00018690(pcVar3);
  }
  FUN_0001ddf4(&DAT_00055384);
  uVar4 = FUN_00022d78(DAT_00055388);
  DataMemoryBarrier(0x1b);
  *pcVar3 = '\0';
  return uVar4;
}

undefined4 FUN_000264a8(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  pthread_t pVar3;
  char cVar4;
  pthread_t pVar5;
  undefined4 uVar6;

  pVar5 = pthread_self();
  DataMemoryBarrier(0x1b);
LAB_000264be:
  cVar4 = DAT_004c2ff4;
  pVar3 = DAT_004c2ff0;
  uVar2 = DAT_00055380;
  ExclusiveAccess(0x4c2ff0);
  if (DAT_004c2ff0 == 0) goto code_r0x000264c6;
  goto LAB_000264ce;
code_r0x000264c6:
  bVar1 = (bool)hasExclusiveAccess(0x4c2ff0);
  if (bVar1) {
    DAT_004c2ff0 = pVar5;
LAB_000264ce:
    DataMemoryBarrier(0x1b);
    if (pVar3 == 0) {
      do {
        ExclusiveAccess(0x4c2ff4);
        bVar1 = (bool)hasExclusiveAccess(0x4c2ff4);
      } while (!bVar1);
      DAT_004c2ff4 = 1;
      DataMemoryBarrier(0x1b);
      if (cVar4 != '\0') {
        FUN_00018690();
      }
      return param_1;
    }
    if (pVar5 == pVar3) {
      uVar6 = FUN_0001fa78(DAT_00055380);
      FUN_0001ddc0(uVar2,uVar6);
      FUN_0001ddc0(": nested bug in the same thread, aborting.\n",0x2b);

      FUN_000205c4(DAT_000c2b40);
    }
    FUN_000205b8();
    DataMemoryBarrier(0x1b);
  }
  goto LAB_000264be;
}

void FUN_00026798(void)

{
  DataMemoryBarrier(0x1b);
  DAT_004c2ff4 = 0;
  DAT_004c2ff0 = 0;
  return;
}

void FUN_000267ac(void)

{
  if (DAT_004c2ff4 != '\x01') {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_mutex.h"
                 ,0x2a,"((atomic_load(&state_, memory_order_relaxed))) == ((1))",DAT_004c2ff4,
                 DAT_004c2ff4,0,1,0);
  }
  return;
}

void FUN_000267e4(undefined4 param_1,char *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  char cVar3;
  char *pcVar4;

  cVar3 = *param_2;
  if (cVar3 != '\0') {
    do {
      while (cVar3 == '%') {
        bVar1 = param_2[1];
        pcVar4 = param_2 + 1;
        if (bVar1 == 0x6c) {
          FUN_00023d74(param_1,"%d",*(undefined4 *)(param_3 + 0x10));
          param_2 = pcVar4;
          goto LAB_00026810;
        }
        if (0x6c < bVar1) {
          if (bVar1 != 0x73) {
LAB_00026874:
            FUN_00023d54("Unsupported specifier in stack frame format: %c (0x%zx)!\n",bVar1);

            FUN_0002a4d0();
          }
          uVar2 = FUN_0001aee8(*(undefined4 *)(param_3 + 0xc),param_4);
          FUN_00023d74(param_1,"%s",uVar2);
          param_2 = pcVar4;
          goto LAB_00026810;
        }
        if (bVar1 == 0x25) {
          FUN_00023d74(param_1,&DAT_0003f9a0);
          param_2 = pcVar4;
          goto LAB_00026810;
        }
        if (bVar1 != 0x67) goto LAB_00026874;
        param_2 = param_2 + 2;
        FUN_00023d74(param_1,"%s",*(undefined4 *)(param_3 + 0x14));
        cVar3 = *param_2;
        if (cVar3 == '\0') {
          return;
        }
      }
      FUN_00023d74(param_1,&DAT_00038884);
LAB_00026810:
      cVar3 = param_2[1];
      param_2 = param_2 + 1;
    } while (cVar3 != '\0');
  }
  return;
}

void FUN_0002689c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,byte param_5,
                 undefined4 param_6)

{
  undefined4 uVar1;

  param_5 = param_5 & 1;
  if (param_3 < 1) {
    param_5 = 0;
  }
  if (param_5 != 0) {
    uVar1 = FUN_0001aee8(param_2,param_6);
    FUN_00023d74(param_1,"%s(%d",uVar1,param_3);
    if (0 < param_4) {
      FUN_00023d74(param_1,&DAT_0003f9e8,param_4);
    }
    FUN_00023d74(param_1,&DAT_00039180);
    return;
  }
  uVar1 = FUN_0001aee8(param_2,param_6);
  FUN_00023d74(param_1,"%s",uVar1);
  if ((param_3 < 1) || (FUN_00023d74(param_1,&DAT_0003f9ec,param_3), param_4 < 1)) {
    return;
  }
  FUN_00023d74(param_1,&DAT_0003f9ec,param_4,param_4);
  return;
}

void FUN_00026934(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  char *pcVar2;

  uVar1 = FUN_0001aee8(param_2,param_5);
  FUN_00023d74(param_1,&DAT_0003fa30,uVar1);
  if (param_4 != 0) {
    switch(param_4) {
    case 1:
      pcVar2 = "i386";
      break;
    case 2:
      pcVar2 = "x86_64";
      break;
    case 3:
      pcVar2 = "x86_64h";
      break;
    case 4:
      pcVar2 = "armv6";
      break;
    case 5:
      pcVar2 = "armv7";
      break;
    case 6:
      pcVar2 = "armv7s";
      break;
    case 7:
      pcVar2 = "armv7k";
      break;
    case 8:
      pcVar2 = "arm64";
      break;
    default:

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x2a9,"((0 && \"Invalid module arch\")) != (0)");
    }
    FUN_00023d74(param_1,&DAT_0003fa5c,pcVar2);
  }
  FUN_00023d74(param_1,"+0x%zx)",param_3);
  return;
}

void FUN_00026a04(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 param_5,undefined4 param_6,int param_7)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;

  iVar2 = FUN_0001f9a0(param_2,"DEFAULT");
  if (iVar2 == 0) {
    cVar6 = ' ';
    param_2 = "    #%n %p %F %L";
  }
  else {
    cVar6 = *param_2;
    if (cVar6 == '\0') {
      return;
    }
  }
  pcVar7 = "";
  do {
    if (cVar6 == '%') {
      pcVar1 = param_2 + 1;
      param_2 = param_2 + 1;
      switch(*pcVar1) {
      case '%':
        FUN_00023d74(param_1,&DAT_0003f9a0);
        break;
      default:
        FUN_00023d54("Unsupported specifier in stack frame format: %c (0x%zx)!\n",*pcVar1);

        FUN_0002a4d0();
      case 'F':
        iVar2 = param_4[4];
        if (iVar2 != 0) {
          if (param_7 != 0) {
            iVar4 = FUN_0001fa78(param_7);
            iVar5 = FUN_0001f9c8(iVar2,param_7,iVar4);
            if (iVar5 == 0) {
              iVar2 = iVar2 + iVar4;
            }
          }
          FUN_00023d74(param_1,"in %s",iVar2);
          if ((param_4[6] == 0) && (param_4[5] != -1)) {
            FUN_00023d74(param_1,"+0x%zx");
          }
        }
        break;
      case 'L':
        if (param_4[6] == 0) {
          if (param_4[1] == 0) {
            FUN_00023d74(param_1,"(<unknown module>)");
          }
          else {
            FUN_00026934(param_1,param_4[1],param_4[2],param_4[3],param_6);
          }
        }
        else {
          FUN_0002689c(param_1,param_4[6],param_4[7],param_4[8],param_5,param_6);
        }
        break;
      case 'M':
        if (param_4[1] == 0) {
          FUN_00023d74(param_1,&DAT_0003fa98,*param_4);
        }
        else {
          uVar3 = FUN_0001af1c();
          FUN_00026934(param_1,uVar3,param_4[2],param_4[3],pcVar7);
        }
        break;
      case 'S':
        FUN_0002689c(param_1,param_4[6],param_4[7],param_4[8],param_5,param_6,pcVar7);
        break;
      case 'c':
        FUN_00023d74(param_1,"%d",param_4[8]);
        break;
      case 'f':
        iVar2 = param_4[4];
        if ((iVar2 != 0) && (param_7 != 0)) {
          iVar4 = FUN_0001fa78(param_7);
          iVar5 = FUN_0001f9c8(iVar2,param_7,iVar4);
          if (iVar5 == 0) {
            iVar2 = iVar2 + iVar4;
          }
        }
        FUN_00023d74(param_1,"%s",iVar2);
        break;
      case 'l':
        FUN_00023d74(param_1,"%d",param_4[7]);
        break;
      case 'm':
        uVar3 = FUN_0001aee8(param_4[1],param_6);
        FUN_00023d74(param_1,"%s",uVar3);
        break;
      case 'n':
        FUN_00023d74(param_1,&DAT_0003fa68,param_3);
        break;
      case 'o':
        FUN_00023d74(param_1,"0x%zx",param_4[2]);
        break;
      case 'p':
        FUN_00023d74(param_1,"0x%zx",*param_4);
        break;
      case 'q':
        iVar2 = param_4[5];
        if (iVar2 == -1) {
          iVar2 = 0;
        }
        FUN_00023d74(param_1,"0x%zx",iVar2);
        break;
      case 's':
        uVar3 = FUN_0001aee8(param_4[6],param_6);
        FUN_00023d74(param_1,"%s",uVar3);
      }
    }
    else {
      FUN_00023d74(param_1,&DAT_00038884);
    }
    cVar6 = param_2[1];
    param_2 = param_2 + 1;
  } while (cVar6 != '\0');
  return;
}

undefined8 FUN_00026d18(int param_1,uint param_2)

{
  if (*(uint *)(param_1 + 0xc) <= param_2) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stoptheworld_linux_libcdep.cc"
                 ,0x202,"((index)) < ((thread_ids_.size()))",0,param_2,0,*(uint *)(param_1 + 0xc),0)
    ;
  }
  return *(undefined8 *)(*(int *)(param_1 + 4) + param_2 * 8);
}

void FUN_00026dec(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_2c [2];

  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  uVar4 = 0;
  do {
    while( true ) {
      uVar1 = FUN_00026d18(param_1 + 4,uVar4);
      uVar2 = FUN_0002091c(0x11,uVar1,0);
      iVar3 = FUN_00020448(uVar2,local_2c);
      if (iVar3 == 0) break;
      if (DAT_000c2a84 == 0) goto LAB_00026e26;
      uVar4 = uVar4 + 1;
      FUN_00023d54("Could not detach from thread %d (errno %d).\n",uVar1,local_2c[0]);
      if (*(uint *)(param_1 + 0x10) <= uVar4) {
        return;
      }
    }
    if (1 < DAT_000c2a84) {
      FUN_00023d54("Detached from thread %d.\n",uVar1);
    }
LAB_00026e26:
    uVar4 = uVar4 + 1;
    if (*(uint *)(param_1 + 0x10) <= uVar4) {
      return;
    }
  } while( true );
}

void FUN_00026e80(int param_1)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  uVar2 = 0;
  do {
    uVar1 = FUN_00026d18(param_1 + 4,uVar2);
    uVar2 = uVar2 + 1;
    FUN_0002091c(8,uVar1,0);
  } while (uVar2 < *(uint *)(param_1 + 0x10));
  return;
}

void FUN_00026eac(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined1 local_18;
  undefined4 local_14;

  local_30 = param_2;
  uStack_2c = param_3;
  local_28 = FUN_00022a58(&local_30);
  local_18 = FUN_00022a60(&local_30);
  local_14 = FUN_00021624(&local_30);
  FUN_00021638(&local_30);
  FUN_00023d34(0x3fc00,param_1,local_28,uStack_24,local_20);
  piVar1 = DAT_004c2ff8;
  if (DAT_004c2ff8 != (int *)0x0) {
    if (param_1 == 6) {
      FUN_00026e80(DAT_004c2ff8);
    }
    else {
      FUN_00026dec();
    }
    iVar2 = FUN_0002a484(0x26f4d);
    if (iVar2 == 0) {
      FUN_0001ddd8("RemoveDieCallback(TracerThreadDieCallback)");

      FUN_0002a4d0();
    }
    *(undefined4 *)(*piVar1 + 0x38) = 1;
    DAT_004c2ff8 = (int *)0x0;
  }
  if (param_1 == 6) {
    uVar3 = 1;
  }
  else {
    uVar3 = 2;
  }

  FUN_000205c4(uVar3);
}

void FUN_00026f4c(void)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_004c2ff8;
  if (DAT_004c2ff8 != 0) {
    iVar2 = FUN_00020938();
    if (iVar2 == DAT_000c2a7c) {
      FUN_00026e80(iVar1);
      DAT_004c2ff8 = 0;
      return;
    }
  }
  return;
}

void FUN_00026f84(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [48];
  int local_30;
  undefined4 local_2c;

  iVar1 = FUN_00020968(3,0,0,0,0);
  if (iVar1 == 0) {
    FUN_00020968(4,1,0,0,0);
  }
  FUN_00020818(auStack_60);
  local_68 = param_1;
  uStack_64 = param_2;
  local_2c = FUN_00020938();
  local_30 = 0;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  iVar3 = DAT_000c0a70;
  iVar7 = DAT_000c0a70 + 0x200000;
  iVar2 = FUN_000221d0(iVar7,"ScopedStackWithGuard",0);
  iVar3 = FUN_00022554(iVar2,iVar3);
  if (iVar3 == 0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stoptheworld_linux_libcdep.cc"
                 ,0x152,"((MprotectNoAccess((uptr)guard_start_, guard_size_))) != (0)");
  }
  FUN_00020828(auStack_60);
  FUN_00020a30();
  uVar5 = 6;
  for (pcVar6 = "\x04"; FUN_00020a40(&DAT_004c2ffc,uVar5),
      pcVar6 != "((suppression_types_num_)) <= ((kMaxSuppressionTypes))"; pcVar6 = pcVar6 + 4) {
    uVar5 = *(undefined4 *)pcVar6;
  }
  iVar3 = FUN_00020a20(0,&DAT_004c2ffc,&DAT_004c307c);
  VectorShiftRight(CONCAT44(iVar3,iVar3),0x20);
  if (iVar3 != 0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stoptheworld_linux_libcdep.cc"
                 ,0x1ac,"((rv)) == ((0))");
  }
  uVar5 = FUN_00021530(0x27639,iVar2 + iVar7,0x800700,&local_68,0,0,0);
  FUN_00020a20(2,&DAT_004c307c,0);
  local_6c = 0;
  iVar3 = FUN_00020448(uVar5,&local_6c);
  if (iVar3 == 0) {
    DAT_000c2a7c = uVar5;
    DAT_000c2a78 = FUN_00020938();
    FUN_00020968(0x59616d61,uVar5,0,0,0);
    FUN_00020898(auStack_60);
    while (local_30 == 0) {
      sched_yield();
    }
    do {
      uVar4 = FUN_00020928(uVar5,0,0x40000000);
      iVar3 = FUN_00020448(uVar4,&local_6c);
      if (iVar3 == 0) goto LAB_0002712a;
    } while (local_6c == 4);
    if (DAT_000c2a84 != 0) {
      FUN_00023d54("Waiting on the tracer thread failed (errno %d).\n");
    }
LAB_0002712a:
    DAT_000c2a7c = 0;
    DAT_000c2a78 = 0;
  }
  else {
    if (DAT_000c2a84 != 0) {
      FUN_00023d54("Failed spawning a tracer thread (errno %d).\n",local_6c);
    }
    FUN_00020898(auStack_60);
  }
  FUN_00022258(iVar2,iVar7);
  if (iVar1 == 0) {
    FUN_00020968(4,0,0,0,0);
    return;
  }
  return;
}

undefined4 FUN_000271bc(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;

  uVar1 = *(uint *)(param_1 + 0xc);
  if (uVar1 != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 4) + -8);
    uVar3 = 1;
    iVar4 = 0;
    while( true ) {
      if (piVar2[3] == param_4 && piVar2[2] == param_3) {
        return 1;
      }
      if (uVar1 <= uVar3) break;
      bVar5 = 0xfffffffe < uVar3;
      if (iVar4 == 0 && uVar3 == uVar1) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1ba,"((i)) < ((size_))",iVar4,uVar3,iVar4,uVar3,iVar4);
      }
      piVar2 = piVar2 + 2;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + (uint)bVar5;
    }
  }
  return 0;
}

undefined4 FUN_00027230(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined4 local_38;
  uint local_34;
  int local_30;
  undefined4 local_2c;

  iVar1 = FUN_000271bc(param_1 + 4);
  if (iVar1 == 0) {
    uVar2 = FUN_0002091c(0x10,param_3,0,0);
    iVar1 = FUN_00020448(uVar2,&local_38);
    if (iVar1 == 0) {
      if (1 < DAT_000c2a84) {
        FUN_00023d54("Attached to thread %zu.\n",param_3);
      }
LAB_0002727a:
      uVar2 = FUN_00020928(param_3,&local_34,0x40000000);
      iVar1 = FUN_00020448(uVar2,&local_30);
      if (iVar1 != 0) goto code_r0x00027290;
      goto LAB_00027296;
    }
    if (DAT_000c2a84 != 0) {
      FUN_00023d54("Could not attach to thread %zu (errno %d).\n",param_3,local_38);
    }
  }
  return 0;
code_r0x00027290:
  if (local_30 != 4) {
LAB_00027296:
    iVar1 = FUN_00020448(uVar2,&local_30);
    if (iVar1 != 0) {
      if (DAT_000c2a84 != 0) {
        FUN_00023d54("Waiting on thread %zu failed, detaching (errno %d).\n",param_3,local_30);
      }
      FUN_0002091c(0x11,param_3,0);
      return 0;
    }
    if (((local_34 & 0xff) != 0x7f) || ((local_34 & 0xffff) >> 8 == 0x13)) {
      uVar5 = *(uint *)(param_1 + 0x10);
      uVar7 = *(uint *)(param_1 + 0xc) >> 3;
      local_30 = param_3;
      local_2c = param_4;
      if (uVar7 < uVar5) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1be,"((size_)) <= ((capacity()))",0,uVar5,0,uVar7,0);
      }
      if (uVar5 == uVar7) {
        uVar3 = uVar5 + 1;
        uVar6 = 0;
        uVar7 = uVar3;
        if ((uVar5 & uVar3) != 0) {
          uVar7 = -LZCOUNT(uVar3);
          uVar8 = uVar7 + 0x20;
          uVar6 = 0 << (uVar8 & 0xff) | 1 << (uVar7 & 0xff) | 1U >> (0x20 - uVar8 & 0xff);
          uVar7 = 1 << (uVar8 & 0xff);
          bVar9 = uVar6 == 0;
          iVar1 = -LZCOUNT(uVar3);
          uVar8 = iVar1 + 0x1f;
          if (uVar6 == 0) {
            bVar9 = uVar7 <= uVar3;
          }
          if (bVar9) {

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x17b,"((size)) < (((1ULL << (up + 1))))",0,uVar3,0,uVar7,uVar6);
          }
          uVar4 = 0 << (uVar8 & 0xff) | 1 << (iVar1 - 1U & 0xff) | 1U >> (0x20 - uVar8 & 0xff);
          uVar8 = 1 << (uVar8 & 0xff);
          if (uVar4 != 0 || uVar3 <= uVar8) {

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x17c,"((size)) > (((1ULL << up)))",0,uVar3,0,uVar8,uVar4);
          }
        }
        if (uVar6 == 0 && uVar7 < uVar5) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar5,0,uVar7,uVar6);
        }
        if (DAT_000c0a70 == 0) {
          DAT_000c0a70 = FUN_000212fc();
        }
        if ((DAT_000c0a70 & DAT_000c0a70 - 1) != 0) {
          FUN_0001ddd8("IsPowerOfTwo(boundary)");

          FUN_0002a4d0();
        }
        uVar7 = (DAT_000c0a70 - 1) + uVar7 * 8 & -DAT_000c0a70;
        iVar1 = FUN_000221d0(uVar7,"InternalMmapVector");
        FUN_0001f840(iVar1,*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0x10) << 3);
        FUN_00022258(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
        uVar5 = *(uint *)(param_1 + 0x10);
        *(int *)(param_1 + 8) = iVar1;
        *(uint *)(param_1 + 0xc) = uVar7;
      }
      else {
        iVar1 = *(int *)(param_1 + 8);
      }
      *(uint *)(param_1 + 0x10) = uVar5 + 1;
      FUN_0001f840(iVar1 + uVar5 * 8,&local_30,8);
      return 1;
    }
    FUN_0002091c(7,param_3,0);
  }
  goto LAB_0002727a;
}

bool FUN_000274c0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  bool bVar7;
  undefined8 uVar8;
  undefined4 *local_40;
  uint local_3c;
  uint local_38;
  undefined1 auStack_34 [20];

  FUN_00020ae0(auStack_34,*(undefined4 *)(param_1 + 0x14));
  local_3c = 0;
  local_38 = 0;
  local_40 = (undefined4 *)0x0;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_000275ea:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");

    FUN_0002a4d0();
  }
  uVar3 = DAT_000c0a70 + 7 & -DAT_000c0a70;
  puVar1 = (undefined4 *)FUN_000221d0(uVar3,"InternalMmapVector");
  FUN_0001f840(puVar1,local_40,local_38 << 3);
  FUN_00022258(local_40,local_3c);
  local_40 = puVar1;
  local_3c = uVar3;
  if (uVar3 < 0x400) {
    if (0x80 < local_38) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1fd,"((size_)) <= ((new_capacity))",local_38,local_38,0,0x80,0);
    }
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_000275ea;
    uVar3 = DAT_000c0a70 + 0x3ff & -DAT_000c0a70;
    puVar1 = (undefined4 *)FUN_000221d0(uVar3,"InternalMmapVector");
    FUN_0001f840(puVar1,local_40,local_38 << 3);
    FUN_00022258(local_40,local_3c);
    local_40 = puVar1;
    local_3c = uVar3;
  }
  iVar4 = 0;
  do {
    uVar8 = FUN_00020e60(auStack_34,&local_40);
    uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 == 0) {
      FUN_00026dec(param_1);
      bVar7 = false;
      goto LAB_0002758e;
    }
    if ((int)uVar8 == 1) {
      puVar1 = local_40 + local_38 * 2;
      uVar3 = 1;
      if (puVar1 != local_40) goto LAB_00027540;
    }
    else {
      puVar1 = local_40 + local_38 * 2;
      if (local_40 == puVar1) break;
      uVar3 = 0;
LAB_00027540:
      puVar5 = local_40;
      do {
        puVar6 = puVar5 + 2;
        uVar8 = FUN_00027230(param_1,uVar2,*puVar5,puVar5[1]);
        uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
        if ((uint)uVar8 != 0) {
          uVar3 = (uint)uVar8;
        }
        puVar5 = puVar6;
      } while (puVar1 != puVar6);
    }
    iVar4 = iVar4 + 1;
    uVar3 = uVar3 ^ 1;
    if (0x1d < iVar4) {
      uVar3 = uVar3 | 1;
    }
  } while ((uVar3 & 0xff) == 0);
  bVar7 = *(int *)(param_1 + 0x10) != 0;
LAB_0002758e:
  FUN_00022258(local_40,local_3c);
  FUN_00021268(auStack_34);
  return bVar7;
}

undefined4 FUN_00027638(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_e0;
  undefined4 local_d8 [2];
  undefined4 local_d0;
  undefined4 *local_cc;
  undefined **local_c8;
  undefined4 local_c4;
  uint local_c0;
  uint local_bc;
  undefined4 local_b8;
  undefined4 local_b4 [33];
  undefined4 local_30;

  FUN_00020968(1,9,0,0,0);
  iVar1 = FUN_00020944();
  if (iVar1 != param_1[0xf]) {

    FUN_000205c4(4);
  }
  FUN_00020828(param_1 + 2);
  FUN_00020898(param_1 + 2);
  iVar1 = FUN_0002a44c(0x26f4d);
  if (iVar1 == 0) {
    FUN_0001ddd8("AddDieCallback(TracerThreadDieCallback)");

    FUN_0002a4d0();
  }
  uVar2 = FUN_00020944();
  local_c0 = 0;
  local_bc = 0;
  local_c8 = &PTR_LAB_00026d5c_1_0005462c;
  local_c4 = 0;
  local_cc = param_1;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) == 0) {
    uVar6 = DAT_000c0a70 + 7 & -DAT_000c0a70;
    uVar3 = FUN_000221d0(uVar6,"InternalMmapVector");
    FUN_0001f840(uVar3,local_c4,local_bc << 3);
    FUN_00022258(local_c4,local_c0);
    local_c4 = uVar3;
    local_c0 = uVar6;
    if (uVar6 < 0x2000) {
      if (0x400 < local_bc) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1fd,"((size_)) <= ((new_capacity))",0,local_bc,0,0x400,0);
      }
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_00027862;
      uVar6 = DAT_000c0a70 + 0x1fff & -DAT_000c0a70;
      uVar3 = FUN_000221d0(uVar6,"InternalMmapVector");
      FUN_0001f840(uVar3,local_c4,local_bc << 3);
      FUN_00022258(local_c4,local_c0);
      local_c4 = uVar3;
      local_c0 = uVar6;
    }
    DAT_004c2ff8 = &local_cc;
    local_b8 = uVar2;
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    if ((DAT_000c0a70 - 1 & DAT_000c0a70) == 0) {
      uVar7 = DAT_000c0a70 + 0x1fff & -DAT_000c0a70;
      uVar2 = FUN_000221d0(uVar7,"InternalMmapVector",0);
      FUN_0001f840(uVar2,0,0);
      FUN_00022258(0,0);
      uVar6 = uVar7;
      local_e0 = uVar2;
      if (uVar7 < 0x2000) {
        if (DAT_000c0a70 == 0) {
          DAT_000c0a70 = FUN_000212fc();
        }
        if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_00027862;
        uVar6 = DAT_000c0a70 + 0x1fff & -DAT_000c0a70;
        local_e0 = FUN_000221d0(uVar6,"InternalMmapVector",0);
        FUN_0001f840(local_e0,uVar2,0);
        FUN_00022258(uVar2,uVar7);
      }
      FUN_0001f8b0(local_e0,0,0x2000);
      FUN_0001f8b0(local_d8,0,0xc);
      local_d8[0] = local_e0;
      local_d0 = 0x2000;
      FUN_00020974(local_d8,0);
      pcVar4 = "\x06";
      do {
        FUN_0001f8b0(local_b4,0,0x8c);
        pcVar5 = pcVar4 + 4;
        local_b4[0] = 0x26ead;
        local_30 = 0x8000004;
        FUN_0002098c(*(undefined4 *)pcVar4,local_b4,0);
        pcVar4 = pcVar5;
      } while (pcVar5 != "((suppression_types_num_)) <= ((kMaxSuppressionTypes))");
      iVar1 = FUN_000274c0(&local_cc);
      if (iVar1 == 0) {
        uVar2 = 3;
        if (DAT_000c2a84 != 0) {
          uVar2 = 3;
          FUN_00023d54("Failed suspending threads.\n");
        }
      }
      else {
        uVar2 = 0;
        (*(code *)*param_1)(&local_c8,param_1[1]);
        FUN_00026dec(&local_cc);
      }
      iVar1 = FUN_0002a484(0x26f4d);
      if (iVar1 == 0) {
        FUN_0001ddd8("RemoveDieCallback(TracerThreadDieCallback)");

        FUN_0002a4d0();
      }
      param_1[0xe] = 1;
      DAT_004c2ff8 = (undefined4 **)0x0;
      FUN_00022258(local_e0,uVar6);
      local_c8 = &PTR_LAB_00026d5c_1_0005462c;
      FUN_00022258(local_c4,local_c0);
      return uVar2;
    }
  }
LAB_00027862:
  FUN_0001ddd8("IsPowerOfTwo(boundary)");

  FUN_0002a4d0();
}

undefined4 * FUN_00027ae8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
    FUN_0001ddd8("IsPowerOfTwo(boundary)");

    FUN_0002a4d0();
  }
  uVar3 = DAT_000c0a70 + 0xf & -DAT_000c0a70;
  uVar1 = FUN_000221d0(uVar3,"InternalMmapVector",0);
  FUN_0001f840(uVar1,param_1[2],param_1[4] << 4);
  FUN_00022258(param_1[2],param_1[3]);
  uVar2 = param_1[1];
  param_1[2] = uVar1;
  param_1[3] = uVar3;
  *(undefined1 *)(param_1 + 0xd) = 1;
  if (0x20 < uVar2) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_suppressions.cc"
                 ,0x1c,"((suppression_types_num_)) <= ((kMaxSuppressionTypes))",1,uVar2,
                 (int)uVar2 >> 0x1f,0x20,0);
  }
  FUN_0001f8b0(param_1 + 5,0);
  return param_1;
}

void FUN_00027ba4(int *param_1,char *param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  bool bVar16;
  uint uVar17;
  undefined8 local_48;
  undefined4 local_38;
  int local_34;

  if ((char)param_1[0xd] == '\0') {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_suppressions.cc"
                 ,0x6a,"((can_parse_)) != (0)",0,0,0);
  }
  if (param_2 == (char *)0x0) {
    return;
  }
  do {
    if (*param_2 == '\t' || *param_2 == ' ') {
      do {
        param_2 = param_2 + 1;
      } while (*param_2 == ' ' || *param_2 == '\t');
    }
    pcVar1 = (char *)FUN_0001fa0c(param_2,10);
    if (pcVar1 == (char *)0x0) {
      iVar11 = FUN_0001fa78(param_2);
      pcVar1 = param_2 + iVar11;
    }
    if ((param_2 == pcVar1) || (*param_2 == '#')) {
      cVar6 = *pcVar1;
    }
    else {
      pcVar7 = pcVar1;
      do {
        pcVar9 = pcVar7 + -1;
        if ((pcVar7[-1] & 0xfbU) != 9 && pcVar7[-1] != 0x20) break;
        pcVar7 = pcVar9;
      } while (param_2 != pcVar9);
      iVar11 = param_1[1];
      if (iVar11 < 1) {
        iVar8 = 0;
      }
      else {
        iVar8 = 0;
        puVar14 = (undefined4 *)(*param_1 + -4);
        while( true ) {
          puVar14 = puVar14 + 1;
          pcVar9 = (char *)*puVar14;
          cVar6 = *pcVar9;
          pcVar3 = param_2;
          if (*param_2 == cVar6) {
            do {
              pcVar9 = pcVar9 + 1;
              cVar6 = *pcVar9;
              pcVar3 = pcVar3 + 1;
            } while (*pcVar3 == cVar6);
          }
          if ((cVar6 == '\0') && (*pcVar3 == ':')) break;
          iVar8 = iVar8 + 1;
          if (iVar8 == iVar11) goto LAB_00027c5c;
        }
        param_2 = pcVar3 + 1;
      }
      if (iVar11 == iVar8) {
LAB_00027c5c:
        FUN_00023d34("%s: failed to parse suppressions\n",DAT_00055380);

        FUN_0002a4d0();
      }
      iVar11 = (int)pcVar7 - (int)param_2;
      FUN_0001f8b0(&local_38,0,0x10);
      local_38 = *(undefined4 *)(*param_1 + iVar8 * 4);
      local_34 = FUN_00019148(iVar11 + 1,0);
      FUN_0001f840(local_34,param_2,iVar11);
      *(undefined1 *)(local_34 + iVar11) = 0;
      uVar12 = param_1[4];
      uVar15 = (uint)param_1[3] >> 4;
      if (uVar15 < uVar12) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1be,"((size_)) <= ((capacity()))",0,uVar12,0,uVar15,0);
      }
      if (uVar12 == uVar15) {
        uVar15 = uVar12 + 1;
        local_48 = VectorShiftRight(CONCAT44(uVar15,uVar15),0x20);
        if ((uVar12 & uVar15) != 0) {
          uVar10 = -LZCOUNT(uVar15);
          uVar2 = uVar10 + 0x20;
          iVar11 = -LZCOUNT(uVar15);
          uVar13 = iVar11 + 0x1f;
          uVar15 = 1 << (uVar2 & 0xff);
          uVar4 = (uint)((ulonglong)local_48 >> 0x20);
          uVar17 = (uint)local_48;
          uVar10 = 0 << (uVar2 & 0xff) | 1 << (uVar10 & 0xff) | 1U >> (0x20 - uVar2 & 0xff);
          bVar16 = uVar10 <= uVar4;
          if (uVar4 == uVar10) {
            bVar16 = uVar15 <= uVar17;
          }
          if (bVar16) {

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x17b,"((size)) < (((1ULL << (up + 1))))",uVar15,uVar17,uVar4,uVar15,
                         uVar10);
          }
          uVar5 = 0 << (uVar13 & 0xff) | 1 << (iVar11 - 1U & 0xff) | 1U >> (0x20 - uVar13 & 0xff);
          uVar2 = 1 << (uVar13 & 0xff);
          bVar16 = uVar4 <= uVar5;
          if (uVar5 == uVar4) {
            bVar16 = uVar17 <= uVar2;
          }
          if (bVar16) {

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x17c,"((size)) > (((1ULL << up)))",0,uVar17,uVar4,uVar2,uVar5);
          }
          local_48 = CONCAT44(uVar10,uVar15);
        }
        if (local_48._4_4_ == 0 && (uint)local_48 < uVar12) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar12,0,(uint)local_48,
                       local_48._4_4_);
        }
        if (DAT_000c0a70 == 0) {
          DAT_000c0a70 = FUN_000212fc();
        }
        if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
          FUN_0001ddd8("IsPowerOfTwo(boundary)");

          FUN_0002a4d0();
        }
        uVar15 = uVar15 * 0x10 + (DAT_000c0a70 - 1) & -DAT_000c0a70;
        iVar11 = FUN_000221d0(uVar15,"InternalMmapVector");
        FUN_0001f840(iVar11,param_1[2],param_1[4] << 4);
        FUN_00022258(param_1[2],param_1[3]);
        uVar12 = param_1[4];
        param_1[2] = iVar11;
        param_1[3] = uVar15;
      }
      else {
        iVar11 = param_1[2];
      }
      param_1[4] = uVar12 + 1;
      FUN_0001f840(iVar11 + uVar12 * 0x10,&local_38,0x10);
      *(undefined1 *)((int)param_1 + iVar8 + 0x14) = 1;
      cVar6 = *pcVar1;
    }
    if (cVar6 == '\0') {
      return;
    }
    param_2 = pcVar1 + 1;
  } while( true );
}

undefined1 FUN_00028134(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  if (param_1[1] < 1) {
    return 0;
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_0001f9a0(param_2,*(undefined4 *)(*param_1 + iVar2 * 4));
    if (iVar1 == 0) {
      return *(undefined1 *)((int)param_1 + iVar2 + 0x14);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < param_1[1]);
  return 0;
}

int FUN_0002816c(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  iVar1 = FUN_00028134(param_1,param_3);
  if ((iVar1 == 0) || (*(int *)(param_1 + 0x10) == 0)) {
LAB_000281d2:
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    while( true ) {
      iVar2 = iVar1 + uVar3 * 0x10;
      iVar1 = FUN_0001f9a0(*(undefined4 *)(iVar1 + uVar3 * 0x10),param_3);
      if ((iVar1 == 0) && (iVar1 = FUN_0001b16c(*(undefined4 *)(iVar2 + 4),param_2), iVar1 != 0))
      break;
      uVar3 = uVar3 + 1;
      if (*(uint *)(param_1 + 0x10) <= uVar3) goto LAB_000281d2;
      iVar1 = *(int *)(param_1 + 8);
      if (*(uint *)(param_1 + 0x10) <= uVar3) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1b6,"((i)) < ((size_))");
      }
    }
    *param_4 = iVar2;
  }
  return iVar1;
}

int FUN_00028468(int param_1)

{
  FUN_0001f8b0(param_1,0,0x24);
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  return param_1;
}

void FUN_00028480(int param_1)

{
  FUN_00019314(*(undefined4 *)(param_1 + 4),0);
  FUN_00019314(*(undefined4 *)(param_1 + 0x10),0);
  FUN_00019314(*(undefined4 *)(param_1 + 0x18),0);
  FUN_0001f8b0(param_1,0,0x24);
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  return;
}

void FUN_000284b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_0001f954(param_2);
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}

undefined4 *
FUN_000284e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00019148(0x28,0,0,param_4,param_4);
  *puVar1 = 0;
  FUN_0001f8b0(puVar1 + 1,0,0x24);
  puVar1[1] = param_1;
  puVar1[6] = 0xffffffff;
  return puVar1;
}

void FUN_0002850c(int *param_1)

{
  FUN_00028480(param_1 + 1);
  if (*param_1 != 0) {
    FUN_0002850c();
  }
  FUN_00019314(param_1,0);
  return;
}

undefined4 FUN_0002852c(undefined4 param_1)

{
  FUN_0001f8b0(param_1,0,0x20);
  return param_1;
}

void FUN_0002853c(undefined4 *param_1)

{
  FUN_00019314(*param_1,0);
  FUN_00019314(param_1[3],0);
  FUN_00019314(param_1[5],0);
  FUN_0001f8b0(param_1,0,0x20);
  return;
}

int FUN_000285a8(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  FUN_000208ec(param_1[4]);
  if ((param_1[3] == 0) || (iVar1 = FUN_0001f9a0(param_1[3],param_2), iVar1 != 0)) {
    if (param_1[2] != 0) {
      iVar1 = *param_1;
      uVar6 = 0;
      while( true ) {
        iVar1 = FUN_0001f9a0(*(undefined4 *)(iVar1 + uVar6 * 4),param_2);
        if (iVar1 == 0) {
          if ((uint)param_1[2] <= uVar6) {

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x1b6,"((i)) < ((size_))",uVar6 * 4,uVar6,0,param_1[2],0);
          }
          iVar1 = *(int *)(*param_1 + uVar6 * 4);
          param_1[3] = iVar1;
          return iVar1;
        }
        uVar4 = param_1[2];
        uVar6 = uVar6 + 1;
        if (uVar4 <= uVar6) break;
        iVar1 = *param_1;
        if (uVar4 <= uVar6) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1b6,"((i)) < ((size_))",0,uVar6,0,uVar4,0);
        }
      }
    }
    iVar1 = FUN_0001f954(param_2);
    uVar4 = param_1[2];
    uVar6 = (uint)param_1[1] >> 2;
    param_1[3] = iVar1;
    if (uVar6 < uVar4) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1be,"((size_)) <= ((capacity()))",0,uVar4,0,uVar6,0);
    }
    if (uVar4 == uVar6) {
      uVar2 = uVar4 + 1;
      uVar5 = 0;
      uVar6 = uVar2;
      if ((uVar4 & uVar2) != 0) {
        uVar6 = -LZCOUNT(uVar2);
        uVar7 = uVar6 + 0x20;
        uVar5 = 0 << (uVar7 & 0xff) | 1 << (uVar6 & 0xff) | 1U >> (0x20 - uVar7 & 0xff);
        uVar6 = 1 << (uVar7 & 0xff);
        bVar8 = uVar5 == 0;
        iVar1 = -LZCOUNT(uVar2);
        uVar7 = iVar1 + 0x1f;
        if (uVar5 == 0) {
          bVar8 = uVar6 <= uVar2;
        }
        if (bVar8) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x17b,"((size)) < (((1ULL << (up + 1))))",0,uVar2,0,uVar6,uVar5);
        }
        uVar3 = 0 << (uVar7 & 0xff) | 1 << (iVar1 - 1U & 0xff) | 1U >> (0x20 - uVar7 & 0xff);
        uVar7 = 1 << (uVar7 & 0xff);
        if (uVar3 != 0 || uVar2 <= uVar7) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x17c,"((size)) > (((1ULL << up)))",0,uVar2,0,uVar7,uVar3);
        }
      }
      if (uVar5 == 0 && uVar6 < uVar4) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar4,0,uVar6,uVar5);
      }
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      if ((DAT_000c0a70 & DAT_000c0a70 - 1) != 0) {
        FUN_0001ddd8("IsPowerOfTwo(boundary)");

        FUN_0002a4d0();
      }
      uVar6 = uVar6 * 4 + (DAT_000c0a70 - 1) & -DAT_000c0a70;
      iVar1 = FUN_000221d0(uVar6,"InternalMmapVector");
      FUN_0001f840(iVar1,*param_1,param_1[2] << 2);
      FUN_00022258(*param_1,param_1[1]);
      uVar4 = param_1[2];
      *param_1 = iVar1;
      param_1[1] = uVar6;
    }
    else {
      iVar1 = *param_1;
    }
    param_1[2] = uVar4 + 1;
    FUN_0001f840(iVar1 + uVar4 * 4,param_1 + 3,4);
  }
  return param_1[3];
}

undefined4 *
FUN_00028808(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_000288f0:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");

    FUN_0002a4d0();
  }
  uVar2 = DAT_000c0a70 + 3 & -DAT_000c0a70;
  uVar1 = FUN_000221d0(uVar2,"InternalMmapVector",0);
  FUN_0001f840(uVar1,*param_1,param_1[2] << 2);
  FUN_00022258(*param_1,param_1[1]);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[3] = 0;
  param_1[4] = param_1 + 0xe;
  if (uVar2 < 4000) {
    if (1000 < (uint)param_1[2]) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1fd,"((size_)) <= ((new_capacity))",0,param_1[2],0,1000,0);
    }
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_000288f0;
    uVar2 = DAT_000c0a70 + 3999 & -DAT_000c0a70;
    uVar1 = FUN_000221d0(uVar2,"InternalMmapVector");
    FUN_0001f840(uVar1,*param_1,param_1[2] << 2);
    FUN_00022258(*param_1,param_1[1]);
    *param_1 = uVar1;
    param_1[1] = uVar2;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  FUN_00020818(param_1 + 0xe);
  param_1[0x1a] = param_2;
  param_1[0x1b] = param_3;
  param_1[0x1c] = param_4;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  return param_1;
}

int * FUN_0002893c(int *param_1,int param_2)

{
  code *pcVar1;

  pcVar1 = *(code **)(param_2 + 0x74);
  *param_1 = param_2;
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  return param_1;
}

int * FUN_0002894c(int *param_1)

{
  if (*(code **)(*param_1 + 0x78) != (code *)0x0) {
    (**(code **)(*param_1 + 0x78))();
  }
  return param_1;
}

undefined4 FUN_00028960(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  local_1c = 0;
  local_24 = param_3;
  uStack_20 = param_3;
  __asan_backtrace_pcinfo(*(undefined4 *)(param_1 + 8),param_2,0x28ac1,&DAT_0002895d,&local_24);
  uVar1 = 1;
  if (local_1c == 0) {
    __asan_backtrace_syminfo
              (*(undefined4 *)(param_1 + 8),param_2,&LAB_00028bd4_1,&DAT_0002895d,&local_24);
    uVar1 = 0;
    if (local_1c != 0) {
      uVar1 = 1;
    }
  }
  return uVar1;
}

undefined4 FUN_000289c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  __asan_backtrace_syminfo
            (*(undefined4 *)(param_1 + 8),param_2,&LAB_00028bb0_1,&DAT_0002895d,param_3);
  return 1;
}

int FUN_00028a50(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_1c;
  int local_18;
  uint local_14;

  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  iVar1 = __asan_cplus_demangle_v3_callback(param_1,3,&LAB_000289e4_1,&local_1c);
  if (iVar1 == 0) {
    if (local_1c != 0) {
      FUN_00019314(local_1c,0);
    }
  }
  else {
    if (local_14 < local_18 + 0x40U) {
      iVar1 = local_1c;
    }
    else {
      iVar1 = FUN_0001f954(local_1c);
      FUN_00019314(local_1c,0);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  if (param_2 == 0) {
    return 0;
  }
  iVar1 = FUN_0001f954(param_1);
  return iVar1;
}

undefined4 FUN_00028ac0(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_5 != 0) {
    iVar3 = param_1[1];
    if (iVar3 == 0) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_libbacktrace.cc"
                   ,0x5c,"((last)) != (0)",param_4,0,0);
    }
    if (param_1[2] != 0) {
      iVar3 = FUN_000284e4(param_2);
      iVar2 = *param_1;
      FUN_000284b0(iVar3 + 4,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),
                   *(undefined4 *)(iVar2 + 0x10));
      *(int *)param_1[1] = iVar3;
      param_1[1] = iVar3;
    }
    if (param_2 != *(int *)(*param_1 + 4)) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_libbacktrace.cc"
                   ,0x65,"((addr)) == ((first->info.address))",0,param_2,0,*(int *)(*param_1 + 4),0)
      ;
    }
    if (param_2 != *(int *)(iVar3 + 4)) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_libbacktrace.cc"
                   ,0x66,"((addr)) == ((last->info.address))",0,param_2,0,*(int *)(iVar3 + 4),0);
    }
    uVar1 = FUN_00028a50(param_5,1);
    *(undefined4 *)(iVar3 + 0x14) = uVar1;
    if (param_3 != 0) {
      uVar1 = FUN_0001f954(param_3);
      *(undefined4 *)(iVar3 + 0x1c) = uVar1;
    }
    iVar2 = param_1[2];
    *(undefined4 *)(iVar3 + 0x20) = param_4;
    param_1[2] = iVar2 + 1;
  }
  return 0;
}

void FUN_00028cac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = __asan_backtrace_create_state("/proc/self/exe",0,&DAT_0002895d,0,param_4);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_00018ff0(param_1,0xc);
    puVar2[2] = iVar1;
    *puVar2 = &PTR_FUN_00028960_1_00054644;
    puVar2[1] = 0;
  }
  return;
}

int FUN_00028cec(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1[2] == 0) {
    return 0;
  }
  uVar3 = 0;
  while( true ) {
    iVar1 = FUN_0001b0c0(*param_1 + uVar3 * 0x30,param_2);
    uVar2 = param_1[2];
    if (iVar1 != 0) {
      if (uVar2 <= uVar3) {

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x2f9,"((i)) < ((modules_.size()))",0,uVar3,0,uVar2,0);
      }
      return *param_1 + uVar3 * 0x30;
    }
    uVar3 = uVar3 + 1;
    if (uVar2 <= uVar3) break;
    if (uVar2 <= uVar3) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x2f9,"((i)) < ((modules_.size()))",0,uVar3,0,uVar2,0);
    }
  }
  return 0;
}

int FUN_00028d88(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int local_2c [2];

  uVar4 = 0;
  do {
    local_2c[0] = 0;
    iVar1 = FUN_000225b0(param_1[2],param_2 + uVar4,(param_3 + -1) - uVar4,local_2c,0);
    if (iVar1 == 0) {
LAB_00028e10:
      FUN_00023d54("WARNING: Can\'t read from symbolizer at fd %d\n",param_1[2]);
      return 0;
    }
    uVar4 = uVar4 + local_2c[0];
    puVar3 = param_2 + uVar4;
    if (local_2c[0] == 0) goto LAB_00028e10;
    if (*(code **)*param_1 == (code *)&LAB_00029810_1) {
      if (((1 < uVar4) && (puVar3[-1] == '\n')) && (puVar3[-2] == '\n')) goto LAB_00028e04;
    }
    else {
      iVar2 = (**(code **)*param_1)(param_1,param_2,uVar4);
      if (iVar2 != 0) {
        puVar3 = param_2 + uVar4;
        goto LAB_00028e04;
      }
    }
  } while (param_3 != uVar4 + 1);
  FUN_00023d54("WARNING: Symbolizer buffer too small\n");
  puVar3 = param_2;
LAB_00028e04:
  *puVar3 = 0;
  return iVar1;
}

void FUN_00028e48(void)

{
  bool bVar1;
  char cVar2;

  cVar2 = DAT_004c3104;
  do {
    ExclusiveAccess(&DAT_004c3104);
    bVar1 = (bool)hasExclusiveAccess(&DAT_004c3104);
  } while (!bVar1);
  DAT_004c3104 = 1;
  DataMemoryBarrier(0x1b);
  if (cVar2 != '\0') {
    FUN_00018690(&DAT_004c3104);
  }
  if ((DAT_004c3108 == 0) && (DAT_004c3108 = FUN_00029ba4(), DAT_004c3108 == 0)) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_libcdep.cc"
                 ,0x17,"((symbolizer_)) != (0)");
  }
  DataMemoryBarrier(0x1b);
  DAT_004c3104 = 0;
  return;
}

int FUN_00028ec0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0001f920();
  iVar2 = FUN_00019148(iVar1 + 1,0);
  *param_3 = iVar2;
  FUN_0001f840(iVar2,param_1,iVar1);
  iVar2 = param_1 + iVar1;
  *(undefined1 *)(*param_3 + iVar1) = 0;
  if (*(char *)(param_1 + iVar1) != '\0') {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

undefined4 FUN_00028ef0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_14 [2];

  uVar1 = FUN_00028ec0(param_1,param_2,local_14);
  if (local_14[0] != 0) {
    uVar2 = FUN_0001fd84(local_14[0]);
    *param_3 = uVar2;
  }
  FUN_00019314(local_14[0],0);
  return uVar1;
}

undefined4 FUN_00028f1c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_14 [2];

  uVar1 = FUN_00028ec0(param_1,param_2,local_14);
  if (local_14[0] != 0) {
    uVar2 = FUN_0001fd84(local_14[0]);
    *param_3 = uVar2;
  }
  FUN_00019314(local_14[0],0);
  return uVar1;
}

char * FUN_00028f48(int param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  pcVar1 = (char *)FUN_0001fbd8();
  if (pcVar1 == (char *)0x0) {
    iVar3 = FUN_0001fa78(param_1);
    pcVar1 = (char *)(param_1 + iVar3);
  }
  else {
    iVar3 = (int)pcVar1 - param_1;
  }
  iVar2 = FUN_00019148(iVar3 + 1,0);
  *param_3 = iVar2;
  FUN_0001f840(iVar2,param_1,iVar3);
  *(undefined1 *)(*param_3 + iVar3) = 0;
  if (*pcVar1 == '\0') {
    return pcVar1;
  }
  iVar3 = FUN_0001fa78(param_2);
  return pcVar1 + iVar3;
}

void FUN_00028fa0(int param_1)

{
  int *piVar1;
  undefined1 auStack_1c [4];

  FUN_00020828(param_1 + 0x38);
  piVar1 = *(int **)(param_1 + 0x6c);
  if (piVar1 != (int *)0x0) {
    do {
      while( true ) {
        FUN_0002893c(auStack_1c,param_1);
        if (*(code **)(*piVar1 + 8) == (code *)&LAB_00028ce8_1) break;
        (**(code **)(*piVar1 + 8))(piVar1);
        FUN_0002894c(auStack_1c);
        piVar1 = (int *)piVar1[1];
        if (piVar1 == (int *)0x0) goto LAB_00028fec;
      }
      FUN_0002894c(auStack_1c);
      piVar1 = (int *)piVar1[1];
    } while (piVar1 != (int *)0x0);
  }
LAB_00028fec:
  FUN_00020898(param_1 + 0x38);
  return;
}

int FUN_00029000(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_24 [8];

  iVar3 = param_1 + 0x38;
  FUN_00020828(iVar3);
  piVar2 = *(int **)(param_1 + 0x6c);
  if (piVar2 != (int *)0x0) {
    do {
      FUN_0002893c(auStack_24,param_1);
      if ((*(code **)(*piVar2 + 0xc) != (code *)&LAB_0002980c_1) &&
         (iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,param_2), iVar1 != 0)) {
        FUN_0002894c(auStack_24);
        FUN_00020898(iVar3);
        return iVar1;
      }
      FUN_0002894c(auStack_24);
      piVar2 = (int *)piVar2[1];
    } while (piVar2 != (int *)0x0);
  }
  iVar1 = FUN_00029ba0(param_1,param_2);
  FUN_00020898(iVar3);
  return iVar1;
}

void FUN_00029080(int param_1)

{
  FUN_00021e90(param_1 + 0x14);
  FUN_00021f50(param_1 + 0x24);
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0001ddd8("modules_.size() > 0");

    FUN_0002a4d0();
  }
  *(undefined1 *)(param_1 + 0x34) = 1;
  return;
}

void FUN_000290b0(int param_1,undefined4 param_2)

{
  int iVar1;

  if (*(char *)(param_1 + 0x34) == '\0') {
    FUN_00029080();
    iVar1 = FUN_00028cec(param_1 + 0x14,param_2);
    if (iVar1 != 0) {
      return;
    }
  }
  else {
    iVar1 = FUN_00028cec(param_1 + 0x14);
    if (iVar1 != 0) {
      return;
    }
    FUN_00029080(param_1);
    iVar1 = FUN_00028cec(param_1 + 0x14,param_2);
    if (iVar1 != 0) {
      return;
    }
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    return;
  }
  FUN_00028cec(param_1 + 0x24,param_2);
  return;
}

bool FUN_00029104(undefined4 param_1,int param_2,undefined4 *param_3,int *param_4,
                 undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_000290b0();
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = puVar1[1];
    uVar3 = puVar1[3];
    *param_3 = *puVar1;
    *param_4 = param_2 - iVar2;
    *param_5 = uVar3;
  }
  return puVar1 != (undefined4 *)0x0;
}

undefined4 FUN_00029128(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = param_1 + 0x38;
  FUN_00020828(iVar3);
  puVar1 = (undefined4 *)FUN_000290b0(param_1,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00020898(iVar3);
    return 0;
  }
  uVar2 = *puVar1;
  *param_4 = param_2 - puVar1[1];
  if (param_3 != (undefined4 *)0x0) {
    uVar2 = FUN_000285a8(param_1,uVar2);
    *param_3 = uVar2;
  }
  FUN_00020898(iVar3);
  return 1;
}

int FUN_0002917c(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_24 [8];

  FUN_00020828(param_1 + 0x38);
  iVar1 = FUN_000284e4(param_2);
  puVar2 = (undefined4 *)FUN_000290b0(param_1,param_2);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_000284b0(iVar1 + 4,*puVar2,param_2 - puVar2[1],puVar2[3]);
    puVar2 = *(undefined4 **)(param_1 + 0x6c);
    if (puVar2 != (undefined4 *)0x0) {
      do {
        FUN_0002893c(auStack_24,param_1);
        iVar3 = (**(code **)*puVar2)(puVar2,param_2,iVar1);
        if (iVar3 != 0) {
          FUN_0002894c(auStack_24);
          break;
        }
        FUN_0002894c(auStack_24);
        puVar2 = (undefined4 *)puVar2[1];
      } while (puVar2 != (undefined4 *)0x0);
    }
  }
  FUN_00020898(param_1 + 0x38);
  return iVar1;
}

int FUN_000291f4(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined1 auStack_24 [4];

  iVar4 = param_1 + 0x38;
  FUN_00020828(iVar4);
  puVar1 = (undefined4 *)FUN_000290b0(param_1,param_2);
  iVar2 = 0;
  if (puVar1 == (undefined4 *)0x0) {
LAB_00029274:
    FUN_00020898(iVar4);
    return iVar2;
  }
  uVar5 = *puVar1;
  iVar2 = puVar1[1];
  uVar3 = puVar1[3];
  FUN_0002853c(param_3);
  uVar5 = FUN_0001f954(uVar5);
  piVar6 = *(int **)(param_1 + 0x6c);
  param_3[1] = param_2 - iVar2;
  param_3[2] = uVar3;
  *param_3 = uVar5;
  if (piVar6 != (int *)0x0) {
    do {
      FUN_0002893c(auStack_24,param_1);
      iVar2 = (**(code **)(*piVar6 + 4))(piVar6,param_2,param_3);
      if (iVar2 != 0) {
        FUN_0002894c(auStack_24);
        goto LAB_00029274;
      }
      FUN_0002894c(auStack_24);
      piVar6 = (int *)piVar6[1];
    } while (piVar6 != (int *)0x0);
  }
  FUN_00020898(iVar4);
  return 1;
}

void FUN_00029294(undefined4 param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int *local_38;
  char *local_30;
  byte *local_2c [2];

  bVar1 = true;
  local_38 = param_2;
  while( true ) {
    local_30 = (char *)0x0;
    uVar2 = FUN_00028ec0(param_1,"\n",&local_30);
    if (local_30 == (char *)0x0) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_libcdep.cc"
                   ,300,"((function_name)) != (0)",0,0,0);
    }
    if (*local_30 == '\0') {
      FUN_00019314(local_30);
      return;
    }
    if (bVar1) {
      piVar4 = param_2;
    }
    else {
      piVar4 = (int *)FUN_000284e4(param_2[1]);
      FUN_000284b0(piVar4 + 1,param_2[2],param_2[3],param_2[4]);
      *local_38 = (int)piVar4;
      local_38 = piVar4;
    }
    piVar4[5] = (int)local_30;
    local_2c[0] = (byte *)0x0;
    param_1 = FUN_00028ec0(uVar2,"\n",local_2c);
    if (local_2c[0] == (byte *)0x0) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_libcdep.cc"
                   ,0x10d,"((file_line_info)) != (0)",0,0,0);
    }
    iVar3 = FUN_0001fa78(local_2c[0]);
    if (iVar3 != 0) break;
LAB_00029362:
    FUN_00019314(local_2c[0],0);
    iVar3 = FUN_0001f9a0(piVar4[5],&DAT_000403d0);
    if (iVar3 == 0) {
      FUN_00019314(piVar4[5],0);
      piVar4[5] = 0;
    }
    iVar3 = FUN_0001f9a0(piVar4[7],&DAT_000403d0);
    if (iVar3 == 0) {
      FUN_00019314(piVar4[7],0);
      piVar4[7] = 0;
    }
    bVar1 = false;
  }
  iVar8 = 2;
  pbVar6 = local_2c[0] + iVar3 + -1;
  if (pbVar6 <= local_2c[0]) goto LAB_000293a0;
LAB_00029318:
  do {
    pbVar7 = pbVar6;
    uVar5 = (uint)*pbVar7;
    if (9 < uVar5 - 0x30) goto LAB_0002932e;
    pbVar6 = pbVar7 + -1;
  } while (pbVar7 + -1 != local_2c[0]);
  uVar5 = (uint)pbVar7[-1];
  pbVar7 = local_2c[0];
LAB_0002932e:
  do {
    if ((uVar5 != 0x3a) || (9 < pbVar7[1] - 0x30)) {
LAB_00029358:
      FUN_00028ec0(local_2c[0],"",piVar4 + 7);
      goto LAB_00029362;
    }
    piVar4[9] = piVar4[8];
    iVar3 = FUN_0001fd84(pbVar7 + 1);
    piVar4[8] = iVar3;
    *pbVar7 = 0;
    if (iVar8 == 1) goto LAB_00029358;
    pbVar6 = pbVar7 + -1;
    iVar8 = 1;
    if (local_2c[0] < pbVar6) goto LAB_00029318;
LAB_000293a0:
    uVar5 = (uint)*pbVar6;
    pbVar7 = pbVar6;
  } while( true );
}

void FUN_00029448(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_00028ec0(param_1,"\n",param_2 + 0x14);
  uVar1 = FUN_00028f1c(uVar1," ",param_2 + 0x18);
  FUN_00028f1c(uVar1,"\n",param_2 + 0x1c,param_4);
  return;
}

void FUN_0002947c(undefined4 *param_1,char *param_2,undefined1 param_3,undefined4 param_4)

{
  param_1[1] = param_2;
  *(undefined1 *)((int)param_1 + 0x4016) = param_3;
  *param_1 = &DAT_00054670;
  param_1[0x1004] = 0;
  *(undefined2 *)(param_1 + 0x1005) = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  if (param_2 == (char *)0x0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_libcdep.cc"
                 ,399,"((path_)) != (0)",param_4,0,0);
  }
  if (*param_2 == '\0') {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_libcdep.cc"
                 ,400,"((path_[0])) != ((\'\\0\'))",0,0,0);
  }
  return;
}

undefined4 * FUN_000294fc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  *param_1 = &PTR_FUN_000297b8_1_00054684;
  param_1[1] = 0;
  puVar1 = (undefined4 *)FUN_00018ff0(param_3,0x4018);
  FUN_0002947c(puVar1,param_2,0);
  *puVar1 = &DAT_0005465c;
  param_1[2] = puVar1;
  return param_1;
}

int FUN_00029540(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  char *local_44;
  int local_40;
  undefined4 uStack_3c;

  if (param_1[2] != -1) {
    thunk_FUN_000204b4();
  }
  if (param_1[3] != -1) {
    thunk_FUN_000204b4();
  }
  iVar1 = FUN_000205fc(param_1[1]);
  if (iVar1 == 0) {
    if (*(char *)((int)param_1 + 0x4015) == '\0') {
      FUN_00023d54("WARNING: invalid path to external symbolizer!\n");
      *(undefined1 *)((int)param_1 + 0x4015) = 1;
      return 0;
    }
  }
  else {
    FUN_0001f8b0(&local_58,0,8);
    FUN_0001f8b0(&local_50,0,8);
    piVar3 = (int *)0x0;
    iVar1 = 0;
    piVar4 = &local_48;
    while (iVar2 = pipe(piVar4), iVar2 != -1) {
      iVar2 = *piVar4;
      if ((2 < iVar2) && (iVar2 = piVar4[1], 2 < iVar2)) {
        if (piVar3 != (int *)0x0) {
          if (iVar1 != 0) {
            piVar5 = &local_48;
            do {
              if (piVar5 != piVar3) {
                FUN_000204b4(*piVar5);
                FUN_000204b4(piVar5[1]);
              }
              piVar5 = piVar5 + 2;
            } while (piVar5 != &local_48 + iVar1 * 2);
          }
          local_58 = *piVar3;
          local_50 = *piVar4;
          local_4c = piVar4[1];
          local_54 = piVar3[1];
          if (*(char *)((int)param_1 + 0x4016) != '\0') {

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_posix_libcdep.cc"
                         ,0xde,"((0 && \"unimplemented\")) != (0)",local_54,0,0);
          }
          iVar1 = param_1[1];
          if (*(code **)(*param_1 + 4) == (code *)&LAB_00029ff8_1) {
            local_40 = param_1[0x1006];
            local_44 = "-iCfe";
            uStack_3c = 0;
            local_48 = iVar1;
          }
          else {
            (**(code **)(*param_1 + 4))(param_1,iVar1,&local_48);
            iVar1 = param_1[1];
          }
          iVar1 = FUN_000233b8(iVar1,&local_48,local_50,local_54,0xffffffff);
          if (iVar1 < 0) {
            FUN_000204b4(local_58);
            FUN_000204b4(local_4c);
            return 0;
          }
          param_1[2] = local_58;
          param_1[3] = local_4c;
          if (iVar1 == 0) {

            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_posix_libcdep.cc"
                         ,0xef,"((pid)) > ((0))",local_4c,0,0);
          }
          FUN_00022d3c(10);
          iVar1 = FUN_00023484(iVar1);
          if (iVar1 == 0) {
            FUN_00023d54("WARNING: external symbolizer didn\'t start up correctly!\n");
            return 0;
          }
          return iVar1;
        }
        piVar3 = piVar4;
      }
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 2;
      if (iVar1 == 5) {
        if (piVar3 == (int *)0x0) {

          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_posix_libcdep.cc"
                       ,0x87,"((infd)) != (0)",iVar2,0,0);
        }

        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_posix_libcdep.cc"
                     ,0x88,"((outfd)) != (0)",iVar2,0,0);
      }
    }
    if (iVar1 != 0) {
      piVar3 = &local_48;
      do {
        piVar4 = piVar3 + 2;
        FUN_000204b4(*piVar3);
        FUN_000204b4(piVar3[1]);
        piVar3 = piVar4;
      } while (&local_48 + iVar1 * 2 != piVar4);
    }
    piVar3 = __errno_location();
    FUN_00023d54("WARNING: Can\'t create a socket pair to start external symbolizer (errno: %d)\n",
                 *piVar3);
  }
  return 0;
}

undefined4 FUN_00029564(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_14;

  if (param_3 == 0) {
    return 1;
  }
  iStack_14 = 0;
  iVar1 = FUN_000225d0(*(undefined4 *)(param_1 + 0xc),param_2,param_3,&iStack_14,0);
  if ((iVar1 == 0) || (iStack_14 != param_3)) {
    FUN_00023d54("WARNING: Can\'t write to symbolizer at fd %d\n",*(undefined4 *)(param_1 + 0xc));
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

undefined4 FUN_0002956a(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;

  local_14 = 0;
  iVar1 = FUN_000225d0(*(undefined4 *)(param_1 + 0xc),param_2,param_3,&local_14,0);
  if ((iVar1 == 0) || (local_14 != param_3)) {
    FUN_00023d54("WARNING: Can\'t write to symbolizer at fd %d\n",*(undefined4 *)(param_1 + 0xc));
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

int * FUN_000295a0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1[2] != -1) && (param_1[3] != -1)) {
    uVar1 = FUN_0001fa78(param_2);
    iVar2 = FUN_00029564(param_1,param_2,uVar1);
    if (iVar2 != 0) {
      if (*(code **)(*param_1 + 8) == (code *)&LAB_00028e40_1) {
        iVar2 = FUN_00028d88();
      }
      else {
        iVar2 = (**(code **)(*param_1 + 8))(param_1,param_1 + 4,0x4000);
      }
      if (iVar2 != 0) {
        return param_1 + 4;
      }
    }
  }
  return (int *)0x0;
}

int FUN_000295f4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  if (*(char *)(param_1 + 0x4014) == '\0') {
    uVar4 = *(undefined4 *)(param_1 + 4);
    iVar1 = FUN_0001b26c();
    if (((iVar1 != 0) && (iVar2 = FUN_0001af1c(uVar4), iVar2 != 0)) &&
       (iVar1 = FUN_0001f9a0(iVar1,iVar2), iVar1 == 0)) {
      FUN_00023d54("WARNING: Symbolizer was blocked from starting itself!\n");
      *(undefined1 *)(param_1 + 0x4014) = 1;
      return 0;
    }
    if (*(uint *)(param_1 + 0x4010) < 5) {
      do {
        iVar1 = FUN_000295a0(param_1,param_2);
        if (iVar1 != 0) {
          return iVar1;
        }
        FUN_00029540(param_1);
        uVar3 = *(uint *)(param_1 + 0x4010) + 1;
        *(uint *)(param_1 + 0x4010) = uVar3;
      } while (uVar3 < 5);
    }
    if (*(char *)(param_1 + 0x4014) == '\0') {
      FUN_00023d54("WARNING: Failed to use and restart external symbolizer!\n");
      *(undefined1 *)(param_1 + 0x4014) = 1;
      return 0;
    }
  }
  return 0;
}

undefined4 FUN_00029688(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;

  if (param_3 == 0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_libcdep.cc"
                 ,0x173,"((module_name)) != (0)",param_4,0,0);
  }
  if (param_2 == 0) {
    pcVar4 = "";
  }
  else {
    pcVar4 = "DATA ";
  }
  if (param_5 == 0) {
    iVar1 = FUN_00023b8c(param_1 + 0xc,0x4000,"%s\"%s\" 0x%zx\n",pcVar4,param_3,param_4);
  }
  else {
    switch(param_5) {
    case 1:
      pcVar3 = "i386";
      break;
    case 2:
      pcVar3 = "x86_64";
      break;
    case 3:
      pcVar3 = "x86_64h";
      break;
    case 4:
      pcVar3 = "armv6";
      break;
    case 5:
      pcVar3 = "armv7";
      break;
    case 6:
      pcVar3 = "armv7s";
      break;
    case 7:
      pcVar3 = "armv7k";
      break;
    case 8:
      pcVar3 = "arm64";
      break;
    default:

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x2a9,"((0 && \"Invalid module arch\")) != (0)",pcVar4,0,0);
    }
    iVar1 = FUN_00023b8c(param_1 + 0xc,0x4000,"%s\"%s:%s\" 0x%zx\n",pcVar4,param_3,pcVar3,param_4);
  }
  if (iVar1 < 0x4000) {
    uVar2 = FUN_000295f4(*(undefined4 *)(param_1 + 8),param_1 + 0xc);
    return uVar2;
  }
  FUN_00023d54("WARNING: Command buffer too small");
  return 0;
}

bool FUN_000297b8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_00029688(param_1,0,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),
                       *(undefined4 *)(param_3 + 0x10));
  if (iVar1 != 0) {
    FUN_00029294(iVar1,param_3);
  }
  return iVar1 != 0;
}

bool FUN_000297dc(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = FUN_00029688(param_1,1,*param_3,param_3[1],param_3[2]);
  if (iVar1 != 0) {
    FUN_00029448(iVar1,param_3);
    param_3[6] = (param_3[6] + param_2) - param_3[1];
  }
  return iVar1 != 0;
}

undefined4 FUN_000298f0(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;

  pcVar1 = DAT_004c310c;
  if (DAT_004c310c == (code *)0x0) {
    return 0;
  }
  uVar2 = FUN_0001fa78();
  uVar2 = (*pcVar1)(param_1,uVar2,0,0,0);
  return uVar2;
}

char * FUN_00029ba0(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;

  if ((param_2 == (char *)0x0) ||
     ((((*param_2 != '_' || (param_2[1] != 'T')) ||
       (pcVar1 = (char *)FUN_000298f0(), pcVar1 == (char *)0x0)) &&
      (pcVar1 = (char *)__cxa_demangle(param_2,0,0,0,param_4), pcVar1 == (char *)0x0)))) {
    return param_2;
  }
  return pcVar1;
}

undefined4 FUN_00029ba4(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;

  if (DAT_000c2aa8 == '\0') {
    if (1 < DAT_000c2a84) {
      FUN_00023d54("Symbolizer is disabled.\n");
      uVar5 = 0;
      puVar6 = (undefined4 *)0x0;
      goto LAB_00029bc8;
    }
LAB_00029bc4:
    puVar6 = (undefined4 *)0x0;
    uVar5 = 0;
  }
  else {
    iVar2 = FUN_000190f8();
    if (iVar2 == 0) {
      puVar6 = (undefined4 *)FUN_00018ff0(&DAT_004c30fc,0x4008);
      puVar6[1] = 0;
      *puVar6 = &PTR_FUN_0002a074_1_000546b4;
      if (1 < DAT_000c2a84) {
        FUN_00023d54("Using internal symbolizer.\n");
      }
    }
    else {
      if (1 < DAT_000c2a84) {
        FUN_00023d54("Cannot use internal symbolizer: out of memory\n");
      }
      puVar6 = (undefined4 *)FUN_00028cac(&DAT_004c30fc);
      pcVar4 = DAT_000c2aac;
      if (puVar6 == (undefined4 *)0x0) {
        if (DAT_000c2aac == (char *)0x0) {
          pcVar3 = "";
        }
        else {
          pcVar3 = (char *)FUN_0001af1c(DAT_000c2aac);
          if (*pcVar4 == '\0') {
            if (1 < DAT_000c2a84) {
              FUN_00023d54("External symbolizer is explicitly disabled.\n");
              uVar5 = 0;
              goto LAB_00029bc8;
            }
            goto LAB_00029bc4;
          }
        }
        iVar2 = FUN_0001f9a0(pcVar3,"llvm-symbolizer");
        if (iVar2 == 0) {
          if (1 < DAT_000c2a84) {
            FUN_00023d54("Using llvm-symbolizer at user-specified path: %s\n",pcVar4);
          }
LAB_00029cc6:
          puVar6 = (undefined4 *)FUN_00018ff0(&DAT_004c30fc,0x400c);
          FUN_000294fc(puVar6,pcVar4,&DAT_004c30fc);
          if (puVar6 == (undefined4 *)0x0) goto LAB_00029bc4;
        }
        else {
          iVar2 = FUN_0001f9a0(pcVar3,&DAT_00040800);
          if (iVar2 == 0) {
            FUN_00023d54("ERROR: Using `atos` is only supported on Darwin.\n");

            FUN_0002a4d0();
          }
          iVar2 = FUN_0001f9a0(pcVar3,"addr2line");
          if (iVar2 == 0) {
            if (1 < DAT_000c2a84) {
              FUN_00023d54("Using addr2line at user-specified path: %s\n",pcVar4);
            }
            puVar6 = (undefined4 *)FUN_00018ff0(&DAT_004c30fc,0x1c);
            puVar6[1] = 0;
            puVar6[2] = pcVar4;
            puVar6[3] = &DAT_004c30fc;
            puVar6[4] = 0;
            *puVar6 = &PTR_LAB_0002a0f8_1_0005469c;
            puVar6[5] = 0;
            puVar6[6] = 0;
            if (DAT_000c0a70 == 0) {
              DAT_000c0a70 = FUN_000212fc();
            }
            if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_00029ed0:
              FUN_0001ddd8("IsPowerOfTwo(boundary)");

              FUN_0002a4d0();
            }
            uVar7 = DAT_000c0a70 + 3 & -DAT_000c0a70;
            uVar5 = FUN_000221d0(uVar7,"InternalMmapVector");
            FUN_0001f840(uVar5,puVar6[4],puVar6[6] << 2);
            FUN_00022258(puVar6[4],puVar6[5]);
            puVar6[4] = uVar5;
            puVar6[5] = uVar7;
            if (uVar7 < 0x40) {
              uVar7 = puVar6[6];
              if (0x10 < uVar7) {

                FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                             ,0x1fd,"((size_)) <= ((new_capacity))",uVar7,uVar7,0,0x10,0);
              }
              if (DAT_000c0a70 == 0) {
                DAT_000c0a70 = FUN_000212fc();
              }
              if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_00029ed0;
              uVar7 = DAT_000c0a70 + 0x3f & -DAT_000c0a70;
LAB_00029dbc:
              uVar5 = FUN_000221d0(uVar7,"InternalMmapVector");
              FUN_0001f840(uVar5,puVar6[4],puVar6[6] << 2);
              FUN_00022258(puVar6[4],puVar6[5]);
              puVar6[4] = uVar5;
              puVar6[5] = uVar7;
            }
          }
          else {
            if (pcVar4 != (char *)0x0) {
              FUN_00023d54("ERROR: External symbolizer path is set to \'%s\' which isn\'t a known symbolizer. Please set the path to the llvm-symbolizer binary or other known tool.\n"
                           ,pcVar4);

              FUN_0002a4d0();
            }
            pcVar4 = (char *)FUN_0001e3d0("llvm-symbolizer");
            if (pcVar4 != (char *)0x0) {
              if (1 < DAT_000c2a84) {
                FUN_00023d54("Using llvm-symbolizer found at: %s\n",pcVar4);
              }
              goto LAB_00029cc6;
            }
            if ((DAT_000c2ab0 == '\0') || (iVar2 = FUN_0001e3d0("addr2line"), iVar2 == 0))
            goto LAB_00029bc4;
            if (1 < DAT_000c2a84) {
              FUN_00023d54("Using addr2line found at: %s\n",iVar2);
            }
            puVar6 = (undefined4 *)FUN_00018ff0(&DAT_004c30fc,0x1c);
            puVar6[1] = 0;
            puVar6[4] = 0;
            puVar6[2] = iVar2;
            puVar6[3] = &DAT_004c30fc;
            *puVar6 = &PTR_LAB_0002a0f8_1_0005469c;
            puVar6[5] = 0;
            puVar6[6] = 0;
            if (DAT_000c0a70 == 0) {
              DAT_000c0a70 = FUN_000212fc();
            }
            if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_00029ed0;
            uVar7 = DAT_000c0a70 + 3 & -DAT_000c0a70;
            uVar5 = FUN_000221d0(uVar7,"InternalMmapVector");
            FUN_0001f840(uVar5,puVar6[4],puVar6[6] << 2);
            FUN_00022258(puVar6[4],puVar6[5]);
            puVar6[4] = uVar5;
            puVar6[5] = uVar7;
            if (uVar7 < 0x40) {
              if (0x10 < (uint)puVar6[6]) {

                FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                             ,0x1fd,"((size_)) <= ((new_capacity))",0,puVar6[6],0,0x10,0);
              }
              if (DAT_000c0a70 == 0) {
                DAT_000c0a70 = FUN_000212fc();
              }
              if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_00029ed0;
              uVar7 = DAT_000c0a70 + 0x3f & -DAT_000c0a70;
              goto LAB_00029dbc;
            }
          }
        }
        uVar5 = 1;
        puVar6[1] = 0;
        goto LAB_00029bc8;
      }
      if (1 < DAT_000c2a84) {
        FUN_00023d54("Using libbacktrace symbolizer.\n");
      }
    }
    uVar5 = 1;
    puVar6[1] = 0;
  }
LAB_00029bc8:
  uVar1 = FUN_00018ff0(&DAT_004c30fc,0x80);
  FUN_00028808(uVar1,uVar5,puVar6,puVar6);
  return uVar1;
}

int FUN_0002a034(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = __sanitizer_symbolize_data(*param_3,param_2,param_3[1],0,param_1 + 8,0x4000);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00029448(param_1 + 8,param_3);
  param_3[6] = (param_3[6] + param_2) - param_3[1];
  return iVar1;
}

int FUN_0002a074(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = __sanitizer_symbolize_code
                    (*(undefined4 *)(param_3 + 8),0x4000,*(undefined4 *)(param_3 + 0xc),0,
                     param_1 + 8,0x4000);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00029294(param_1 + 8,param_3);
  return iVar1;
}

undefined4 FUN_0002a44c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = 0;
  piVar1 = &DAT_004c3110;
  do {
    if (*piVar1 == 0) {
      (&DAT_004c3110)[iVar2] = param_1;
      return 1;
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 != 5);
  return 0;
}

undefined4 FUN_0002a484(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = 0;
  piVar2 = &DAT_004c3110;
  do {
    if (*piVar2 == param_1) {
      FUN_0001f860(&DAT_004c3110 + iVar1,&DAT_004c3114 + iVar1,(4 - iVar1) * 4);
      DAT_004c3120 = 0;
      return 1;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 5);
  return 0;
}

void FUN_0002a4d0(void)

{
  undefined1 *puVar1;
  undefined1 *extraout_r3;
  undefined4 *puVar2;
  bool bVar3;

  if (DAT_004c3124 != (code *)0x0) {
    (*DAT_004c3124)();
  }
  puVar2 = &DAT_004c3120;
  do {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)();
    }
    bVar3 = puVar2 != &DAT_004c3110;
    puVar2 = puVar2 + -1;
  } while (bVar3);
  puVar1 = &DAT_000c2aa8;
  if (DAT_000c2b44 != '\0') {
    FUN_00022d48();
    puVar1 = extraout_r3;
  }

  FUN_000205c4(*(undefined4 *)(puVar1 + 0x98));
}

void FUN_0002a528(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined4 param_6,undefined4 param_7)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x4c312c);
    iVar3 = DAT_004c312c + 1;
    bVar2 = (bool)hasExclusiveAccess(0x4c312c);
  } while (!bVar2);
  DataMemoryBarrier(0x1b);
  if (10 < DAT_004c312c) {
    DAT_004c312c = iVar3;
    sleep(2);

    pcVar1 = (code *)software_udf(0xff,0x2a594);
    (*pcVar1)();
  }
  DAT_004c312c = iVar3;
  if (DAT_004c3128 != (code *)0x0) {
    (*DAT_004c3128)();
  }
  FUN_00023d54("Sanitizer CHECK failed: %s:%d %s (%lld, %lld)\n",param_1,param_2,param_3,param_5,
               param_6,param_7);

  FUN_0002a4d0();
}

void __sanitizer_set_death_callback(undefined4 param_1)

{
  DAT_004c3124 = param_1;
  return;
}

void FUN_0002a6e4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((char)param_1[0x1a] != '\0') {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                 ,0x38,"((false)) == ((detached))",param_4,0,1,0);
  }
  if (param_1[0x19] != 3) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                 ,0x39,"((ThreadStatusFinished)) == ((status))",0,3,0,param_1[0x19],0);
  }
  param_1[8] = 0;
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 4);
  param_1[0x19] = 4;
  if (UNRECOVERED_JUMPTABLE == (code *)&LAB_0002b1b4_1) {
    return;
  }


  (*UNRECOVERED_JUMPTABLE)();
  return;
}

uint FUN_0002a9c4(undefined4 *param_1,int param_2,undefined1 param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;

  puVar7 = param_1 + 4;
  FUN_00020828(puVar7);
  if (param_1[0x1b] == 0) {
    uVar6 = param_1[0x10];
    if ((uint)param_1[1] <= uVar6) {
      FUN_00023d54("%s: Thread limit (%u threads) exceeded. Dying.\n",DAT_00055380);

      FUN_0002a4d0();
    }
    param_1[0x10] = uVar6 + 1;
    piVar1 = (int *)(*(code *)*param_1)(uVar6);
    iVar3 = param_1[0x17];
    *(int **)(iVar3 + uVar6 * 4) = piVar1;
    if (piVar1 == (int *)0x0) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                   ,0x9c,"((tctx)) != ((0))",iVar3,0,0);
    }
  }
  else {
    piVar1 = (int *)param_1[0x1c];
    iVar3 = piVar1[0x1c];
    param_1[0x1c] = iVar3;
    if (iVar3 == 0) {
      param_1[0x1d] = 0;
    }
    uVar6 = piVar1[1];
    param_1[0x1b] = param_1[0x1b] + -1;
  }
  if (uVar6 == 0xffffffff) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                 ,0x9d,"((tid)) != ((kUnknownTid))",0,0xffffffff,0,0xffffffff,0);
  }
  if ((uint)param_1[1] <= uVar6) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                 ,0x9e,"((tid)) < ((max_threads_))",0,uVar6,0,param_1[1],0);
  }
  iVar3 = piVar1[0x19];
  if (iVar3 != 0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                 ,0x9f,"((tctx->status)) == ((ThreadStatusInvalid))",iVar3,iVar3,0,0);
  }
  uVar4 = param_1[0x14] + 1;
  param_1[0x14] = uVar4;
  if ((uint)param_1[0x15] < uVar4) {
    uVar2 = param_1[0x15] + 1;
    param_1[0x15] = uVar2;
    if (uVar4 != uVar2) {

      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                   ,0xa3,"((alive_threads_)) == ((max_alive_threads_))",0,uVar4,0,uVar2,0);
    }
  }
  uVar4 = param_1[0x12];
  iVar5 = param_1[0x13];
  iVar3 = piVar1[1];
  param_1[0x12] = uVar4 + 1;
  param_1[0x13] = iVar5 + (uint)(0xfffffffe < uVar4);
  piVar1[2] = uVar4;
  piVar1[3] = iVar5;
  piVar1[8] = param_2;
  *(undefined1 *)(piVar1 + 0x1a) = param_3;
  piVar1[0x19] = 1;
  if (iVar3 != 0) {
    piVar1[0x1b] = param_4;
  }
  if (*(code **)(*piVar1 + 0x10) == (code *)&LAB_0002b1c0_1) {
    FUN_00020898(puVar7);
    return uVar6;
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,param_5);
  FUN_00020898(puVar7);
  return uVar6;
}

undefined4 FUN_0002ab98(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar6 = param_1 + 0x10;
  FUN_00020828(iVar6);
  uVar5 = *(uint *)(param_1 + 0x40);
  if (uVar5 != 0) {
    uVar2 = 0;
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0x5c) + uVar2 * 4);
      if (iVar4 != 0) {
        iVar1 = (*param_2)(iVar4,param_3);
        if (iVar1 != 0) {
          uVar3 = *(undefined4 *)(iVar4 + 4);
          FUN_00020898(iVar6);
          return uVar3;
        }
        uVar5 = *(uint *)(param_1 + 0x40);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar5);
  }
  FUN_00020898(iVar6);
  return 0xffffffff;
}

int FUN_0002abe8(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  FUN_000208ec(param_1 + 0x10);
  uVar4 = *(uint *)(param_1 + 0x40);
  if (uVar4 != 0) {
    uVar2 = 0;
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x5c) + uVar2 * 4);
      if (iVar3 != 0) {
        iVar1 = (*param_2)(iVar3,param_3);
        if (iVar1 != 0) {
          return iVar3;
        }
        uVar4 = *(uint *)(param_1 + 0x40);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar4);
  }
  return 0;
}

uint FUN_0002b670(undefined4 param_1)

{
  int iVar1;
  uint local_c [2];

  iVar1 = _Unwind_VRS_Get(param_1,0,0xf,0,local_c);
  if (iVar1 != 0) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_unwind_linux_libcdep.cc"
                 ,0x5e,"((res == _UVRSR_OK && \"_Unwind_VRS_Get failed\")) != (0)");
  }
  return local_c[0] & 0xfffffffe;
}

undefined4 FUN_0002b6b4(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if ((uint)param_2[1] <= *(uint *)(*param_2 + 4)) {

    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_unwind_linux_libcdep.cc"
                 ,0x6d,"((arg->stack->size)) < ((arg->max_depth))",0,*(uint *)(*param_2 + 4),0,
                 param_2[1],0);
  }
  uVar1 = FUN_0002b670();
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if (DAT_000c0a70 <= uVar1) {
    iVar5 = *param_2;
    iVar2 = param_2[1];
    iVar3 = *(int *)(iVar5 + 4);
    iVar4 = iVar3 + 1;
    *(int *)(iVar5 + 4) = iVar4;
    *(uint *)(iVar5 + iVar3 * 4 + 0xc) = uVar1;
    if (iVar4 != iVar2) {
      return 0;
    }
  }
  return 5;
}

bool FUN_0002b984(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = dlsym(0xffffffff,param_1);
  *param_2 = iVar1;
  if (iVar1 == 0) {
    iVar1 = dlsym(0,param_1);
    *param_2 = iVar1;
    return param_3 == param_4;
  }
  return param_3 == param_4;
}

bool FUN_0002b9f4(undefined4 param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6,
                 uint param_7,uint param_8,undefined4 param_9,undefined4 param_10,int *param_11)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;

  uVar4 = param_3 + param_2;
  uVar5 = param_4 + (uint)CARRY4(param_3,param_2);
  uVar6 = param_5 + param_2;
  uVar7 = param_6 + (uint)CARRY4(param_5,param_2);
  if (param_11[3] != 0) {
    iVar8 = *param_11 + param_11[3] * 0x18 + -0x18;
    uVar2 = *(uint *)(iVar8 + 8);
    uVar3 = *(uint *)(iVar8 + 0xc);
    if (((uVar5 == uVar3 && uVar4 == uVar2) ||
        (uVar5 == uVar3 + (0xfffffffe < uVar2) && uVar4 == uVar2 + 1)) &&
       (param_7 == *(uint *)(iVar8 + 0x10))) {
      bVar9 = uVar7 <= uVar3;
      if (uVar3 == uVar7) {
        bVar9 = uVar6 <= uVar2;
      }
      if (bVar9) {
        return true;
      }
      *(uint *)(iVar8 + 8) = uVar6;
      *(uint *)(iVar8 + 0xc) = uVar7;
      return true;
    }
  }
  puVar1 = (uint *)__asan_backtrace_vector_grow(param_1,0x18,param_9,param_10,param_11);
  if (puVar1 != (uint *)0x0) {
    iVar8 = param_11[3];
    *puVar1 = uVar4;
    puVar1[1] = uVar5;
    puVar1[2] = uVar6;
    puVar1[3] = uVar7;
    puVar1[4] = param_7;
    puVar1[5] = param_8;
    param_11[3] = iVar8 + 1;
  }
  return puVar1 != (uint *)0x0;
}

void FUN_0002baa8(undefined4 *param_1,char *param_2)

{
  char acStack_e0 [204];

  snprintf(acStack_e0,200,"%s in %s at %d",param_2,(char *)*param_1,param_1[2] - param_1[1]);
  (*(code *)param_1[5])(param_1[6],acStack_e0,0);
  return;
}

void FUN_0002badc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_2 + 0x1c) != 0) {
    __asan_backtrace_free
              (param_1,*(undefined4 *)(param_2 + 0x20),*(int *)(param_2 + 0x1c) << 2,param_3,param_4
              );
  }
  __asan_backtrace_free
            (param_1,*(undefined4 *)(param_2 + 0x28),*(int *)(param_2 + 0x24) << 2,param_3,param_4);
  return;
}

int FUN_0002bb8c(uint param_1,int param_2,uint param_3,code *param_4,undefined4 param_5,
                undefined4 *param_6,undefined4 *param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  bool bVar9;

  if (param_3 == 0) {
    return 0;
  }
  uVar8 = 0;
  uVar2 = param_3;
  do {
    do {
      uVar1 = uVar2;
      if (uVar1 <= uVar8) {
        return 0;
      }
      uVar4 = uVar1 + uVar8 >> 1;
      puVar7 = (uint *)(param_2 + uVar4 * 0x18);
      bVar9 = puVar7[1] == 0;
      if (puVar7[1] == 0) {
        bVar9 = *puVar7 <= param_1;
      }
      uVar2 = uVar4;
    } while (!bVar9);
    uVar8 = uVar4 + 1;
    bVar9 = puVar7[3] == 0;
    if (puVar7[3] == 0) {
      bVar9 = puVar7[2] <= param_1;
    }
    uVar2 = uVar1;
  } while (bVar9);
  if (((int)(uVar4 * 0x18) >> 3) * -0x55555555 + 1U < param_3) {
    while( true ) {
      bVar9 = puVar7[7] == 0;
      if (puVar7[7] == 0) {
        bVar9 = puVar7[6] <= param_1;
      }
      if (!bVar9) break;
      bVar9 = puVar7[9] == 0;
      if (puVar7[9] == 0) {
        bVar9 = puVar7[8] <= param_1;
      }
      if ((bVar9) ||
         (puVar7 = puVar7 + 6, param_3 <= ((int)puVar7 - param_2 >> 3) * -0x55555555 + 1U)) break;
    }
  }
  puVar6 = (undefined4 *)puVar7[4];
  iVar3 = FUN_0002bb8c(param_1,puVar6[3],puVar6[4],param_4,param_5,param_6,param_7);
  if ((iVar3 == 0) && (iVar3 = (*param_4)(param_5,param_1,*param_6,*param_7,*puVar6), iVar3 == 0)) {
    uVar5 = puVar6[2];
    *param_6 = puVar6[1];
    *param_7 = uVar5;
  }
  return iVar3;
}

uint * FUN_0002bc7c(uint *param_1,int *param_2,uint param_3,uint param_4,code *param_5,
                   undefined4 param_6)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint local_30;
  uint uStack_2c;

  if (((param_4 - 1) + (uint)(param_3 != 0) != 0 || *param_1 <= param_3 - 1) ||
     (puVar2 = (uint *)(param_3 * 0x18 + -0x18 + *param_2),
     param_4 != puVar2[1] || param_3 != *puVar2)) {
    __asan_internal_memset(&local_30,0,0x18);
    uVar3 = 0;
    uVar4 = *param_1;
    do {
      do {
        uVar1 = uVar4;
        if (uVar1 <= uVar3) {
          local_30 = param_3;
          uStack_2c = param_4;
          (*param_5)(param_6,"invalid abbreviation code",0);
          return (uint *)0x0;
        }
        uVar4 = uVar1 + uVar3 >> 1;
        puVar2 = (uint *)(uVar4 * 0x18 + *param_2);
        uVar5 = puVar2[1];
        bVar6 = uVar5 <= param_4;
        if (param_4 == uVar5) {
          bVar6 = *puVar2 <= param_3;
        }
      } while (!bVar6);
      bVar6 = param_4 <= uVar5;
      uVar3 = uVar4 + 1;
      if (uVar5 == param_4) {
        bVar6 = param_3 <= *puVar2;
      }
      uVar4 = uVar1;
    } while (!bVar6);
  }
  return puVar2;
}

undefined4
FUN_0002bd1c(undefined4 param_1,int *param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7,int *param_8)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if ((((param_8[3] == 0) ||
       (iVar4 = (param_8[3] + 0xfffffff) * 0x10, iVar3 = *param_8 + iVar4,
       *(int *)(*param_8 + iVar4) != param_3)) || (*(int *)(iVar3 + 4) != param_4)) ||
     (*(int *)(iVar3 + 8) != param_5)) {
    piVar1 = (int *)__asan_backtrace_vector_grow(param_1,0x10,param_6,param_7,param_8);
    uVar2 = 0;
    if (piVar1 != (int *)0x0) {
      iVar3 = *param_2;
      iVar4 = param_8[3];
      piVar1[1] = param_4;
      *piVar1 = param_3 + iVar3;
      piVar1[2] = param_5;
      uVar2 = 1;
      piVar1[3] = iVar4;
      param_8[3] = iVar4 + 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

bool FUN_0002bd84(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5,
                 int param_6,uint param_7,int param_8,undefined4 param_9,undefined4 param_10,
                 int *param_11)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;

  uVar4 = param_5 + param_2;
  uVar5 = param_6 + (uint)CARRY4(param_5,param_2);
  uVar6 = param_7 + param_2;
  uVar7 = param_8 + (uint)CARRY4(param_7,param_2);
  if (param_11[3] != 0) {
    iVar8 = *param_11 + param_11[3] * 0x18 + -0x18;
    uVar2 = *(uint *)(iVar8 + 8);
    uVar3 = *(uint *)(iVar8 + 0xc);
    if (((uVar5 == uVar3 && uVar4 == uVar2) ||
        (uVar5 == uVar3 + (0xfffffffe < uVar2) && uVar4 == uVar2 + 1)) &&
       (*(uint *)(iVar8 + 0x10) == param_3)) {
      bVar9 = uVar7 <= uVar3;
      if (uVar3 == uVar7) {
        bVar9 = uVar6 <= uVar2;
      }
      if (bVar9) {
        return true;
      }
      *(uint *)(iVar8 + 8) = uVar6;
      *(uint *)(iVar8 + 0xc) = uVar7;
      return true;
    }
  }
  puVar1 = (uint *)__asan_backtrace_vector_grow(param_1,0x18,param_9,param_10,param_11);
  if (puVar1 != (uint *)0x0) {
    iVar8 = param_11[3];
    *puVar1 = uVar4;
    puVar1[1] = uVar5;
    puVar1[2] = uVar6;
    puVar1[3] = uVar7;
    puVar1[4] = param_3;
    param_11[3] = iVar8 + 1;
  }
  return puVar1 != (uint *)0x0;
}

undefined4 FUN_0002be18(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0002baa8(param_1,"DWARF underflow");
    *(undefined4 *)(param_1 + 0x1c) = 1;
    return 0;
  }
  return 0;
}

uint FUN_0002be38(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;

  puVar3 = *(uint **)(param_1 + 8);
  if (*(uint *)(param_1 + 0xc) < 4) {
    iVar1 = FUN_0002be18();
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x10);
    uVar2 = *puVar3;
  }
  else {
    *(uint **)(param_1 + 8) = puVar3 + 1;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) - 4;
    iVar1 = *(int *)(param_1 + 0x10);
    uVar2 = *puVar3;
  }
  if (iVar1 != 0) {
    uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
  }
  return uVar2;
}

undefined8 FUN_0002be68(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;

  puVar4 = *(undefined8 **)(param_1 + 8);
  if (*(uint *)(param_1 + 0xc) < 8) {
    iVar1 = FUN_0002be18();
    uVar3 = 0;
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_0002be8e;
    iVar1 = *(int *)(param_1 + 0x10);
    uVar5 = *puVar4;
  }
  else {
    *(undefined8 **)(param_1 + 8) = puVar4 + 1;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) - 8;
    iVar1 = *(int *)(param_1 + 0x10);
    uVar5 = *puVar4;
  }
  if (iVar1 == 0) {
    return uVar5;
  }
  uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
  uVar2 = (uint)uVar5;
  uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
LAB_0002be8e:
  return CONCAT44(uVar2,uVar3);
}

undefined2 FUN_0002beb4(int param_1)

{
  int iVar1;
  undefined2 *puVar2;

  puVar2 = *(undefined2 **)(param_1 + 8);
  if (*(uint *)(param_1 + 0xc) < 2) {
    iVar1 = FUN_0002be18();
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x10);
  }
  else {
    *(undefined2 **)(param_1 + 8) = puVar2 + 1;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) - 2;
    iVar1 = *(int *)(param_1 + 0x10);
  }
  if (iVar1 == 0) {
    return *puVar2;
  }
  return CONCAT11(*(undefined1 *)puVar2,*(undefined1 *)((int)puVar2 + 1));
}

undefined1 FUN_0002bef0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;

  puVar3 = *(undefined1 **)(param_1 + 8);
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = FUN_0002be18();
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = *puVar3;
    }
  }
  else {
    *(undefined1 **)(param_1 + 8) = puVar3 + 1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    uVar1 = *puVar3;
  }
  return uVar1;
}

undefined8 FUN_0002bf10(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;

  bVar2 = false;
  uVar6 = 0;
  uVar7 = 0;
  uVar5 = 0;
  do {
    pbVar8 = *(byte **)(param_1 + 8);
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar3 = FUN_0002be18(param_1);
      if (iVar3 == 0) {
        return 0;
      }
    }
    else {
      *(byte **)(param_1 + 8) = pbVar8 + 1;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    }
    bVar1 = *pbVar8;
    uVar4 = bVar1 & 0x7f;
    if (uVar5 < 0x40) {
      uVar6 = uVar6 | uVar4 << (uVar5 & 0xff);
      uVar7 = uVar7 | 0 << (uVar5 & 0xff) | uVar4 << (uVar5 - 0x20 & 0xff) |
                      uVar4 >> (0x20 - uVar5 & 0xff);
    }
    else if (!bVar2) {
      FUN_0002baa8(param_1,"LEB128 overflows uint64_t");
      bVar2 = true;
    }
    uVar5 = uVar5 + 7;
  } while ((bVar1 & 0x80) != 0);
  return CONCAT44(uVar7,uVar6);
}

undefined8 FUN_0002bfb0(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;

  bVar2 = false;
  uVar6 = 0;
  uVar7 = 0;
  uVar4 = 0;
  do {
    while( true ) {
      uVar5 = uVar4;
      pbVar8 = *(byte **)(param_1 + 8);
      if (*(int *)(param_1 + 0xc) == 0) {
        iVar3 = FUN_0002be18(param_1);
        if (iVar3 == 0) {
          return 0;
        }
      }
      else {
        *(byte **)(param_1 + 8) = pbVar8 + 1;
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      }
      bVar1 = *pbVar8;
      uVar4 = bVar1 & 0x7f;
      if (0x3f < uVar5) break;
      uVar6 = uVar6 | uVar4 << (uVar5 & 0xff);
      uVar7 = uVar7 | 0 << (uVar5 & 0xff) | uVar4 << (uVar5 - 0x20 & 0xff) |
                      uVar4 >> (0x20 - uVar5 & 0xff);
LAB_0002bfe8:
      uVar4 = uVar5 + 7;
      if ((bVar1 & 0x80) == 0) goto LAB_0002c02a;
    }
    if (bVar2) goto LAB_0002bfe8;
    FUN_0002baa8(param_1,"signed LEB128 overflows uint64_t");
    bVar2 = true;
    uVar4 = uVar5 + 7;
  } while ((bVar1 & 0x80) != 0);
LAB_0002c02a:
  uVar4 = uVar5 + 7;
  if ((uVar4 < 0x40 & bVar1 >> 6) != 0) {
    uVar6 = uVar6 | -1 << (uVar4 & 0xff);
    uVar7 = uVar7 | -1 << (uVar4 & 0xff) | -1 << (uVar5 - 0x19 & 0xff) |
                    0xffffffffU >> (0x20 - uVar4 & 0xff);
  }
  return CONCAT44(uVar7,uVar6);
}

undefined4 FUN_0002c080(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 8);
  iVar1 = __asan_internal_strnlen(uVar3,*(undefined4 *)(param_1 + 0xc),param_3,param_4,param_4);
  uVar2 = iVar1 + 1;
  if (uVar2 <= *(uint *)(param_1 + 0xc)) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) - uVar2;
    *(uint *)(param_1 + 8) = uVar2 + *(int *)(param_1 + 8);
    return uVar3;
  }
  iVar1 = FUN_0002be18(param_1);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  return uVar3;
}

void FUN_0002c0b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  switch(param_2) {
  case 1:
    FUN_0002bef0();
    return;
  case 2:
    FUN_0002beb4();
    return;
  default:
    FUN_0002baa8(param_1,"unrecognized address size",param_3,param_4,param_4);
    return;
  case 4:
    FUN_0002be38();
    return;
  case 8:
    FUN_0002be68();
    return;
  }
}

void FUN_0002c144(undefined4 param_1,uint *param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  uint uVar2;

  iVar1 = 0;
  if (*param_2 != 0) {
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0x18 + *param_3;
      uVar2 = uVar2 + 1;
      __asan_backtrace_free
                (param_1,*(undefined4 *)(iVar1 + 0x14),*(int *)(iVar1 + 0x10) << 3,param_4,param_5);
    } while (uVar2 < *param_2);
    iVar1 = *param_2 * 0x18;
  }
  __asan_backtrace_free(param_1,*param_3,iVar1,param_4,param_5);
  *param_2 = 0;
  *param_3 = 0;
  return;
}

uint FUN_0002c1a4(uint param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                 uint param_7,int param_8,undefined4 *param_9)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 uVar6;

LAB_0002c1c0:
  __asan_internal_memset(param_9,0,0x10);
  if (param_1 < 0x21) {
    if (param_1 != 0) {
      switch(param_1) {
      case 1:
        *param_9 = 1;
        uVar6 = FUN_0002c0b4(param_2,param_5);
        *(undefined8 *)(param_9 + 2) = uVar6;
        return 1;
      default:
        goto switchD_0002c1de_caseD_2;
      case 3:
        *param_9 = 10;
        uVar4 = FUN_0002beb4(param_2);
        uVar3 = *(uint *)(param_2 + 0xc);
        if (uVar4 <= uVar3) goto LAB_0002c2fa;
        goto LAB_0002c2de;
      case 4:
        *param_9 = 10;
        uVar4 = FUN_0002be38(param_2);
        uVar3 = *(uint *)(param_2 + 0xc);
        if (uVar3 < uVar4) goto LAB_0002c2de;
        goto LAB_0002c2fa;
      case 5:
        uVar2 = 2;
        goto LAB_0002c34e;
      case 6:
        uVar2 = 2;
        goto LAB_0002c320;
      case 7:
        *param_9 = 2;
        uVar6 = FUN_0002be68(param_2);
        *(undefined8 *)(param_9 + 2) = uVar6;
        return 1;
      case 8:
        *param_9 = 4;
        iVar1 = FUN_0002c080(param_2);
        param_9[2] = iVar1;
        return (uint)(iVar1 != 0);
      case 9:
        uVar2 = 10;
        break;
      case 10:
        *param_9 = 10;
        uVar4 = FUN_0002bef0(param_2);
        uVar3 = *(uint *)(param_2 + 0xc);
        if (uVar3 < uVar4) goto LAB_0002c2de;
        goto LAB_0002c2fa;
      case 0xb:
      case 0xc:
        uVar2 = 2;
        goto LAB_0002c29c;
      case 0xd:
        *param_9 = 3;
        uVar6 = FUN_0002bfb0(param_2);
        *(undefined8 *)(param_9 + 2) = uVar6;
        return 1;
      case 0xe:
        if (param_3 == 0) {
          uVar4 = FUN_0002be38(param_2);
          uVar5 = (ulonglong)uVar4;
        }
        else {
          uVar5 = FUN_0002be68();
        }
        if ((int)(uVar5 >> 0x20) == 0 && (uint)uVar5 < param_7) {
          *param_9 = 4;
          param_9[2] = param_6 + (uint)uVar5;
          return 1;
        }
        FUN_0002baa8(param_2,"DW_FORM_strp out of range");
        return 0;
      case 0xf:
        *param_9 = 2;
        uVar6 = FUN_0002bf10(param_2);
        *(undefined8 *)(param_9 + 2) = uVar6;
        return 1;
      case 0x10:
        *param_9 = 6;
        if (param_4 == 2) {
          uVar6 = FUN_0002c0b4(param_2,param_5);
          *(undefined8 *)(param_9 + 2) = uVar6;
          return 1;
        }
        goto LAB_0002c3de;
      case 0x11:
        uVar2 = 5;
LAB_0002c29c:
        *param_9 = uVar2;
        uVar2 = FUN_0002bef0(param_2);
        param_9[3] = 0;
        param_9[2] = uVar2;
        return 1;
      case 0x12:
        uVar2 = 5;
LAB_0002c34e:
        *param_9 = uVar2;
        uVar2 = FUN_0002beb4(param_2);
        param_9[3] = 0;
        param_9[2] = uVar2;
        return 1;
      case 0x13:
        uVar2 = 5;
LAB_0002c320:
        *param_9 = uVar2;
        uVar2 = FUN_0002be38(param_2);
        param_9[2] = uVar2;
        param_9[3] = 0;
        return 1;
      case 0x14:
        *param_9 = 5;
        uVar6 = FUN_0002be68(param_2);
        *(undefined8 *)(param_9 + 2) = uVar6;
        return 1;
      case 0x15:
        *param_9 = 5;
        uVar6 = FUN_0002bf10(param_2);
        *(undefined8 *)(param_9 + 2) = uVar6;
        return 1;
      case 0x16:
        goto switchD_0002c1de_caseD_16;
      case 0x17:
        *param_9 = 8;
LAB_0002c3de:
        if (param_3 == 0) {
          uVar4 = FUN_0002be38(param_2);
          uVar5 = (ulonglong)uVar4;
        }
        else {
          uVar5 = FUN_0002be68();
        }
        *(ulonglong *)(param_9 + 2) = uVar5;
        return 1;
      case 0x18:
        uVar2 = 0xb;
        break;
      case 0x19:
        *param_9 = 2;
        param_9[2] = 1;
        param_9[3] = 0;
        return 1;
      case 0x20:
        *param_9 = 9;
        uVar6 = FUN_0002be68(param_2);
        *(undefined8 *)(param_9 + 2) = uVar6;
        return 1;
      }
      *param_9 = uVar2;
      uVar4 = FUN_0002bf10(param_2);
      uVar3 = *(uint *)(param_2 + 0xc);
      if (uVar3 < uVar4) {
LAB_0002c2de:
        uVar4 = FUN_0002be18(param_2);
        return uVar4;
      }
LAB_0002c2fa:
      *(uint *)(param_2 + 0xc) = uVar3 - uVar4;
      *(uint *)(param_2 + 8) = *(int *)(param_2 + 8) + uVar4;
      return 1;
    }
    goto switchD_0002c1de_caseD_2;
  }
  if (param_1 == 0x1f20) {
    if (param_3 == 0) {
      uVar4 = FUN_0002be38(param_2);
      uVar5 = (ulonglong)uVar4;
    }
    else {
      uVar5 = FUN_0002be68();
    }
    *(ulonglong *)(param_9 + 2) = uVar5;
    if (param_8 != 0) {
      *param_9 = 7;
      return 1;
    }
LAB_0002c4ca:
    uVar4 = 1;
    *param_9 = 0;
  }
  else {
    if (param_1 < 0x1f21) {
      if (param_1 - 0x1f01 < 2) {
        *param_9 = 8;
        uVar6 = FUN_0002bf10(param_2);
        *(undefined8 *)(param_9 + 2) = uVar6;
        return 1;
      }
    }
    else if (param_1 == 0x1f21) {
      if (param_3 == 0) {
        uVar4 = FUN_0002be38(param_2);
        uVar5 = (ulonglong)uVar4;
      }
      else {
        uVar5 = FUN_0002be68();
      }
      if (param_8 != 0) {
        if ((int)(uVar5 >> 0x20) == 0 && (uint)uVar5 < *(uint *)(param_8 + 0x38)) {
          iVar1 = *(int *)(param_8 + 0x34);
          *param_9 = 4;
          param_9[2] = (uint)uVar5 + iVar1;
          return 1;
        }
        FUN_0002baa8(param_2,"DW_FORM_GNU_strp_alt out of range");
        return 0;
      }
      goto LAB_0002c4ca;
    }
switchD_0002c1de_caseD_2:
    uVar4 = 0;
    FUN_0002baa8(param_2,"unrecognized DWARF form");
  }
  return uVar4;
switchD_0002c1de_caseD_16:
  param_1 = FUN_0002bf10(param_2);
  goto LAB_0002c1c0;
}

int FUN_0002c678(int param_1,int *param_2,int *param_3,uint *param_4,code *param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  int local_58 [2];
  int local_50 [2];
  char *local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  code *local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar2 = *param_3;
  if (iVar2 == 6) {
    uVar4 = *param_4;
    uVar7 = 0;
    uVar5 = *(uint *)(param_1 + 0x18);
    do {
      while( true ) {
        uVar3 = uVar5 + uVar7 >> 1;
        if (uVar5 <= uVar7) {
          return 0;
        }
        param_2 = *(int **)(*(int *)(param_1 + 0x14) + uVar3 * 4);
        uVar6 = param_2[3];
        if (uVar6 <= uVar4) break;
        uVar5 = uVar3;
      }
      uVar7 = uVar3 + 1;
    } while ((uint)param_2[4] <= uVar4);
    uVar5 = uVar4 - uVar6;
    uVar4 = param_4[1] - (uint)(uVar4 < uVar6);
  }
  else if (iVar2 == 5 || iVar2 == 2) {
    uVar5 = *param_4;
    uVar4 = param_4[1];
  }
  else {
    uVar5 = 0;
    if (iVar2 != 7) {
      return 0;
    }
    param_1 = *(int *)(param_1 + 4);
    uVar7 = *param_4;
    uVar4 = *(uint *)(param_1 + 0x18);
    do {
      while( true ) {
        uVar3 = uVar4 + uVar5 >> 1;
        if (uVar4 <= uVar5) {
          return 0;
        }
        param_2 = *(int **)(*(int *)(param_1 + 0x14) + uVar3 * 4);
        uVar6 = param_2[3];
        if (uVar6 <= uVar7) break;
        uVar4 = uVar3;
      }
      uVar5 = uVar3 + 1;
    } while ((uint)param_2[4] <= uVar7);
    uVar5 = uVar7 - uVar6;
    uVar4 = param_4[1] - (uint)(uVar7 < uVar6);
  }
  uVar7 = param_2[2];
  if (uVar4 != 0 || uVar7 <= uVar5) {
    uVar3 = uVar5 - uVar7;
    if (uVar4 == uVar5 < uVar7 && uVar3 < (uint)param_2[1]) {
      local_44 = *(undefined4 *)(param_1 + 0x1c);
      local_38 = *(undefined4 *)(param_1 + 0x3c);
      local_3c = param_2[1] - uVar3;
      uVar5 = 0;
      local_34 = param_5;
      local_48 = ".debug_info";
      local_30 = param_6;
      local_40 = *param_2 + uVar3;
      local_2c = 0;
      lVar9 = FUN_0002bf10(&local_48);
      if (lVar9 == 0) {
        FUN_0002baa8(&local_48,"invalid abstract origin or specification");
        return 0;
      }
      iVar2 = FUN_0002bc7c(param_2 + 0xc,param_2 + 0xd,(int)lVar9,(int)((ulonglong)lVar9 >> 0x20),
                           param_5,param_6);
      if (iVar2 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = 0;
        if (*(int *)(iVar2 + 0x10) != 0) {
          iVar8 = 0;
          do {
            iVar1 = FUN_0002c1a4(*(undefined4 *)(*(int *)(iVar2 + 0x14) + uVar5 * 8 + 4),&local_48,
                                 param_2[6],param_2[5],param_2[7],*(undefined4 *)(param_1 + 0x34),
                                 *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 4),
                                 local_58);
            if (iVar1 == 0) {
              return 0;
            }
            uVar4 = *(uint *)(*(int *)(iVar2 + 0x14) + uVar5 * 8);
            if (uVar4 == 0x47) {
              if ((*(int *)(uVar5 * 8 + *(int *)(iVar2 + 0x14) + 4) != 0x20) &&
                 (iVar1 = FUN_0002c678(param_1,param_2,local_58,local_50,param_5,param_6),
                 iVar1 != 0)) {
                iVar8 = iVar1;
              }
            }
            else if (uVar4 < 0x48) {
              if (((uVar4 == 3) && (iVar8 == 0)) && (local_58[0] == 4)) {
                iVar8 = local_50[0];
              }
            }
            else if (((uVar4 == 0x6e) || (uVar4 == 0x2007)) && (local_58[0] == 4)) {
              return local_50[0];
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(uint *)(iVar2 + 0x10));
        }
      }
      return iVar8;
    }
  }
  (*param_5)(param_6,"abstract origin or specification out of range");
  return 0;
}

undefined4
FUN_0002c730(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,int param_6,int param_7,int param_8,undefined4 param_9,code *param_10,
            undefined4 param_11,int param_12,undefined4 param_13,undefined4 *param_14)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 local_a0;
  undefined8 local_98;
  uint local_90;
  uint local_8c;
  uint local_80;
  uint uStack_7c;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 local_48;
  int local_40;
  code *local_3c;
  undefined4 local_38;
  int local_34;

  uVar9 = VectorShiftRight(CONCAT44(param_7,param_7),0x20);
LAB_0002c764:
  if (*(int *)(param_3 + 0xc) == 0) {
    return 1;
  }
  lVar10 = FUN_0002bf10(param_3);
  if (lVar10 == 0) {
    return 1;
  }
  iVar4 = FUN_0002bc7c(param_12 + 0x30,param_12 + 0x34,(int)lVar10,(int)((ulonglong)lVar10 >> 0x20),
                       param_10,param_11);
  if (iVar4 == 0) {
    return 0;
  }
  if (param_14 != (undefined4 *)0x0) {
    *param_14 = *(undefined4 *)(iVar4 + 8);
  }
  if (*(int *)(iVar4 + 0x10) != 0) {
    iVar5 = *(int *)(iVar4 + 0x14);
    local_a0 = 0;
    uVar7 = 0;
    bVar8 = false;
    bVar1 = false;
    local_90 = 0;
    local_8c = 0;
    local_98 = 0;
    lVar10 = 0;
LAB_0002c7da:
    iVar5 = FUN_0002c1a4(*(undefined4 *)(iVar5 + uVar7 * 8 + 4),param_3,
                         *(undefined4 *)(param_12 + 0x18),*(undefined4 *)(param_12 + 0x14),
                         *(undefined4 *)(param_12 + 0x1c),param_4,param_5,param_9,&local_50);
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = *(int *)(iVar4 + 0x14);
    uVar6 = *(uint *)(iVar5 + uVar7 * 8);
    if (0x1b < uVar6) {
      if ((uVar6 == 0x55) && ((char *)local_50 == (char *)0x8 || (char *)local_50 == (char *)0x2)) {
        local_a0 = local_48;
        bVar8 = true;
      }
      goto switchD_0002c810_caseD_4;
    }
    if (uVar6 < 3) goto switchD_0002c810_caseD_4;
    switch(uVar6) {
    case 3:
      if (*(int *)(iVar4 + 8) == 0x11) {
        uVar7 = uVar7 + 1;
        if ((char *)local_50 == (char *)0x4) {
          *(undefined4 *)(param_12 + 0x24) = (undefined4)local_48;
        }
        if (*(uint *)(iVar4 + 0x10) <= uVar7) goto LAB_0002c86a;
        goto LAB_0002c7da;
      }
      break;
    case 0x10:
      if ((*(int *)(iVar4 + 8) == 0x11) &&
         ((char *)local_50 == (char *)0x8 || (char *)local_50 == (char *)0x2)) {
        uVar7 = uVar7 + 1;
        *(undefined4 *)(param_12 + 0x20) = (undefined4)local_48;
        if (*(uint *)(iVar4 + 0x10) <= uVar7) goto LAB_0002c86a;
        goto LAB_0002c7da;
      }
      break;
    case 0x11:
      if ((char *)local_50 == (char *)0x1) {
        local_8c = (uint)(char *)local_50;
        uVar7 = uVar7 + 1;
        local_98 = local_48;
        if (*(uint *)(iVar4 + 0x10) <= uVar7) goto LAB_0002c86a;
        goto LAB_0002c7da;
      }
      break;
    case 0x12:
      if ((char *)local_50 == (char *)0x1) {
        local_90 = (uint)(char *)local_50;
        lVar10 = local_48;
      }
      else if ((char *)local_50 == (char *)0x2) {
        bVar1 = true;
        local_90 = 1;
        uVar7 = uVar7 + 1;
        lVar10 = local_48;
        if (*(uint *)(iVar4 + 0x10) <= uVar7) goto LAB_0002c86a;
        goto LAB_0002c7da;
      }
      break;
    case 0x1b:
      if (*(int *)(iVar4 + 8) != 0x11) break;
      uVar7 = uVar7 + 1;
      if ((char *)local_50 == (char *)0x4) {
        *(undefined4 *)(param_12 + 0x28) = (undefined4)local_48;
      }
      if (*(uint *)(iVar4 + 0x10) <= uVar7) goto LAB_0002c86a;
      goto LAB_0002c7da;
    }
switchD_0002c810_caseD_4:
    uVar7 = uVar7 + 1;
    if (*(uint *)(iVar4 + 0x10) <= uVar7) goto LAB_0002c86a;
    goto LAB_0002c7da;
  }
  goto LAB_0002c8d0;
LAB_0002c86a:
  if (*(int *)(iVar4 + 8) == 0x2e || *(int *)(iVar4 + 8) == 0x11) {
    if (bVar8) {
      local_80 = (uint)uVar9;
      uStack_7c = (uint)((ulonglong)uVar9 >> 0x20);
      bVar8 = uStack_7c <= local_a0._4_4_;
      if (local_a0._4_4_ == uStack_7c) {
        bVar8 = local_80 <= (uint)local_a0;
      }
      if (bVar8) {
        (*param_10)(param_11,"ranges offset out of range",0);
        return 0;
      }
      local_50._0_4_ = ".debug_ranges";
      local_3c = param_10;
      local_50._4_4_ = param_6;
      local_40 = param_8;
      local_38 = param_11;
      local_48 = CONCAT44(param_7 - (uint)local_a0,param_6 + (uint)local_a0);
      local_34 = 0;
      while( true ) {
        lVar11 = FUN_0002c0b4(&local_50,*(undefined4 *)(param_12 + 0x1c));
        lVar10 = FUN_0002c0b4(&local_50,*(undefined4 *)(param_12 + 0x1c));
        if (((int)((ulonglong)lVar10 >> 0x20) == 0 && (int)((ulonglong)lVar11 >> 0x20) == 0) &&
            ((int)lVar10 == 0 && (int)lVar11 == 0)) break;
        switch(*(undefined4 *)(param_12 + 0x1c)) {
        case 1:
          bVar8 = lVar11 == 0xff;
          break;
        case 2:
          bVar8 = lVar11 == 0xffff;
          break;
        default:
          goto switchD_0002ca56_caseD_3;
        case 4:
          bVar8 = lVar11 == 0xffffffff;
          break;
        case 8:
          bVar8 = lVar11 == -1;
        }
        if (!bVar8) {
switchD_0002ca56_caseD_3:
          iVar5 = FUN_0002b9f4(param_1,param_2,(int)(lVar11 + local_98),
                               (int)((ulonglong)(lVar11 + local_98) >> 0x20),lVar10 + local_98,
                               param_12,uStack_54,param_10,param_11,param_13);
          lVar10 = local_98;
          if (iVar5 == 0) {
            return 0;
          }
        }
        local_98 = lVar10;
        if (local_34 != 0) {
          return 0;
        }
      }
      if (local_34 != 0) {
        return 0;
      }
    }
    else {
      if ((local_8c & local_90) == 0) goto LAB_0002c8d0;
      if (bVar1) {
        lVar10 = VectorAdd(lVar10,local_98,8);
      }
      local_40 = param_12;
      local_48._0_4_ = (undefined4)lVar10;
      local_48._4_4_ = (undefined4)((ulonglong)lVar10 >> 0x20);
      uVar2 = local_48._4_4_;
      uVar3 = (undefined4)local_48;
      local_48 = lVar10;
      local_50 = local_98;
      iVar5 = FUN_0002b9f4(param_1,param_2,(undefined4)local_98,local_98._4_4_,uVar3,uVar2,param_12,
                           local_3c,param_10,param_11,param_13);
      if (iVar5 == 0) {
        return 0;
      }
    }
    if (*(int *)(iVar4 + 8) == 0x11) {
      return 1;
    }
  }
LAB_0002c8d0:
  if (*(int *)(iVar4 + 0xc) != 0) {
    iVar4 = FUN_0002c730(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,param_12,param_13,0);
    if (iVar4 == 0) {
      return 0;
    }
  }
  goto LAB_0002c764;
}

undefined4
FUN_0002cb1c(undefined4 param_1,int param_2,int param_3,undefined4 param_4,uint param_5,uint param_6
            ,int param_7,int param_8,code *param_9,undefined4 param_10,undefined4 param_11,
            undefined4 param_12)

{
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  bool bVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  uint *local_a8;
  uint local_98;
  uint uStack_94;
  uint local_90;
  uint uStack_8c;
  uint local_80;
  uint uStack_7c;
  undefined4 local_74;
  uint local_70;
  uint local_6c;
  char *local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  code *local_34;
  undefined4 local_30;
  int local_2c;

  iVar8 = *(int *)(param_7 + 0xc);
  local_70 = param_5;
  local_6c = param_6;
  do {
    if (iVar8 == 0) {
      return 1;
    }
    lVar14 = FUN_0002bf10(param_7);
    if (lVar14 == 0) {
      return 1;
    }
    iVar8 = FUN_0002bc7c(param_3 + 0x30,param_3 + 0x34,(int)lVar14,(int)((ulonglong)lVar14 >> 0x20),
                         param_9,param_10);
    if (iVar8 == 0) {
      return 0;
    }
    iVar9 = *(int *)(iVar8 + 8);
    if (iVar9 == 3 || iVar9 == 0x2e) {
      puVar1 = &param_11;
      if (iVar9 == 0x1d) {
        puVar1 = &param_12;
      }
      local_74 = *puVar1;
LAB_0002cf18:
      local_a8 = (uint *)__asan_backtrace_alloc(param_1,0x14,param_9,param_10);
      if (local_a8 == (uint *)0x0) {
        return 0;
      }
      __asan_internal_memset(local_a8,0,0x14);
      bVar13 = true;
    }
    else {
      if (iVar9 == 0x1d) {
        local_74 = param_12;
        goto LAB_0002cf18;
      }
      bVar13 = false;
      local_a8 = (uint *)0x0;
      local_74 = param_11;
    }
    local_80 = 0;
    uStack_7c = 0;
    if (*(int *)(iVar8 + 0x10) != 0) {
      local_90 = 0;
      uStack_8c = 0;
      uVar11 = 0;
      local_98 = 0;
      uStack_94 = 0;
      bVar5 = 0;
      bVar2 = false;
      bVar3 = false;
      bVar4 = false;
      bVar6 = false;
LAB_0002cbd2:
      iVar12 = uVar11 * 8;
      iVar9 = FUN_0002c1a4(*(undefined4 *)(*(int *)(iVar8 + 0x14) + iVar12 + 4),param_7,
                           *(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x14),
                           *(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_2 + 0x34),
                           *(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 4),&local_48);
      if (iVar9 == 0) {
        return 0;
      }
      if ((*(int *)(iVar8 + 8) == 0x11) && (*(int *)(*(int *)(iVar8 + 0x14) + iVar12) == 0x11)) {
        if (local_48 == (char *)0x1) {
          local_70 = local_40;
          local_6c = local_3c;
          if (bVar13) {
LAB_0002ce4c:
            uVar11 = uVar11 + 1;
            local_98 = local_40;
            uStack_94 = local_3c;
            bVar5 = 1;
            if (*(uint *)(iVar8 + 0x10) <= uVar11) goto LAB_0002ccc0;
            goto LAB_0002cbd2;
          }
        }
      }
      else {
        if (!bVar13) goto switchD_0002cc28_caseD_48;
        uVar10 = *(uint *)(*(int *)(iVar8 + 0x14) + iVar12);
        if (uVar10 < 0x6f) {
          if (uVar10 < 0x47) {
            if (uVar10 == 0x12) {
              if (local_48 != (char *)0x1) {
                if (local_48 != (char *)0x2) goto switchD_0002cc28_caseD_48;
                uVar11 = uVar11 + 1;
                local_90 = local_40;
                uStack_8c = local_3c;
                bVar4 = bVar13;
                bVar6 = bVar13;
                if (*(uint *)(iVar8 + 0x10) <= uVar11) goto LAB_0002ccc0;
                goto LAB_0002cbd2;
              }
              uVar11 = uVar11 + 1;
              local_90 = local_40;
              uStack_8c = local_3c;
              bVar4 = bVar13;
              if (*(uint *)(iVar8 + 0x10) <= uVar11) goto LAB_0002ccc0;
              goto LAB_0002cbd2;
            }
            if (uVar10 < 0x13) {
              if (uVar10 != 3) {
                if ((uVar10 == 0x11) && (local_48 == (char *)0x1)) goto LAB_0002ce4c;
                goto switchD_0002cc28_caseD_48;
              }
              if ((*local_a8 == 0) && (local_48 == (char *)0x4)) {
                uVar11 = uVar11 + 1;
                *local_a8 = local_40;
                if (*(uint *)(iVar8 + 0x10) <= uVar11) goto LAB_0002ccc0;
                goto LAB_0002cbd2;
              }
            }
            else if (uVar10 == 0x31) goto switchD_0002cc28_caseD_47;
          }
          else {
            switch(uVar10) {
            case 0x47:
switchD_0002cc28_caseD_47:
              if (bVar2) break;
              if (*(int *)(*(int *)(iVar8 + 0x14) + iVar12 + 4) == 0x20) {
                bVar2 = false;
              }
              else {
                uVar10 = FUN_0002c678(param_2,param_3,&local_48,&local_40,param_9,param_10);
                if (uVar10 == 0) {
                  uVar11 = uVar11 + 1;
                  bVar2 = false;
                  if (*(uint *)(iVar8 + 0x10) <= uVar11) goto LAB_0002ccc0;
                  goto LAB_0002cbd2;
                }
                *local_a8 = uVar10;
                bVar2 = false;
              }
              break;
            case 0x55:
              if (local_48 == (char *)0x8 || local_48 == (char *)0x2) {
                uVar11 = uVar11 + 1;
                local_80 = local_40;
                uStack_7c = local_3c;
                bVar3 = bVar13;
                if (*(uint *)(iVar8 + 0x10) <= uVar11) goto LAB_0002ccc0;
                goto LAB_0002cbd2;
              }
              break;
            case 0x58:
              if (local_48 == (char *)0x2) {
                if (local_3c == 0 && local_40 == 0) {
                  uVar11 = uVar11 + 1;
                  local_a8[1] = (uint)"";
                  if (*(uint *)(iVar8 + 0x10) <= uVar11) goto LAB_0002ccc0;
                }
                else {
                  if ((local_3c - 1) + (uint)(local_40 != 0) != 0 ||
                      *(uint *)(param_8 + 0x24) <= local_40 - 1) {
                    FUN_0002baa8(param_7,"invalid file number in DW_AT_call_file attribute");
                    return 0;
                  }
                  uVar11 = uVar11 + 1;
                  local_a8[1] = *(uint *)(*(int *)(param_8 + 0x28) + (local_40 - 1) * 4);
                  if (*(uint *)(iVar8 + 0x10) <= uVar11) goto LAB_0002ccc0;
                }
                goto LAB_0002cbd2;
              }
              break;
            case 0x59:
              if (local_48 == (char *)0x2) {
                uVar11 = uVar11 + 1;
                local_a8[2] = local_40;
                if (*(uint *)(iVar8 + 0x10) <= uVar11) goto LAB_0002ccc0;
                goto LAB_0002cbd2;
              }
              break;
            case 0x6e:
              goto switchD_0002cc28_caseD_6e;
            }
          }
        }
        else if (uVar10 == 0x2007) {
switchD_0002cc28_caseD_6e:
          if (local_48 != (char *)0x4) goto switchD_0002cc28_caseD_48;
          uVar11 = uVar11 + 1;
          *local_a8 = local_40;
          bVar2 = bVar13;
          if (*(uint *)(iVar8 + 0x10) <= uVar11) goto LAB_0002ccc0;
          goto LAB_0002cbd2;
        }
      }
switchD_0002cc28_caseD_48:
      uVar11 = uVar11 + 1;
      if (*(uint *)(iVar8 + 0x10) <= uVar11) goto LAB_0002ccc0;
      goto LAB_0002cbd2;
    }
    local_90 = 0;
    uStack_8c = 0;
    local_98 = 0;
    uStack_94 = 0;
    bVar5 = 0;
    bVar3 = false;
    bVar4 = false;
    bVar6 = false;
LAB_0002ccc0:
    if (bVar13) {
      if (*local_a8 == 0) {
LAB_0002ce60:
        __asan_backtrace_free(param_1,local_a8,0x14,param_9,param_10);
        goto LAB_0002ce70;
      }
      if (bVar3) {
        if (uStack_7c != 0 || *(uint *)(param_2 + 0x30) <= local_80) {
          (*param_9)(param_10,"function ranges offset out of range",0);
          return 0;
        }
        local_44 = *(int *)(param_2 + 0x2c);
        local_3c = *(uint *)(param_2 + 0x30) - local_80;
        local_38 = *(undefined4 *)(param_2 + 0x3c);
        local_34 = param_9;
        local_40 = local_80 + local_44;
        local_30 = param_10;
        local_48 = ".debug_ranges";
        local_2c = 0;
        lVar14 = CONCAT44(local_6c,local_70);
        while( true ) {
          lVar15 = FUN_0002c0b4(&local_48,*(undefined4 *)(param_3 + 0x1c));
          lVar16 = FUN_0002c0b4(&local_48,*(undefined4 *)(param_3 + 0x1c));
          if (((int)((ulonglong)lVar16 >> 0x20) == 0 && (int)((ulonglong)lVar15 >> 0x20) == 0) &&
              ((int)lVar16 == 0 && (int)lVar15 == 0)) break;
          switch(*(undefined4 *)(param_3 + 0x1c)) {
          case 1:
            bVar13 = lVar15 == 0xff;
            break;
          case 2:
            bVar13 = lVar15 == 0xffff;
            break;
          default:
            goto switchD_0002d024_caseD_3;
          case 4:
            bVar13 = lVar15 == 0xffffffff;
            break;
          case 8:
            bVar13 = lVar15 == -1;
          }
          if (!bVar13) {
switchD_0002d024_caseD_3:
            iVar9 = FUN_0002bd84(param_1,*(undefined4 *)(param_2 + 8),local_a8,param_2,
                                 lVar15 + lVar14,lVar16 + lVar14,param_9,param_10,local_74);
            lVar16 = lVar14;
            if (iVar9 == 0) {
              return 0;
            }
          }
          lVar14 = lVar16;
          if (local_2c != 0) {
            return 0;
          }
        }
        if (local_2c != 0) {
          return 0;
        }
        iVar8 = *(int *)(iVar8 + 0xc);
        local_2c = 0;
      }
      else {
        if (!(bool)(bVar5 & bVar4)) goto LAB_0002ce60;
        if (bVar6) {
          bVar13 = CARRY4(local_98,local_90);
          local_90 = local_98 + local_90;
          uStack_8c = uStack_94 + uStack_8c + (uint)bVar13;
        }
        iVar9 = FUN_0002bd84(param_1,*(undefined4 *)(param_2 + 8),local_a8,param_9,local_98,
                             uStack_94,local_90,uStack_8c,param_9,param_10,local_74);
        if (iVar9 == 0) {
          return 0;
        }
        iVar8 = *(int *)(iVar8 + 0xc);
      }
      if (iVar8 != 0) {
        __asan_internal_memset(&local_48,0,0x10);
        iVar8 = FUN_0002cb1c(param_1,param_2,param_3,local_6c,local_70,local_6c,param_7,param_8,
                             param_9,param_10,param_11,&local_48);
        if (iVar8 == 0) {
          return 0;
        }
        if (local_3c != 0) {
          iVar8 = __asan_backtrace_vector_release(param_1,&local_48,param_9,param_10);
          pcVar7 = local_48;
          if (iVar8 == 0) {
            return 0;
          }
          __asan_backtrace_qsort(local_48,local_3c,0x18,&LAB_0002c0f8_1);
          local_a8[3] = (uint)pcVar7;
          local_a8[4] = local_3c;
        }
      }
    }
    else {
LAB_0002ce70:
      if ((*(int *)(iVar8 + 0xc) != 0) &&
         (iVar8 = FUN_0002cb1c(param_1,param_2,param_3,local_6c,local_70,local_6c,param_7,param_8,
                               param_9,param_10,param_11,param_12), iVar8 == 0)) {
        return 0;
      }
    }
    iVar8 = *(int *)(param_7 + 0xc);
  } while( true );
}

void FUN_0002d124(uint param_1,int param_2,uint param_3,code *param_4,code *param_5,
                 undefined4 param_6,undefined4 *param_7)

{
  int *piVar1;
  ulonglong uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar9;
  uint extraout_r2;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  char *pcVar17;
  char *pcVar18;
  char **ppcVar19;
  uint uVar20;
  undefined4 uVar21;
  uint uVar22;
  bool bVar23;
  longlong lVar24;
  undefined8 uVar25;
  char *local_f8;
  char **local_ec;
  char *local_e8;
  char **local_d0;
  char *local_cc;
  int local_ac;
  int local_a8;
  int local_a4;
  char **local_a0;
  char *local_9c;
  int iStack_98;
  char *local_94;
  uint local_90;
  undefined4 local_8c;
  code *local_88;
  undefined4 local_84;
  char **local_80;
  char *local_7c;
  int local_78;
  char *local_74;
  uint local_70;
  undefined4 local_6c;
  code *local_68;
  undefined4 local_64;
  char **local_60;
  int local_5c;
  uint local_58;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  uint local_48;
  char *local_44;
  uint local_40;
  int local_3c;
  uint local_38;
  undefined4 *local_34;

  *param_7 = 1;
  uVar14 = *(uint *)(param_2 + 0x10);
  if (uVar14 == 0) {
LAB_0002d320:
    *param_7 = 0;
    return;
  }
  puVar3 = *(uint **)(param_2 + 0xc);
  uVar20 = 0;
  uVar9 = uVar14;
  do {
    do {
      uVar22 = uVar9;
      if (uVar22 <= uVar20) goto LAB_0002d320;
      uVar10 = uVar22 + uVar20 >> 1;
      puVar12 = puVar3 + uVar10 * 6;
      bVar23 = puVar12[1] == 0;
      if (puVar12[1] == 0) {
        bVar23 = *puVar12 <= param_3;
      }
      uVar9 = uVar10;
    } while (!bVar23);
    uVar20 = uVar10 + 1;
    uVar11 = puVar12[3];
    bVar23 = uVar11 == 0;
    if (uVar11 == 0) {
      bVar23 = puVar12[2] <= param_3;
    }
    uVar9 = uVar22;
  } while (bVar23);
  uVar9 = ((int)(uVar10 * 0x18) >> 3) * -0x55555555 + 1;
  while (uVar9 < uVar14) {
    uVar11 = puVar12[7];
    bVar23 = uVar11 == 0;
    if (uVar11 == 0) {
      bVar23 = puVar12[6] <= param_3;
    }
    if (!bVar23) break;
    uVar11 = puVar12[9];
    bVar23 = uVar11 == 0;
    if (uVar11 == 0) {
      bVar23 = puVar12[8] <= param_3;
    }
    if (bVar23) break;
    puVar12 = puVar12 + 6;
    uVar11 = ((int)puVar12 - (int)puVar3 >> 3) * -0x55555555 + 1;
    uVar9 = uVar11;
  }
  uVar14 = puVar12[4];
  if (puVar12 <= puVar3) {
    uVar11 = param_1;
  }
  iVar15 = *(int *)(uVar14 + 0x38);
  if (puVar12 <= puVar3) {
    iVar6 = *(int *)(uVar11 + 4);
  }
  else {
    iVar6 = *(int *)(param_1 + 4);
    puVar3 = puVar12;
    do {
      bVar23 = puVar3[-5] == 0;
      if (puVar3[-5] == 0) {
        bVar23 = puVar3[-6] <= param_3;
      }
      puVar12 = puVar3;
      if (!bVar23) break;
      bVar23 = puVar3[-3] == 0;
      if (puVar3[-3] == 0) {
        bVar23 = puVar3[-4] <= param_3;
      }
      if (bVar23) break;
      if (iVar6 != 0) {
        iVar15 = *(int *)(uVar14 + 0x38);
        DataMemoryBarrier(0x1b);
        iVar6 = *(int *)(param_1 + 4);
      }
      if (iVar15 != -1) break;
      puVar12 = puVar3 + -6;
      uVar14 = puVar3[-2];
      iVar15 = *(int *)(uVar14 + 0x38);
      puVar3 = puVar12;
    } while (*(uint **)(param_2 + 0xc) < puVar12);
  }
  if (iVar6 != 0) {
    iVar15 = *(int *)(uVar14 + 0x38);
    DataMemoryBarrier(0x1b);
  }
  if (iVar15 != 0) {
    local_ac = iVar15;
    if (iVar15 == -1) goto LAB_0002d434;
    goto LAB_0002d230;
  }
  uVar20 = puVar12[4];
  __asan_internal_memset(&local_ac,0,0xc);
  local_a0 = (char **)0x0;
  __asan_internal_memset(&local_5c,0,0x2c);
  uVar9 = *(uint *)(uVar20 + 0x20);
  if (uVar9 < *(uint *)(param_2 + 0x28)) {
    local_90 = *(uint *)(param_2 + 0x28) - uVar9;
    iStack_98 = *(int *)(param_2 + 0x24);
    local_84 = param_6;
    local_8c = *(undefined4 *)(param_2 + 0x3c);
    local_94 = (char *)(uVar9 + iStack_98);
    local_88 = param_5;
    local_9c = ".debug_line";
    local_80 = (char **)0x0;
    uVar9 = FUN_0002be38(&local_9c);
    if (uVar9 == 0xffffffff) {
      local_90 = FUN_0002be68(&local_9c);
      local_5c = FUN_0002beb4(&local_9c);
      if (2 < local_5c - 2U) goto LAB_0002d4fe;
      local_70 = FUN_0002be68(&local_9c);
    }
    else {
      local_90 = uVar9;
      local_5c = FUN_0002beb4();
      if (2 < local_5c - 2U) {
LAB_0002d4fe:
        FUN_0002baa8(&local_9c,"unsupported line number version");
        goto LAB_0002d3c6;
      }
      local_70 = FUN_0002be38(&local_9c);
    }
    local_7c = local_9c;
    local_78 = iStack_98;
    local_74 = local_94;
    local_6c = local_8c;
    local_68 = local_88;
    local_64 = local_84;
    local_60 = local_80;
    if (local_90 < local_70) {
      iVar15 = FUN_0002be18(&local_9c);
      if (iVar15 == 0) goto LAB_0002d3c6;
    }
    else {
      local_90 = local_90 - local_70;
      local_94 = local_94 + local_70;
    }
    local_58 = FUN_0002bef0(&local_7c);
    if (local_5c < 4) {
      local_54 = 1;
    }
    else {
      local_54 = FUN_0002bef0(&local_7c);
    }
    FUN_0002bef0(&local_7c);
    pcVar17 = local_74;
    if (local_70 == 0) {
      iVar15 = FUN_0002be18(&local_7c);
      local_50 = 0;
      if (iVar15 != 0) goto LAB_0002d596;
    }
    else {
      local_70 = local_70 - 1;
      local_74 = local_74 + 1;
LAB_0002d596:
      local_50 = (int)*pcVar17;
    }
    local_4c = FUN_0002bef0(&local_7c);
    local_48 = FUN_0002bef0(&local_7c);
    uVar9 = local_48 - 1;
    local_44 = local_74;
    if (local_70 < uVar9) {
      iVar15 = FUN_0002be18(&local_7c);
      if (iVar15 == 0) goto LAB_0002d3c6;
    }
    else {
      local_74 = local_74 + uVar9;
      local_70 = local_70 - uVar9;
    }
    pcVar18 = local_74 + local_70;
    local_40 = 0;
    pcVar17 = local_74;
    if (local_74 < pcVar18) {
      do {
        if (*pcVar17 == '\0') break;
        iVar15 = __asan_internal_strnlen(pcVar17,(int)pcVar18 - (int)pcVar17);
        local_40 = local_40 + 1;
        pcVar17 = pcVar17 + iVar15 + 1;
      } while (pcVar17 < pcVar18);
      local_3c = 0;
      if ((local_40 != 0) &&
         (local_3c = __asan_backtrace_alloc(param_1,local_40 << 2,local_88,local_84), local_3c == 0)
         ) goto LAB_0002d3c6;
    }
    else {
      local_3c = 0;
    }
    if (*local_74 != '\0') {
      iVar15 = 0;
      do {
        iVar6 = local_3c;
        if (local_60 != (char **)0x0) goto LAB_0002d3c6;
        uVar21 = FUN_0002c080(&local_7c);
        *(undefined4 *)(iVar6 + iVar15) = uVar21;
        piVar1 = (int *)(local_3c + iVar15);
        iVar15 = iVar15 + 4;
        if (*piVar1 == 0) goto LAB_0002d3c6;
      } while (*local_74 != '\0');
    }
    if (local_70 == 0) {
      iVar15 = FUN_0002be18(&local_7c);
      if (iVar15 == 0) goto LAB_0002d3c6;
    }
    else {
      local_74 = local_74 + 1;
      local_70 = local_70 - 1;
    }
    pcVar18 = local_74 + local_70;
    local_38 = 0;
    for (pcVar17 = local_74; (pcVar17 < pcVar18 && (*pcVar17 != '\0'));
        pcVar17 = pcVar17 + (int)pcVar7) {
      iVar15 = __asan_internal_strnlen(pcVar17,(int)pcVar18 - (int)pcVar17);
      pcVar7 = pcVar17 + iVar15 + 1;
      if (pcVar17[iVar15 + 1] < '\0') {
        pcVar8 = pcVar7;
        do {
          pcVar17 = pcVar8 + (2 - (int)pcVar7);
          pcVar8 = pcVar8 + 1;
        } while (*pcVar8 < '\0');
      }
      else {
        pcVar17 = (char *)0x1;
      }
      pcVar8 = pcVar7 + (int)pcVar17;
      if (pcVar7[(int)pcVar17] < '\0') {
        pcVar17 = pcVar8;
        do {
          pcVar7 = pcVar17 + (2 - (int)pcVar8);
          pcVar17 = pcVar17 + 1;
        } while (*pcVar17 < '\0');
      }
      else {
        pcVar7 = (char *)0x1;
      }
      pcVar17 = pcVar8 + (int)pcVar7;
      if (pcVar8[(int)pcVar7] < '\0') {
        pcVar8 = pcVar17;
        do {
          pcVar7 = pcVar8 + (2 - (int)pcVar17);
          pcVar8 = pcVar8 + 1;
        } while (*pcVar8 < '\0');
      }
      else {
        pcVar7 = (char *)0x1;
      }
      local_38 = local_38 + 1;
    }
    local_34 = (undefined4 *)__asan_backtrace_alloc(param_1,local_38 << 2,local_88,local_84);
    if (local_34 == (undefined4 *)0x0) goto LAB_0002d3c6;
    if (*local_74 != '\0') {
      iVar15 = 0;
      do {
        if ((local_60 != (char **)0x0) ||
           (pcVar17 = (char *)FUN_0002c080(&local_7c), pcVar17 == (char *)0x0)) goto LAB_0002d3c6;
        lVar24 = FUN_0002bf10(&local_7c);
        if (*pcVar17 == '/') {
LAB_0002d7a4:
          *(char **)((int)local_34 + iVar15) = pcVar17;
        }
        else {
          if (lVar24 == 0) {
            iVar6 = *(int *)(uVar20 + 0x28);
            if (iVar6 == 0) goto LAB_0002d7a4;
          }
          else {
            if ((int)((ulonglong)(lVar24 + -1) >> 0x20) != 0 || local_40 <= (uint)(lVar24 + -1)) {
              FUN_0002baa8(&local_9c,"invalid directory index in line number program header");
              goto LAB_0002d3c6;
            }
            iVar6 = *(int *)(local_3c + ((int)lVar24 + -1) * 4);
          }
          iVar5 = __asan_internal_strlen(iVar6);
          iVar13 = __asan_internal_strlen(pcVar17);
          iVar4 = __asan_backtrace_alloc(param_1,iVar5 + iVar13 + 2,local_88,local_84);
          if (iVar4 == 0) goto LAB_0002d3c6;
          __asan_internal_memcpy(iVar4,iVar6,iVar5);
          *(undefined1 *)(iVar4 + iVar5) = 0x2f;
          __asan_internal_memcpy(iVar5 + 1 + iVar4,pcVar17,iVar13 + 1);
          *(int *)((int)local_34 + iVar15) = iVar4;
        }
        iVar15 = iVar15 + 4;
        FUN_0002bf10(&local_7c);
        FUN_0002bf10(&local_7c);
      } while (*local_74 != '\0');
    }
    if (local_60 != (char **)0x0) goto LAB_0002d3c6;
    if (local_38 == 0) {
      local_cc = "";
    }
    else {
      local_cc = (char *)*local_34;
    }
    if (local_90 != 0) {
      iVar6 = 1;
      iVar15 = 0;
      uVar9 = 0;
      local_e8 = local_cc;
LAB_0002d8a0:
      uVar22 = FUN_0002bef0(&local_9c);
      if (local_48 <= uVar22) {
        uVar25 = __aeabi_uidivmod(uVar22 - local_48,local_4c);
        uVar21 = local_54;
        iVar13 = uVar9 + (int)uVar25;
        iVar5 = __aeabi_uidiv(local_58 * iVar13,local_54);
        iVar15 = iVar15 + iVar5;
        __aeabi_uidivmod(iVar13,uVar21);
        iVar6 = iVar6 + (int)((ulonglong)uVar25 >> 0x20) + local_50;
        FUN_0002bd1c(param_1,param_2 + 8,iVar15,local_e8,iVar6,local_88,local_84,&local_ac);
        uVar9 = extraout_r1_00;
        goto LAB_0002d8e0;
      }
      if (uVar22 == 0) {
        iVar5 = FUN_0002bf10(&local_9c);
        uVar21 = FUN_0002bef0(&local_9c);
        switch(uVar21) {
        case 1:
          uVar9 = 0;
          iVar6 = 1;
          iVar15 = 0;
          local_e8 = local_cc;
          break;
        case 2:
          iVar15 = FUN_0002c0b4(&local_9c,*(undefined4 *)(uVar20 + 0x1c));
          break;
        case 3:
          pcVar17 = (char *)FUN_0002c080(&local_9c);
          if (pcVar17 == (char *)0x0) goto LAB_0002d3c6;
          iVar5 = FUN_0002bf10(&local_9c);
          FUN_0002bf10(&local_9c);
          FUN_0002bf10(&local_9c);
          if (*pcVar17 == '/') {
            local_e8 = pcVar17;
          }
          else {
            if (iVar5 == 0) {
              uVar21 = *(undefined4 *)(uVar20 + 0x28);
            }
            else {
              if (local_40 <= iVar5 - 1U) {
                FUN_0002baa8(&local_9c,"invalid directory index in line number program");
                goto LAB_0002d3c6;
              }
              uVar21 = *(undefined4 *)(local_3c + (iVar5 + 0x3fffffff) * 4);
            }
            iVar5 = __asan_internal_strlen(uVar21);
            iVar13 = __asan_internal_strlen(pcVar17);
            local_e8 = (char *)__asan_backtrace_alloc(param_1,iVar5 + iVar13 + 2,local_88,local_84);
            if (local_e8 == (char *)0x0) goto LAB_0002d3c6;
            __asan_internal_memcpy(local_e8,uVar21,iVar5);
            local_e8[iVar5] = '/';
            __asan_internal_memcpy(local_e8 + iVar5 + 1,pcVar17,iVar13 + 1);
          }
          break;
        case 4:
          goto switchD_0002d8bc_caseD_5;
        default:
          uVar22 = iVar5 - 1;
          if (local_90 < uVar22) {
            iVar5 = FUN_0002be18(&local_9c);
            if (iVar5 != 0) goto switchD_0002d8bc_caseD_6;
            goto LAB_0002d3c6;
          }
          local_90 = local_90 - uVar22;
          local_94 = local_94 + uVar22;
        }
      }
      else {
        switch(uVar22) {
        case 1:
          FUN_0002bd1c(param_1,param_2 + 8,iVar15,local_e8,iVar6,local_88,local_84,&local_ac);
          break;
        case 2:
          lVar24 = FUN_0002bf10(&local_9c);
          uVar21 = local_54;
          uVar2 = lVar24 + (ulonglong)uVar9;
          iVar13 = (int)(uVar2 >> 0x20);
          lVar24 = (ulonglong)local_58 * (uVar2 & 0xffffffff);
          iVar5 = __aeabi_uldivmod((int)lVar24,local_58 * iVar13 + (int)((ulonglong)lVar24 >> 0x20),
                                   local_54,0);
          iVar15 = iVar5 + iVar15;
          __aeabi_uldivmod((int)uVar2,iVar13,uVar21,0);
          uVar9 = extraout_r2;
          break;
        case 3:
          iVar5 = FUN_0002bfb0(&local_9c);
          iVar6 = iVar6 + iVar5;
          goto switchD_0002d8bc_caseD_6;
        case 4:
          lVar24 = FUN_0002bf10(&local_9c);
          if (lVar24 == 0) {
            local_e8 = "";
          }
          else {
            if ((int)((ulonglong)(lVar24 + -1) >> 0x20) != 0 || local_38 <= (uint)(lVar24 + -1)) {
              FUN_0002baa8(&local_9c,"invalid file number in line number program");
              goto LAB_0002d3c6;
            }
            local_e8 = (char *)local_34[(int)lVar24 + -1];
          }
          break;
        case 5:
        case 0xc:
switchD_0002d8bc_caseD_5:
          FUN_0002bf10(&local_9c);
          break;
        case 6:
        case 7:
        case 10:
        case 0xb:
          goto switchD_0002d8bc_caseD_6;
        case 8:
          iVar5 = __aeabi_uidiv(0xff - local_48,local_4c);
          uVar21 = local_54;
          iVar13 = __aeabi_uidiv(local_58 * (uVar9 + iVar5),local_54);
          iVar15 = iVar15 + iVar13;
          __aeabi_uidivmod(uVar9 + iVar5,uVar21);
          uVar9 = extraout_r1;
          break;
        case 9:
          uVar9 = 0;
          iVar5 = FUN_0002beb4(&local_9c);
          iVar15 = iVar15 + iVar5;
          break;
        default:
          for (uVar22 = (uint)(byte)local_44[uVar22 - 1]; uVar22 != 0; uVar22 = uVar22 - 1) {
            FUN_0002bf10(&local_9c);
          }
          goto switchD_0002d8bc_caseD_6;
        }
      }
LAB_0002d8e0:
      if (local_90 == 0) goto LAB_0002d8f0;
      goto LAB_0002d8a0;
    }
LAB_0002d8f0:
    local_d0 = local_80;
    if (((local_80 != (char **)0x0) || (local_a0 == (char **)0x0)) ||
       (puVar16 = (undefined4 *)__asan_backtrace_vector_grow(param_1,0x10,param_5,param_6,&local_ac)
       , puVar16 == (undefined4 *)0x0)) goto LAB_0002d3c6;
    puVar16[1] = 0;
    puVar16[2] = 0;
    *puVar16 = 0xffffffff;
    puVar16[3] = 0;
    iVar15 = __asan_backtrace_vector_release(param_1,&local_ac,param_5,param_6);
    if (iVar15 == 0) goto LAB_0002d3c6;
    __asan_backtrace_qsort(local_ac,local_a0,0x10,&LAB_0002bb68_1);
    local_ec = local_a0;
    if (*(int *)(param_1 + 4) == 0) {
      puVar16 = (undefined4 *)puVar12[4];
      ppcVar19 = (char **)(param_2 + 0x40);
      local_d0 = ppcVar19;
    }
    else {
      puVar16 = (undefined4 *)puVar12[4];
      __asan_internal_memset(&local_9c,0,0x10);
      ppcVar19 = &local_9c;
    }
    local_78 = *(int *)(param_2 + 0x1c);
    local_7c = ".debug_info";
    local_68 = param_5;
    local_74 = (char *)*puVar16;
    local_70 = puVar16[1];
    local_6c = *(undefined4 *)(param_2 + 0x3c);
    local_64 = param_6;
    local_60 = (char **)0x0;
    do {
      if (local_70 == 0) {
        local_f8 = ppcVar19[3];
        if (local_f8 == (char *)0x0) break;
        if (local_d0 == (char **)0x0) {
          iVar15 = __asan_backtrace_vector_release(param_1,&local_9c,param_5,param_6);
          if (iVar15 == 0) break;
          pcVar17 = *ppcVar19;
        }
        else {
          pcVar17 = (char *)__asan_backtrace_vector_finish(param_1,local_d0,param_5,param_6);
          if (pcVar17 == (char *)0x0) break;
          local_d0[3] = (char *)0x0;
        }
        __asan_backtrace_qsort(pcVar17,local_f8,0x18,&LAB_0002c0f8_1);
        goto LAB_0002da26;
      }
      iVar15 = FUN_0002cb1c(param_1,param_2,puVar16,param_5,0,&local_7c,&local_5c,param_5,param_6,
                            ppcVar19,ppcVar19);
    } while (iVar15 != 0);
    pcVar17 = (char *)0x0;
    local_f8 = (char *)0x0;
LAB_0002da26:
    FUN_0002badc(param_1,&local_5c,param_5,param_6);
    bVar23 = true;
  }
  else {
    (*param_5)(param_6,"unit line offset out of range",0);
LAB_0002d3c6:
    local_a4 = local_a4 + local_a8;
    local_a8 = 0;
    __asan_backtrace_vector_release(param_1,&local_ac,param_5,param_6);
    pcVar17 = (char *)0x0;
    FUN_0002badc(param_1,&local_5c,param_5,param_6);
    bVar23 = false;
    local_ec = (char **)0x0;
    local_f8 = (char *)0x0;
    local_ac = -1;
  }
  if (*(int *)(param_1 + 4) == 0) {
    *(char ***)(uVar14 + 0x3c) = local_ec;
    *(char **)(uVar14 + 0x40) = pcVar17;
    *(int *)(uVar14 + 0x38) = local_ac;
    *(char **)(uVar14 + 0x44) = local_f8;
  }
  else {
    DataMemoryBarrier(0x1b);
    *(char ***)(uVar14 + 0x3c) = local_ec;
    DataMemoryBarrier(0x1b);
    *(char **)(uVar14 + 0x40) = pcVar17;
    DataMemoryBarrier(0x1b);
    *(char **)(uVar14 + 0x44) = local_f8;
    DataMemoryBarrier(0x1b);
    *(int *)(uVar14 + 0x38) = local_ac;
  }
  if (local_ac == -1) {
    if (bVar23) {
      FUN_0002d124(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      return;
    }
LAB_0002d434:
    (*param_4)(param_6,param_3,0,0,0);
    return;
  }
LAB_0002d230:
  uVar20 = puVar12[4];
  uVar9 = 0;
  uVar14 = *(uint *)(uVar20 + 0x3c);
  do {
    do {
      uVar22 = uVar14;
      if (uVar22 <= uVar9) {
        pcVar17 = *(char **)(uVar20 + 0x2c);
        if (pcVar17 == (char *)0x0) {
          pcVar18 = *(char **)(uVar20 + 0x24);
          pcVar17 = pcVar18;
          if (((pcVar18 != (char *)0x0) && (*pcVar18 != '/')) && (*(int *)(uVar20 + 0x28) != 0)) {
            iVar15 = __asan_internal_strlen(pcVar18);
            uVar21 = *(undefined4 *)(puVar12[4] + 0x28);
            iVar6 = __asan_internal_strlen(uVar21);
            pcVar17 = (char *)__asan_backtrace_alloc(param_1,iVar15 + iVar6 + 2,param_5,param_6);
            if (pcVar17 == (char *)0x0) goto LAB_0002d320;
            __asan_internal_memcpy(pcVar17,uVar21,iVar6);
            pcVar17[iVar6] = '/';
            __asan_internal_memcpy(pcVar17 + iVar6 + 1,pcVar18,iVar15 + 1);
            uVar20 = puVar12[4];
          }
          *(char **)(uVar20 + 0x2c) = pcVar17;
        }
        (*param_4)(param_6,param_3,pcVar17,0,0);
        return;
      }
      uVar14 = uVar9 + uVar22 >> 1;
      iVar15 = local_ac + uVar14 * 0x10;
    } while (param_3 < *(uint *)(local_ac + uVar14 * 0x10));
    uVar9 = uVar14 + 1;
    uVar14 = uVar22;
  } while (*(uint *)(iVar15 + 0x10) <= param_3);
  uVar14 = *(uint *)(uVar20 + 0x44);
  if (uVar14 == 0) {
    (*param_4)(param_6,param_3,*(undefined4 *)(iVar15 + 4),*(undefined4 *)(iVar15 + 8),0);
  }
  else {
    uVar22 = 0;
    uVar9 = uVar14;
    do {
      do {
        uVar10 = uVar9;
        if (uVar10 <= uVar22) {
          (*param_4)(param_6,param_3,*(undefined4 *)(iVar15 + 4),*(undefined4 *)(iVar15 + 8),0);
          return;
        }
        uVar11 = uVar10 + uVar22 >> 1;
        puVar3 = (uint *)(*(int *)(uVar20 + 0x40) + uVar11 * 0x18);
        bVar23 = puVar3[1] == 0;
        if (puVar3[1] == 0) {
          bVar23 = *puVar3 <= param_3;
        }
        uVar9 = uVar11;
      } while (!bVar23);
      uVar22 = uVar11 + 1;
      bVar23 = puVar3[3] == 0;
      if (puVar3[3] == 0) {
        bVar23 = puVar3[2] <= param_3;
      }
      uVar9 = uVar10;
    } while (bVar23);
    if (((int)(uVar11 * 0x18) >> 3) * -0x55555555 + 1U < uVar14) {
      while( true ) {
        bVar23 = puVar3[7] == 0;
        if (puVar3[7] == 0) {
          bVar23 = puVar3[6] <= param_3;
        }
        if (!bVar23) break;
        bVar23 = puVar3[9] == 0;
        if (puVar3[9] == 0) {
          bVar23 = puVar3[8] <= param_3;
        }
        if ((bVar23) ||
           (puVar3 = puVar3 + 6,
           uVar14 <= ((int)puVar3 - *(int *)(uVar20 + 0x40) >> 3) * -0x55555555 + 1U)) break;
      }
    }
    puVar16 = (undefined4 *)puVar3[4];
    local_7c = *(char **)(iVar15 + 4);
    local_5c = *(int *)(iVar15 + 8);
    iVar15 = FUN_0002bb8c(param_3,puVar16[3],puVar16[4],param_4,param_6,&local_7c,&local_5c);
    if (iVar15 == 0) {
      (*param_4)(param_6,param_3,local_7c,local_5c,*puVar16);
    }
  }
  return;
switchD_0002d8bc_caseD_6:
  goto LAB_0002d8e0;
}

undefined4
__asan_backtrace_dwarf_add
          (int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
          undefined4 param_6,int param_7,int param_8,undefined4 param_9,undefined4 param_10,
          undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
          code *param_15,undefined4 param_16,undefined4 *param_17,undefined4 *param_18)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  longlong *plVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  longlong lVar18;
  longlong lVar19;
  undefined8 local_138;
  uint local_130;
  int local_12c;
  uint local_128;
  int local_124;
  uint local_100;
  uint uStack_fc;
  int *local_d4;
  int local_d0;
  int local_cc;
  undefined4 local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int *local_b8;
  int iStack_b4;
  int iStack_b0;
  uint local_ac;
  char *local_a8;
  int local_a4;
  int local_a0;
  uint local_9c;
  undefined4 local_98;
  code *pcStack_94;
  undefined4 local_90;
  int local_8c;
  char *local_88;
  int iStack_84;
  int local_80;
  uint local_7c;
  undefined4 local_78;
  code *pcStack_74;
  undefined4 uStack_70;
  int local_6c;
  char *local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  code *local_54;
  undefined4 local_50;
  int local_4c;
  char *local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 local_38;
  code *pcStack_34;
  undefined4 uStack_30;
  int local_2c;

  __asan_internal_memset(&local_c8,0,0xc);
  __asan_internal_memset(&local_b8,0,0xc);
  local_98 = param_13;
  pcStack_94 = param_15;
  local_a8 = ".debug_info";
  local_90 = param_16;
  local_bc = 0;
  local_ac = 0;
  local_8c = 0;
  local_a4 = param_3;
  local_a0 = param_3;
  local_9c = param_4;
  __asan_internal_memset(&local_d4,0,0xc);
  local_128 = local_9c;
  if (local_9c == 0) {
    if (local_8c == 0) goto LAB_0002e274;
  }
  else {
    local_124 = 0;
    local_128 = 0;
    uVar17 = VectorShiftRight(CONCAT44(param_8,param_8),0x20);
    do {
      iVar9 = local_a0;
      local_12c = local_8c;
      if (local_8c != 0) goto joined_r0x0002e118;
      local_130 = FUN_0002be38(&local_a8);
      if (local_130 == 0xffffffff) {
        local_12c = 1;
        local_130 = FUN_0002be68(&local_a8);
      }
      local_88 = local_a8;
      iStack_84 = local_a4;
      local_80 = local_a0;
      local_7c = local_130;
      local_78 = local_98;
      pcStack_74 = pcStack_94;
      uStack_70 = local_90;
      local_6c = local_8c;
      if (local_9c < local_130) {
        iVar3 = FUN_0002be18(&local_a8);
        if (iVar3 == 0) goto joined_r0x0002e118;
      }
      else {
        local_9c = local_9c - local_130;
        local_a0 = local_a0 + local_130;
      }
      iVar3 = FUN_0002beb4(&local_88);
      if (2 < iVar3 - 2U) {
        FUN_0002baa8(&local_88,"unrecognized DWARF version");
        goto joined_r0x0002e118;
      }
      piVar4 = (int *)__asan_backtrace_vector_grow(param_1,4,param_15,param_16,&local_d4);
      if ((piVar4 == (int *)0x0) ||
         (piVar5 = (int *)__asan_backtrace_alloc(param_1,0x48,param_15,param_16),
         piVar5 == (int *)0x0)) goto joined_r0x0002e118;
      *piVar4 = (int)piVar5;
      local_128 = local_128 + 1;
      __asan_internal_memset(piVar5 + 0xc,0,8);
      if (local_12c == 0) {
        uVar7 = FUN_0002be38(&local_88);
        local_138 = VectorShiftRight(CONCAT44(uVar7,uVar7),0x20);
      }
      else {
        local_138 = FUN_0002be68();
      }
      local_100 = (uint)uVar17;
      uStack_fc = (uint)((ulonglong)uVar17 >> 0x20);
      piVar5[0xc] = 0;
      piVar5[0xd] = 0;
      bVar16 = uStack_fc <= local_138._4_4_;
      if (local_138._4_4_ == uStack_fc) {
        bVar16 = local_100 <= (uint)local_138;
      }
      if (bVar16) {
        (*param_15)(param_16,"abbrev offset out of range",0);
        goto joined_r0x0002e118;
      }
      local_68 = ".debug_abbrev";
      local_50 = param_16;
      local_4c = 0;
      local_64 = param_7;
      local_60 = param_7 + (uint)local_138;
      local_5c = param_8 - (uint)local_138;
      local_58 = param_13;
      local_48 = ".debug_abbrev";
      iStack_44 = param_7;
      local_38 = param_13;
      pcStack_34 = param_15;
      uStack_30 = param_16;
      local_2c = 0;
      iVar14 = 0;
      local_54 = param_15;
      iStack_40 = local_60;
      iStack_3c = local_5c;
      lVar18 = FUN_0002bf10(&local_48);
      while (lVar18 != 0) {
        if (local_2c != 0) goto joined_r0x0002e118;
        iVar14 = iVar14 + 1;
        FUN_0002bf10(&local_48);
        FUN_0002bef0(&local_48);
        while (lVar18 = FUN_0002bf10(&local_48), lVar18 != 0) {
          FUN_0002bf10(&local_48);
        }
        FUN_0002bf10(&local_48);
        lVar18 = FUN_0002bf10(&local_48);
      }
      if (local_2c != 0) goto joined_r0x0002e118;
      if (iVar14 != 0) {
        iVar6 = __asan_backtrace_alloc(param_1,iVar14 * 0x18,param_15,param_16);
        piVar5[0xd] = iVar6;
        if (iVar6 == 0) goto joined_r0x0002e118;
        piVar5[0xc] = iVar14;
        __asan_internal_memset(iVar6,0,iVar14 * 0x18);
        if (local_4c != 0) {
LAB_0002e104:
          FUN_0002c144(param_1,piVar5 + 0xc,piVar5 + 0xd,param_15,param_16);
          goto joined_r0x0002e118;
        }
        iVar14 = 0;
        while (lVar18 = FUN_0002bf10(&local_68), lVar18 != 0) {
          iVar6 = 0;
          uVar7 = FUN_0002bf10(&local_68);
          uVar8 = FUN_0002bef0(&local_68);
          local_48 = local_68;
          iStack_44 = local_64;
          iStack_40 = local_60;
          iStack_3c = local_5c;
          local_38 = local_58;
          pcStack_34 = local_54;
          uStack_30 = local_50;
          local_2c = local_4c;
          while (lVar19 = FUN_0002bf10(&local_48), lVar19 != 0) {
            iVar6 = iVar6 + 1;
            FUN_0002bf10(&local_48);
          }
          if (iVar6 == 0) {
            FUN_0002bf10(&local_68);
            FUN_0002bf10(&local_68);
            iVar15 = 0;
            iVar6 = 0;
          }
          else {
            iVar6 = __asan_backtrace_alloc(param_1,iVar6 << 3,param_15,param_16);
            if (iVar6 == 0) goto LAB_0002e104;
            iVar15 = 0;
            while( true ) {
              lVar19 = FUN_0002bf10(&local_68);
              uVar11 = FUN_0002bf10(&local_68);
              if (lVar19 == 0) break;
              *(int *)(iVar6 + iVar15 * 8) = (int)lVar19;
              *(undefined4 *)(iVar6 + 4 + iVar15 * 8) = uVar11;
              iVar15 = iVar15 + 1;
            }
          }
          plVar12 = (longlong *)(piVar5[0xd] + iVar14);
          iVar14 = iVar14 + 0x18;
          *(undefined4 *)(plVar12 + 1) = uVar7;
          *(undefined4 *)((int)plVar12 + 0xc) = uVar8;
          *plVar12 = lVar18;
          *(int *)(plVar12 + 2) = iVar15;
          *(int *)((int)plVar12 + 0x14) = iVar6;
          if (local_4c != 0) goto LAB_0002e104;
        }
        __asan_backtrace_qsort(piVar5[0xd],piVar5[0xc],0x18,&LAB_0002b9d0_1);
      }
      iVar14 = FUN_0002bef0(&local_88);
      *piVar5 = local_80;
      piVar5[3] = local_124;
      piVar5[2] = local_80 - iVar9;
      piVar5[1] = local_7c;
      piVar5[7] = iVar14;
      if (local_12c == 0) {
        iVar9 = 4;
      }
      else {
        iVar9 = 0xc;
      }
      local_124 = local_124 + iVar9 + local_130;
      piVar5[4] = local_124;
      piVar5[5] = iVar3;
      piVar5[6] = local_12c;
      piVar5[9] = 0;
      piVar5[10] = 0;
      piVar5[0xb] = 0;
      piVar5[8] = 0;
      piVar5[0xe] = 0;
      piVar5[0xf] = 0;
      piVar5[0x10] = 0;
      piVar5[0x11] = 0;
      iVar9 = FUN_0002c730(param_1,param_2,&local_88,param_11,param_12,param_9,param_10,param_13,
                           param_14,param_15,param_16,piVar5,&local_c8,&local_48);
      if ((iVar9 == 0) || (local_6c != 0)) goto joined_r0x0002e118;
    } while (local_9c != 0);
    if (local_8c == 0) {
LAB_0002e274:
      local_ac = local_128;
      local_b8 = local_d4;
      iStack_b4 = local_d0;
      iStack_b0 = local_cc;
      iVar9 = __asan_backtrace_vector_release(param_1,&local_c8,param_15,param_16);
      if (iVar9 == 0) {
        return 0;
      }
      iVar3 = __asan_backtrace_vector_release(param_1,&local_b8,param_15,param_16);
      uVar1 = local_ac;
      iVar9 = local_bc;
      if (iVar3 == 0) {
        return 0;
      }
      __asan_backtrace_qsort(local_c8,local_bc,0x18,&LAB_0002bb10_1);
      puVar10 = (undefined4 *)__asan_backtrace_alloc(param_1,0x50,param_15,param_16);
      if (puVar10 == (undefined4 *)0x0) {
        return 0;
      }
      puVar10[4] = iVar9;
      puVar10[1] = param_14;
      puVar10[2] = param_2;
      puVar10[3] = local_c8;
      puVar10[5] = local_b8;
      puVar10[6] = uVar1;
      *puVar10 = 0;
      puVar10[7] = param_3;
      puVar10[8] = param_4;
      puVar10[9] = param_5;
      puVar10[10] = param_6;
      puVar10[0xb] = param_9;
      puVar10[0xc] = param_10;
      puVar10[0xd] = param_11;
      puVar10[0xe] = param_12;
      puVar10[0xf] = param_13;
      __asan_internal_memset(puVar10 + 0x10,0,0x10);
      if (param_18 != (undefined4 *)0x0) {
        *param_18 = puVar10;
      }
      if (*(int *)(param_1 + 4) == 0) {
        puVar2 = *(undefined4 **)(param_1 + 0x10);
        if (*(undefined4 **)(param_1 + 0x10) == (undefined4 *)0x0) {
          puVar13 = (undefined4 *)(param_1 + 0x10);
        }
        else {
          do {
            puVar13 = puVar2;
            puVar2 = (undefined4 *)*puVar13;
          } while ((undefined4 *)*puVar13 != (undefined4 *)0x0);
        }
        *puVar13 = puVar10;
      }
      else {
        do {
          piVar4 = (int *)(param_1 + 0x10);
          while( true ) {
            DataMemoryBarrier(0x1b);
            if ((int *)*piVar4 == (int *)0x0) break;
            piVar4 = (int *)*piVar4;
          }
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            bVar16 = *piVar4 == 0;
            if (!bVar16) goto LAB_0002e3e2;
            bVar16 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar16);
          *piVar4 = (int)puVar10;
          bVar16 = true;
LAB_0002e3e2:
          DataMemoryBarrier(0x1b);
        } while (!bVar16);
      }
      *param_17 = &LAB_0002dda0_1;
      return 1;
    }
joined_r0x0002e118:
    if (local_128 != 0) {
      piVar4 = local_d4;
      do {
        FUN_0002c144(param_1,*piVar4 + 0x30,*piVar4 + 0x34,param_15,param_16);
        piVar5 = piVar4 + 1;
        __asan_backtrace_free(param_1,*piVar4,0x48,param_15,param_16);
        piVar4 = piVar5;
      } while (local_d4 + local_128 != piVar5);
      local_cc = local_d0 + local_cc;
      local_d0 = 0;
      __asan_backtrace_vector_release(param_1,&local_d4,param_15,param_16);
    }
  }
  if (local_bc != 0) {
    local_c0 = local_c4 + local_c0;
    local_c4 = 0;
    __asan_backtrace_vector_release(param_1,&local_c8,param_15,param_16);
  }
  return 0;
}

undefined4 FUN_0002e440(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  __pid_t param3;
  undefined4 uVar2;
  int iVar3;
  char *param0;
  int local_70;
  int local_6c;
  char acStack_68 [68];

  if (param_1[1] == 0) {
    if (param_1[7] != 0) {
LAB_0002e462:
      (*param_2)(param_3,"failed to read executable information",0xffffffff);
      return 0;
    }
  }
  else {
    DataMemoryBarrier(0x1b);
    if (param_1[7] != 0) goto LAB_0002e462;
    if (param_1[1] != 0) {
      iVar3 = param_1[3];
      DataMemoryBarrier(0x1b);
      goto joined_r0x0002e492;
    }
  }
  iVar3 = param_1[3];
joined_r0x0002e492:
  uVar2 = 1;
  if (iVar3 == 0) {
    iVar3 = 0;
    local_70 = 0;
    do {
      switch(iVar3) {
      case 1:
        goto switchD_0002e4ac_caseD_1;
      case 2:
        param0 = "/proc/self/exe";
        break;
      case 3:
        param0 = "/proc/curproc/file";
        break;
      case 4:
        param3 = getpid();
        param0 = acStack_68;
        snprintf(param0,0x40,"/proc/%ld/object/a.out",param3);
        break;
      default:
        param0 = (char *)*param_1;
        if (param0 != (char *)0x0) break;
        goto switchD_0002e4ac_caseD_1;
      }
      iVar1 = __asan_backtrace_open(param0,param_2,param_3,&local_6c);
      if (-1 < iVar1) {
        iVar3 = __asan_backtrace_initialize(param_1,param0,iVar1,param_2,param_3,&local_70);
        if (iVar3 != 0) {
          if (param_1[1] == 0) {
            param_1[3] = local_70;
            return 1;
          }
          DataMemoryBarrier(0x1b);
          param_1[3] = local_70;
          return 1;
        }
        goto LAB_0002e4d0;
      }
      if (local_6c == 0) goto LAB_0002e4d0;
switchD_0002e4ac_caseD_1:
      iVar3 = iVar3 + 1;
    } while (iVar3 != 5);
    if (*param_1 == 0) {
      (*param_2)(param_3,"libbacktrace could not find executable to open",0);
    }
    else {
      (*param_2)(param_3,*param_1,2);
    }
LAB_0002e4d0:
    if (param_1[1] == 0) {
      param_1[7] = 1;
      uVar2 = 0;
    }
    else {
      DataMemoryBarrier(0x1b);
      uVar2 = 0;
      param_1[7] = 1;
    }
  }
  return uVar2;
}

undefined4
__asan_backtrace_pcinfo
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002e440(param_1,param_4,param_5);
  if ((iVar1 == 0) || (*(int *)(param_1 + 0x1c) != 0)) {
    return 0;
  }


  uVar2 = (**(code **)(param_1 + 0xc))(param_1,param_2,param_3,param_4);
  return uVar2;
}

undefined4
__asan_backtrace_syminfo
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002e440(param_1,param_4,param_5);
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, *(int *)(param_1 + 0x1c) == 0)) {
    (**(code **)(param_1 + 0x14))(param_1,param_2,param_3,param_4,param_5);
    uVar2 = 1;
  }
  return uVar2;
}

int __asan_backtrace_open(char *param_1,code *param_2,undefined4 param_3,undefined4 *param_4)

{
  int __fd;
  int *piVar1;

  if (param_4 == (undefined4 *)0x0) {
    __fd = open(param_1,0x80000);
    if (__fd < 0) {
      piVar1 = __errno_location();
      goto LAB_0002e61a;
    }
  }
  else {
    *param_4 = 0;
    __fd = open(param_1,0x80000);
    if (__fd < 0) {
      piVar1 = __errno_location();
      if (*piVar1 == 2) {
        *param_4 = 1;
        return -1;
      }
LAB_0002e61a:
      (*param_2)(param_3,param_1,*piVar1);
      return -1;
    }
  }
  fcntl(__fd,2,1);
  return __fd;
}

undefined4 __asan_backtrace_close(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = close(param_1);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    (*param_2)(param_3,"close",*piVar2);
    return 0;
  }
  return 1;
}

void __asan_backtrace_qsort(int param_1,uint param_2,int param_3,code *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;

  if (param_2 < 2) {
    return;
  }
  pcVar9 = param_4;
  do {
    puVar4 = (undefined1 *)(param_3 * (param_2 >> 1) + param_1);
    if (param_3 != 0) {
      puVar3 = (undefined1 *)(param_1 + -1);
      puVar6 = puVar4;
      do {
        puVar3 = puVar3 + 1;
        uVar1 = *puVar3;
        *puVar3 = *puVar6;
        puVar5 = puVar6 + 1;
        *puVar6 = uVar1;
        puVar6 = puVar5;
      } while (puVar4 + param_3 != puVar5);
    }
    uVar7 = 0;
    uVar8 = 1;
    puVar4 = (undefined1 *)(param_1 + param_3);
LAB_0002e6ba:
    do {
      iVar2 = (*param_4)(param_1,puVar4);
      if ((iVar2 < 1) || (uVar7 = uVar7 + 1, uVar7 == uVar8)) {
        puVar4 = puVar4 + param_3;
      }
      else if (param_3 != 0) {
        puVar3 = (undefined1 *)(uVar7 * param_3 + -1 + param_1);
        puVar6 = puVar4;
        do {
          puVar3 = puVar3 + 1;
          uVar1 = *puVar3;
          *puVar3 = *puVar6;
          puVar5 = puVar6 + 1;
          *puVar6 = uVar1;
          puVar6 = puVar5;
        } while (puVar5 != puVar4 + param_3);
        uVar8 = uVar8 + 1;
        puVar4 = puVar4 + param_3;
        if (param_2 <= uVar8) break;
        goto LAB_0002e6ba;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < param_2);
    if ((uVar7 != 0) && (puVar4 = (undefined1 *)(param_3 * uVar7 + param_1), param_3 != 0)) {
      puVar3 = (undefined1 *)(param_1 + -1);
      puVar6 = puVar4;
      do {
        puVar3 = puVar3 + 1;
        uVar1 = *puVar3;
        *puVar3 = *puVar6;
        puVar5 = puVar6 + 1;
        *puVar6 = uVar1;
        puVar6 = puVar5;
      } while (puVar4 + param_3 != puVar5);
    }
    if (uVar7 * 2 < param_2) {
      __asan_backtrace_qsort(param_1,uVar7,param_3,param_4,pcVar9);
      iVar2 = uVar7 * param_3;
      uVar7 = (param_2 - 1) - uVar7;
      param_1 = param_1 + iVar2 + param_3;
    }
    else {
      __asan_backtrace_qsort
                (uVar7 * param_3 + param_3 + param_1,(param_2 - 1) - uVar7,param_3,param_4,pcVar9);
    }
    param_2 = uVar7;
    if (uVar7 < 2) {
      return;
    }
  } while( true );
}

undefined4 *
__asan_backtrace_create_state
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  __asan_internal_memset(&local_40,0,0x28);
  local_40 = param_1;
  uStack_3c = param_2;
  puVar1 = (undefined4 *)__asan_backtrace_alloc(&local_40,0x28,param_3,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = local_40;
    puVar1[1] = uStack_3c;
    puVar1[2] = uStack_38;
    puVar1[3] = uStack_34;
    puVar1[4] = local_30;
    puVar1[5] = uStack_2c;
    puVar1[6] = uStack_28;
    puVar1[7] = uStack_24;
    puVar1[8] = local_20;
    puVar1[9] = uStack_1c;
  }
  return puVar1;
}

int FUN_0002e7a8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  switch(param_2) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 0xb:
  case 0x21:
  case 0x2b:
  case 0x2d:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3d:
  case 0x3e:
  case 0x40:
  case 0x4c:
  case 0x4e:
    if (param_4 == 0 || param_3 == 0) {
      return 0;
    }
    break;
  default:
    goto switchD_0002e7b2_caseD_5;
  case 9:
  case 10:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x28:
  case 0x30:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x3c:
  case 0x3f:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x49:
  case 0x4a:
  case 0x4b:
    iVar2 = param_3;
    goto joined_r0x0002e806;
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x29:
  case 0x2e:
  case 0x2f:
  case 0x4d:
  case 0x4f:
  case 0x50:
    break;
  case 0x2a:
  case 0x31:
    iVar2 = param_4;
joined_r0x0002e806:
    if (iVar2 == 0) {
      return 0;
    }
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 < *(int *)(param_1 + 0x18)) {
    iVar3 = *(int *)(param_1 + 0x10);
    iVar1 = iVar3 + iVar2 * 0x10;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(int *)(param_1 + 0x14) = iVar2 + 1;
    *(undefined4 *)(iVar3 + iVar2 * 0x10) = param_2;
    *(int *)(iVar1 + 8) = param_3;
    *(int *)(iVar1 + 0xc) = param_4;
    return iVar1;
  }
switchD_0002e7b2_caseD_5:
  return 0;
}

undefined4 FUN_0002e840(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  bool bVar4;

  cVar2 = **(char **)(param_1 + 0xc);
  if (cVar2 != 'O' && cVar2 != 'R') {
    return param_2;
  }
  bVar4 = cVar2 == 'R';
  if (bVar4) {
    cVar2 = '\x1f';
  }
  *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
  if (bVar4) {
    iVar3 = *(int *)(param_1 + 0x2c) + 2;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x2c) + 3;
    cVar2 = ' ';
  }
  *(int *)(param_1 + 0x2c) = iVar3;
  uVar1 = FUN_0002e7a8(param_1,cVar2,param_2,0);
  return uVar1;
}

void FUN_0002e874(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  do {
    switch(*param_2) {
    case 4:
      *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + 1;
    case 1:
    case 2:
    case 3:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x25:
    case 0x26:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x43:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
      iVar2 = *(int *)(param_1 + 0x11c);
      if (0x800 < iVar2) {
        return;
      }
      goto LAB_0002e900;
    default:
      return;
    case 7:
    case 8:
    case 0x33:
      param_2 = (undefined4 *)param_2[3];
      break;
    case 0x23:
    case 0x24:
      if (*(int *)param_2[2] == 5) {
        *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
      }
      iVar2 = *(int *)(param_1 + 0x11c);
      if (0x800 < iVar2) {
        return;
      }
LAB_0002e900:
      uVar1 = param_2[2];
      *(int *)(param_1 + 0x11c) = iVar2 + 1;
      FUN_0002e874(param_1,uVar1,param_3,iVar2 + 1,param_4);
      FUN_0002e874(param_1,param_2[3]);
      *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + -1;
      return;
    case 0x2c:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
      param_2 = (undefined4 *)param_2[2];
    }
    if (param_2 == (undefined4 *)0x0) {
      return;
    }
  } while( true );
}

void FUN_0002e944(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;

  if (param_3 == 0) {
    return;
  }
  puVar4 = (undefined1 *)(param_2 + -1);
  iVar3 = *(int *)(param_1 + 0x100);
  do {
    puVar4 = puVar4 + 1;
    uVar1 = *puVar4;
    if (iVar3 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar3 = 0;
      iVar2 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar2 = iVar3 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar2;
    *(undefined1 *)(param_1 + iVar3) = uVar1;
    *(undefined1 *)(param_1 + 0x104) = uVar1;
    iVar3 = iVar2;
  } while (puVar4 != (undefined1 *)(param_3 + param_2 + -1));
  return;
}

int FUN_0002e99c(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;

  pbVar3 = (byte *)*param_1;
  uVar5 = (uint)*pbVar3;
  if (uVar5 == 0x6e) {
    pbVar4 = pbVar3 + 1;
    *param_1 = pbVar4;
    uVar5 = (uint)pbVar3[1];
    if (9 < uVar5 - 0x30) {
      return 0;
    }
    bVar1 = true;
  }
  else {
    if (9 < uVar5 - 0x30) {
      return 0;
    }
    bVar1 = false;
    pbVar4 = pbVar3;
  }
  iVar2 = 0;
  do {
    pbVar4 = pbVar4 + 1;
    *param_1 = pbVar4;
    iVar6 = iVar2 * 10 + uVar5;
    uVar5 = (uint)*pbVar4;
    iVar2 = iVar6 + -0x30;
    if (9 < (uVar5 - 0x30 & 0xff)) {
      if (bVar1) {
        iVar2 = 0x30 - iVar6;
      }
      return iVar2;
    }
  } while (iVar2 <= (int)((0x7fffffff - (uVar5 - 0x30)) / 10));
  return -1;
}

int FUN_0002ea20(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 < *(int *)(param_1 + 0x18)) {
    iVar4 = *(int *)(param_1 + 0x10);
    iVar3 = iVar4 + iVar2 * 0x10;
    *(undefined4 *)(iVar3 + 4) = 0;
    *(int *)(param_1 + 0x14) = iVar2 + 1;
    *(undefined4 *)(iVar4 + iVar2 * 0x10) = 0x42;
    uVar1 = FUN_0002e99c(param_1 + 0xc);
    *(undefined4 *)(iVar3 + 8) = uVar1;
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}

int FUN_0002ea50(int param_1)

{
  int iVar1;
  char *pcVar2;

  pcVar2 = *(char **)(param_1 + 0xc);
  if (*pcVar2 == '_') {
    iVar1 = 0;
LAB_0002ea72:
    *(char **)(param_1 + 0xc) = pcVar2 + 1;
    return iVar1;
  }
  if (*pcVar2 != 'n') {
    iVar1 = FUN_0002e99c(param_1 + 0xc);
    iVar1 = iVar1 + 1;
    if ((-1 < iVar1) && (pcVar2 = *(char **)(param_1 + 0xc), *pcVar2 == '_')) goto LAB_0002ea72;
  }
  return -1;
}

int FUN_0002ea84(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (**(char **)(param_1 + 0xc) == 'T') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    iVar1 = FUN_0002ea50();
    if ((-1 < iVar1) && (iVar3 = *(int *)(param_1 + 0x14), iVar3 < *(int *)(param_1 + 0x18))) {
      iVar4 = *(int *)(param_1 + 0x10);
      iVar2 = iVar4 + iVar3 * 0x10;
      *(undefined4 *)(iVar2 + 4) = 0;
      *(int *)(param_1 + 0x14) = iVar3 + 1;
      *(undefined4 *)(iVar4 + iVar3 * 0x10) = 5;
      *(int *)(iVar2 + 8) = iVar1;
      return iVar2;
    }
  }
  return 0;
}

undefined4 FUN_0002eac0(int param_1,uint param_2)

{
  byte *pbVar1;

  if (param_2 == 0) {
    pbVar1 = *(byte **)(param_1 + 0xc);
    if (*pbVar1 == 0) {
      return 0;
    }
    *(byte **)(param_1 + 0xc) = pbVar1 + 1;
    param_2 = (uint)*pbVar1;
  }
  if (param_2 == 0x68) {
    FUN_0002e99c(param_1 + 0xc);
  }
  else {
    if (param_2 != 0x76) {
      return 0;
    }
    FUN_0002e99c(param_1 + 0xc);
    if (**(char **)(param_1 + 0xc) != '_') {
      return 0;
    }
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    FUN_0002e99c(param_1 + 0xc);
  }
  if (**(char **)(param_1 + 0xc) == '_') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    return 1;
  }
  return 0;
}

int FUN_0002eb14(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;

  cVar1 = *param_1;
  if (cVar1 == 'K' || (cVar1 == 'V' || cVar1 == 'r')) {
    return 1;
  }
  if (cVar1 != 'D') {
    return 0;
  }
  iVar2 = (byte)param_1[1] - 0x77;
  uVar3 = (byte)param_1[1] & 0xdf;
  bVar6 = 0x4e < uVar3;
  bVar4 = uVar3 == 0x4f;
  if (!bVar4) {
    bVar6 = iVar2 != 0;
  }
  bVar5 = iVar2 == 1;
  if (!bVar6 || (bVar4 || bVar5)) {
    iVar2 = 1;
  }
  if (bVar6 && (!bVar4 && !bVar5)) {
    iVar2 = 0;
  }
  return iVar2;
}

undefined4 FUN_0002eb50(int param_1)

{
  int iVar1;
  char *pcVar2;

  pcVar2 = *(char **)(param_1 + 0xc);
  if (*pcVar2 != '_') {
    return 1;
  }
  *(char **)(param_1 + 0xc) = pcVar2 + 1;
  if (pcVar2[1] == '_') {
    *(undefined4 *)(param_1 + 0xc) = pcVar2 + 2;
    iVar1 = FUN_0002e99c((undefined4 *)(param_1 + 0xc));
    if (-1 < iVar1) {
      if (iVar1 < 10) {
        return 1;
      }
      if (**(char **)(param_1 + 0xc) == '_') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        return 1;
      }
    }
  }
  else {
    iVar1 = FUN_0002e99c(param_1 + 0xc);
    if (-1 < iVar1) {
      return 1;
    }
  }
  return 0;
}

int FUN_0002eba0(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    while (*param_1 == 0x2f) {
      if (param_2 < 1) {
        if (param_2 == 0) {
          return param_1[2];
        }
        return 0;
      }
      param_1 = (int *)param_1[3];
      param_2 = param_2 + -1;
      if (param_1 == (int *)0x0) {
        return 0;
      }
    }
  }
  return 0;
}

void FUN_0002ebc4(int param_1,int *param_2)

{
  if (*(int *)(param_1 + 0x110) == 0) {
    *(undefined4 *)(param_1 + 0x118) = 1;
    return;
  }
  if (*param_2 < 0) {
    return;
  }
  FUN_0002eba0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x110) + 4) + 0xc));
  return;
}

int * FUN_0002ebe4(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 extraout_r2;

  if (param_2 == (undefined4 *)0x0) {
    return (int *)0x0;
  }
  do {
    switch(*param_2) {
    case 0:
    case 6:
    case 0x18:
    case 0x27:
    case 0x2c:
    case 0x32:
    case 0x41:
    case 0x42:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x4b:
    case 0x4c:
      goto LAB_0002ec5a;
    case 5:
      piVar1 = (int *)FUN_0002ebc4(param_1,param_2 + 2,param_3,*param_2,param_4);
      if ((piVar1 != (int *)0x0) && (*piVar1 == 0x2f)) {
        return piVar1;
      }
      goto LAB_0002ec5a;
    case 7:
    case 8:
    case 0x33:
      goto switchD_0002ebf4_caseD_7;
    }
    piVar1 = (int *)FUN_0002ebe4(param_1,param_2[2]);
    param_3 = extraout_r2;
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
switchD_0002ebf4_caseD_7:
    param_2 = (undefined4 *)param_2[3];
  } while (param_2 != (undefined4 *)0x0);
LAB_0002ec5a:
  return (int *)0x0;
}

void FUN_0002ec74(undefined4 param_1,int param_2,int *param_3)

{
  void *pvVar1;
  uint uVar2;
  size_t __size;

  __size = param_3[2];
  uVar2 = param_2 + 1 + param_3[1];
  if (__size < uVar2) {
    if (param_3[3] != 0) {
      return;
    }
    if ((__size != 0) || (__size = 2, 2 < uVar2)) {
      do {
        __size = __size * 2;
      } while (__size < uVar2);
    }
    pvVar1 = realloc((void *)*param_3,__size);
    if (pvVar1 == (void *)0x0) {
      free((void *)*param_3);
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 1;
      return;
    }
    *param_3 = (int)pvVar1;
    param_3[2] = __size;
  }
  if (param_3[3] == 0) {
    __asan_internal_memcpy(*param_3 + param_3[1],param_1,param_2);
    *(undefined1 *)(*param_3 + param_2 + param_3[1]) = 0;
    param_3[1] = param_3[1] + param_2;
  }
  return;
}

void FUN_0002ecec(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char acStack_34 [28];

  sprintf(acStack_34,"%d",param_2);
  iVar2 = __asan_internal_strlen(acStack_34);
  if (iVar2 != 0) {
    iVar4 = *(int *)(param_1 + 0x100);
    pcVar5 = acStack_34;
    do {
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      if (iVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 0;
        iVar3 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar3 = iVar4 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      *(char *)(param_1 + iVar4) = cVar1;
      *(char *)(param_1 + 0x104) = cVar1;
      iVar4 = iVar3;
      pcVar5 = pcVar6;
    } while (acStack_34 + iVar2 != pcVar6);
  }
  return;
}

void FUN_0002ed58(undefined1 *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  uint *puVar16;
  uint **ppuVar17;
  byte *pbVar18;
  byte *pbVar19;
  int *piVar20;
  uint *puVar21;
  uint **ppuVar22;
  undefined4 *puVar23;
  undefined *puVar24;
  uint uVar25;
  char *pcVar26;
  uint **ppuVar27;
  undefined1 *puVar28;
  uint *puVar29;
  uint uVar30;
  char *pcVar31;
  undefined4 *puVar32;
  undefined1 *puVar33;
  char cVar34;
  undefined1 uVar35;
  byte bVar36;
  undefined4 unaff_r9;
  byte *pbVar37;
  uint *puVar38;
  uint uVar39;
  bool bVar40;
  uint *local_78;
  undefined4 local_74;
  uint *local_70;
  uint *puStack_6c;
  uint *local_68 [2];
  uint *local_60 [15];

  if (((param_3 == (uint *)0x0) || (uVar14 = param_3[1], 1 < (int)uVar14)) ||
     (iVar10 = *(int *)(param_1 + 0x11c), 0x400 < iVar10)) {
    *(undefined4 *)(param_1 + 0x118) = 1;
    return;
  }
  local_74 = *(undefined4 *)(param_1 + 300);
  param_3[1] = uVar14 + 1;
  local_78 = param_3;
  *(int *)(param_1 + 0x11c) = iVar10 + 1;
  *(uint ***)(param_1 + 300) = &local_78;
  if (*(int *)(param_1 + 0x118) != 0) goto LAB_0002ef5e;
  uVar39 = *param_3;
  bVar40 = false;
  switch(uVar39) {
  case 0:
    if ((param_2 & 4) == 0) {
      uVar30 = param_3[2];
      uVar25 = param_3[3];
      if (uVar25 != 0) {
        puVar28 = (undefined1 *)(uVar30 - 1);
        uVar14 = *(uint *)(param_1 + 0x100);
        do {
          puVar28 = puVar28 + 1;
          uVar35 = *puVar28;
          if (uVar14 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            uVar8 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            uVar14 = uVar39;
          }
          else {
            uVar8 = uVar14 + 1;
          }
          *(uint *)(param_1 + 0x100) = uVar8;
          param_1[uVar14] = uVar35;
          param_1[0x104] = uVar35;
          uVar14 = uVar8;
        } while (puVar28 != (undefined1 *)(uVar30 + uVar25 + -1));
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    else {
      pbVar15 = (byte *)param_3[2];
      pbVar37 = pbVar15 + param_3[3];
      if (pbVar15 < pbVar37) {
        do {
          bVar36 = *pbVar15;
          if ((((3 < (int)pbVar37 - (int)pbVar15) && (bVar36 == 0x5f)) && (pbVar15[1] == 0x5f)) &&
             ((pbVar15[2] == 0x55 && (pbVar15 + 3 < pbVar37)))) {
            pbVar18 = pbVar15 + 3;
            uVar14 = uVar39;
            do {
              pbVar19 = pbVar18 + 1;
              uVar25 = (uint)*pbVar18;
              uVar30 = uVar25 - 0x30;
              if (9 < (uVar30 & 0xff)) {
                uVar30 = uVar25 - 0x57;
                if (uVar25 - 0x41 < 6) {
                  uVar30 = uVar25 - 0x37;
                }
                else if (5 < uVar25 - 0x61) {
                  if (((pbVar18 < pbVar37) && (uVar14 < 0x100)) && (uVar25 == 0x5f)) {
                    iVar10 = *(int *)(param_1 + 0x100);
                    if (iVar10 == 0xff) {
                      param_1[0xff] = 0;
                      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                      iVar10 = 0;
                      *(undefined4 *)(param_1 + 0x100) = 0;
                      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
                    }
                    *(int *)(param_1 + 0x100) = iVar10 + 1;
                    param_1[iVar10] = (char)uVar14;
                    param_1[0x104] = (char)uVar14;
                    goto LAB_00030f84;
                  }
                  break;
                }
              }
              uVar14 = uVar30 + uVar14 * 0x10;
              pbVar18 = pbVar19;
            } while (pbVar37 != pbVar19);
            bVar36 = 0x5f;
          }
          uVar14 = *(uint *)(param_1 + 0x100);
          if (uVar14 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar10 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            uVar14 = uVar39;
          }
          else {
            iVar10 = uVar14 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar10;
          param_1[uVar14] = bVar36;
          param_1[0x104] = bVar36;
          pbVar18 = pbVar15;
LAB_00030f84:
          pbVar15 = pbVar18 + 1;
        } while (pbVar15 < pbVar37);
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    break;
  case 1:
  case 2:
    FUN_0002ed58(param_1,param_2,param_3[2]);
    if ((param_2 & 4) == 0) {
      iVar10 = __asan_internal_strlen(&DAT_00041470);
      if (iVar10 != 0) {
        iVar13 = *(int *)(param_1 + 0x100);
        puVar28 = &DAT_00041470;
        do {
          puVar33 = puVar28 + 1;
          uVar35 = *puVar28;
          if (iVar13 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar13 = 0;
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar9 = iVar13 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar13] = uVar35;
          param_1[0x104] = uVar35;
          iVar13 = iVar9;
          puVar28 = puVar33;
        } while (&DAT_00041470 + iVar10 != puVar33);
      }
    }
    else {
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x2e;
      param_1[0x104] = 0x2e;
    }
    piVar2 = (int *)param_3[3];
    if (*piVar2 == 0x47) {
      iVar10 = __asan_internal_strlen("{default arg#");
      if (iVar10 != 0) {
        iVar13 = *(int *)(param_1 + 0x100);
        pcVar31 = "{default arg#";
        do {
          pcVar26 = pcVar31 + 1;
          cVar34 = *pcVar31;
          if (iVar13 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar13 = 0;
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar9 = iVar13 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar13] = cVar34;
          param_1[0x104] = cVar34;
          iVar13 = iVar9;
          pcVar31 = pcVar26;
        } while ("{default arg#" + iVar10 != pcVar26);
      }
      sprintf((char *)local_68,"%d",piVar2[3] + 1);
      iVar10 = __asan_internal_strlen(local_68);
      if (iVar10 != 0) {
        iVar13 = *(int *)(param_1 + 0x100);
        ppuVar22 = local_68;
        do {
          ppuVar27 = (uint **)((int)ppuVar22 + 1);
          cVar34 = *(char *)ppuVar22;
          if (iVar13 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar13 = 0;
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar9 = iVar13 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar13] = cVar34;
          param_1[0x104] = cVar34;
          iVar13 = iVar9;
          ppuVar22 = ppuVar27;
        } while (ppuVar27 != (uint **)((int)local_68 + iVar10));
      }
      iVar10 = __asan_internal_strlen(&DAT_00041484);
      if (iVar10 != 0) {
        iVar13 = *(int *)(param_1 + 0x100);
        puVar28 = &DAT_00041484;
        do {
          puVar33 = puVar28 + 1;
          uVar35 = *puVar28;
          if (iVar13 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar13 = 0;
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar9 = iVar13 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar13] = uVar35;
          param_1[0x104] = uVar35;
          iVar13 = iVar9;
          puVar28 = puVar33;
        } while (&DAT_00041484 + iVar10 != puVar33);
      }
      piVar2 = (int *)piVar2[2];
    }
    FUN_0002ed58(param_1,param_2,piVar2);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 3:
    uVar3 = *(undefined4 *)(param_1 + 0x114);
    puVar38 = (uint *)param_3[2];
    *(undefined4 *)(param_1 + 0x114) = 0;
    if (puVar38 == (uint *)0x0) {
LAB_000318a6:
      *(undefined4 *)(param_1 + 0x118) = 1;
    }
    else {
      puVar29 = *(uint **)(param_1 + 0x110);
      iVar10 = 0;
      ppuVar22 = (uint **)0x0;
      ppuVar27 = local_68;
      do {
        ppuVar17 = ppuVar27;
        ppuVar17[2] = (uint *)0x0;
        iVar10 = iVar10 + 1;
        uVar14 = *puVar38;
        *ppuVar17 = (uint *)ppuVar22;
        ppuVar17[1] = puVar38;
        ppuVar17[3] = puVar29;
        if (uVar14 != 0x4d) {
          if (uVar14 < 0x4e) {
            if (4 < uVar14 - 0x1c) {
              *(uint ***)(param_1 + 0x114) = ppuVar17;
              if (uVar14 != 2) goto LAB_0002f446;
              puVar38 = (uint *)puVar38[3];
              if ((*puVar38 == 0x47) && (puVar38 = (uint *)puVar38[2], puVar38 == (uint *)0x0))
              goto LAB_000318a6;
              ppuVar22 = local_68 + iVar10 * 4;
              goto LAB_0002f42a;
            }
          }
          else if (1 < uVar14 - 0x4f) {
            *(uint ***)(param_1 + 0x114) = ppuVar17;
            goto LAB_0002f446;
          }
        }
        puVar38 = (uint *)puVar38[2];
        if (puVar38 == (uint *)0x0) {
          *(uint ***)(param_1 + 0x114) = ppuVar17;
          goto LAB_000318a6;
        }
        ppuVar22 = ppuVar17;
        ppuVar27 = ppuVar17 + 4;
      } while (iVar10 != 4);
      *(uint ***)(param_1 + 0x114) = ppuVar17;
      *(undefined4 *)(param_1 + 0x118) = 1;
    }
    goto LAB_0002f4ce;
  case 4:
    uVar3 = *(undefined4 *)(param_1 + 0x148);
    uVar4 = *(undefined4 *)(param_1 + 0x114);
    piVar2 = (int *)param_3[2];
    *(uint **)(param_1 + 0x148) = param_3;
    *(undefined4 *)(param_1 + 0x114) = 0;
    if ((((int)(param_2 << 0x1d) < 0) && (*piVar2 == 0)) &&
       ((piVar2[3] == 6 && (iVar10 = __asan_internal_strncmp(piVar2[2],"JArray"), iVar10 == 0)))) {
      FUN_0002ed58(param_1,param_2,param_3[3]);
      uVar5 = __asan_internal_strlen(&DAT_00041490);
      FUN_0002e944(param_1,&DAT_00041490,uVar5);
    }
    else {
      FUN_0002ed58(param_1,param_2,piVar2);
      if (param_1[0x104] == '<') {
        iVar10 = *(int *)(param_1 + 0x100);
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar10 = 0;
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar10 + 1;
        param_1[iVar10] = 0x20;
        param_1[0x104] = 0x20;
      }
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x3c;
      param_1[0x104] = 0x3c;
      FUN_0002ed58(param_1,param_2,param_3[3]);
      if (param_1[0x104] == '>') {
        iVar10 = *(int *)(param_1 + 0x100);
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar10 = 0;
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar10 + 1;
        param_1[iVar10] = 0x20;
        param_1[0x104] = 0x20;
      }
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x3e;
      param_1[0x104] = 0x3e;
    }
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    *(undefined4 *)(param_1 + 0x114) = uVar4;
    *(undefined4 *)(param_1 + 0x148) = uVar3;
    break;
  case 5:
    if (*(int *)(param_1 + 0x120) == 0) {
      piVar2 = (int *)FUN_0002ebc4(param_1,param_3 + 2);
      if ((piVar2 == (int *)0x0) ||
         (((*piVar2 == 0x2f && (-1 < *(int *)(param_1 + 0x124))) &&
          (piVar2 = (int *)FUN_0002eba0(piVar2,*(int *)(param_1 + 0x124),piVar2),
          piVar2 == (int *)0x0)))) {
        *(undefined4 *)(param_1 + 0x118) = 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
        uVar14 = param_3[1] - 1;
      }
      else {
        puVar32 = *(undefined4 **)(param_1 + 0x110);
        *(undefined4 *)(param_1 + 0x110) = *puVar32;
        FUN_0002ed58(param_1,param_2,piVar2);
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
        *(undefined4 **)(param_1 + 0x110) = puVar32;
      }
    }
    else {
      uVar35 = 0x61;
      puVar24 = &UNK_00041494;
      iVar10 = *(int *)(param_1 + 0x100);
      while( true ) {
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar10 = 0;
          iVar13 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar13 = iVar10 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar13;
        param_1[iVar10] = uVar35;
        param_1[0x104] = uVar35;
        if (puVar24 == &UNK_00041498) break;
        puVar24 = puVar24 + 1;
        uVar35 = *puVar24;
        iVar10 = iVar13;
      }
      sprintf((char *)local_68,"%d",param_3[2] + 1);
      iVar10 = __asan_internal_strlen(local_68);
      if (iVar10 != 0) {
        iVar13 = *(int *)(param_1 + 0x100);
        ppuVar22 = local_68;
        do {
          ppuVar27 = (uint **)((int)ppuVar22 + 1);
          cVar34 = *(char *)ppuVar22;
          if (iVar13 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar13 = 0;
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar9 = iVar13 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar13] = cVar34;
          param_1[0x104] = cVar34;
          iVar13 = iVar9;
          ppuVar22 = ppuVar27;
        } while ((uint **)((int)local_68 + iVar10) != ppuVar27);
      }
      uVar14 = param_3[1] - 1;
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
    }
    break;
  case 6:
    uVar14 = param_3[2];
    if (uVar14 == 0) {
      iVar10 = __asan_internal_strlen(&DAT_00041684);
      if (iVar10 == 0) {
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
      else {
        iVar13 = *(int *)(param_1 + 0x100);
        puVar28 = &DAT_00041684;
        do {
          puVar33 = puVar28 + 1;
          uVar35 = *puVar28;
          if (iVar13 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar13 = 0;
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar9 = iVar13 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar13] = uVar35;
          param_1[0x104] = uVar35;
          iVar13 = iVar9;
          puVar28 = puVar33;
        } while (&DAT_00041684 + iVar10 != puVar33);
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    else {
      iVar10 = __asan_internal_strlen(&DAT_0004168c);
      if (iVar10 != 0) {
        iVar13 = *(int *)(param_1 + 0x100);
        puVar28 = &DAT_0004168c;
        do {
          puVar33 = puVar28 + 1;
          uVar35 = *puVar28;
          if (iVar13 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar13 = 0;
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar9 = iVar13 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar13] = uVar35;
          param_1[0x104] = uVar35;
          iVar13 = iVar9;
          puVar28 = puVar33;
        } while (&DAT_0004168c + iVar10 != puVar33);
      }
      sprintf((char *)local_68,"%d",uVar14);
      iVar10 = __asan_internal_strlen(local_68);
      if (iVar10 != 0) {
        iVar13 = *(int *)(param_1 + 0x100);
        ppuVar22 = local_68;
        do {
          ppuVar27 = (uint **)((int)ppuVar22 + 1);
          cVar34 = *(char *)ppuVar22;
          if (iVar13 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar13 = 0;
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar9 = iVar13 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar13] = cVar34;
          param_1[0x104] = cVar34;
          iVar13 = iVar9;
          ppuVar22 = ppuVar27;
        } while ((uint **)((int)local_68 + iVar10) != ppuVar27);
      }
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x7d;
      param_1[0x104] = 0x7d;
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
      uVar14 = param_3[1] - 1;
    }
    break;
  case 7:
    FUN_0002ed58(param_1,param_2,param_3[3]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 8:
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      iVar10 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar10 + 1;
    param_1[iVar10] = 0x7e;
    param_1[0x104] = 0x7e;
    FUN_0002ed58(param_1,param_2,param_3[3]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 9:
    iVar10 = __asan_internal_strlen("vtable for ");
    if (iVar10 != 0) {
      pcVar31 = "vtable for ";
      cVar34 = 'v';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("vtable for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 10:
    iVar10 = __asan_internal_strlen("VTT for ");
    if (iVar10 != 0) {
      pcVar31 = "VTT for ";
      cVar34 = 'V';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("VTT for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0xb:
    iVar10 = __asan_internal_strlen("construction vtable for ");
    if (iVar10 != 0) {
      pcVar31 = "construction vtable for ";
      cVar34 = 'c';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("construction vtable for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    iVar10 = __asan_internal_strlen(&DAT_000414f0);
    if (iVar10 != 0) {
      uVar35 = 0x2d;
      iVar13 = *(int *)(param_1 + 0x100);
      puVar24 = &DAT_000414f1;
      while( true ) {
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = uVar35;
        param_1[0x104] = uVar35;
        if (&DAT_000414f0 + iVar10 == puVar24) break;
        uVar35 = *puVar24;
        iVar13 = iVar9;
        puVar24 = puVar24 + 1;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[3]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0xc:
    iVar10 = __asan_internal_strlen("typeinfo for ");
    if (iVar10 != 0) {
      pcVar31 = "typeinfo for ";
      cVar34 = 't';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("typeinfo for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0xd:
    iVar10 = __asan_internal_strlen("typeinfo name for ");
    if (iVar10 != 0) {
      pcVar31 = "typeinfo name for ";
      cVar34 = 't';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("typeinfo name for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0xe:
    iVar10 = __asan_internal_strlen("typeinfo fn for ");
    if (iVar10 != 0) {
      pcVar31 = "typeinfo fn for ";
      cVar34 = 't';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("typeinfo fn for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0xf:
    iVar10 = __asan_internal_strlen("non-virtual thunk to ");
    if (iVar10 != 0) {
      pcVar31 = "non-virtual thunk to ";
      cVar34 = 'n';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("non-virtual thunk to " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x10:
    iVar10 = __asan_internal_strlen("virtual thunk to ");
    if (iVar10 != 0) {
      cVar34 = 'v';
      iVar13 = *(int *)(param_1 + 0x100);
      pcVar31 = "irtual thunk to ";
      while( true ) {
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("non-virtual thunk to " + iVar10 + 4 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
        pcVar31 = pcVar31 + 1;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x11:
    iVar10 = __asan_internal_strlen("covariant return thunk to ");
    if (iVar10 != 0) {
      pcVar31 = "covariant return thunk to ";
      cVar34 = 'c';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("covariant return thunk to " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x12:
    iVar10 = __asan_internal_strlen("java Class for ");
    if (iVar10 != 0) {
      pcVar31 = "java Class for ";
      cVar34 = 'j';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("java Class for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x13:
    iVar10 = __asan_internal_strlen("guard variable for ");
    if (iVar10 != 0) {
      pcVar31 = "guard variable for ";
      cVar34 = 'g';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("guard variable for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x14:
    iVar10 = __asan_internal_strlen("TLS init function for ");
    if (iVar10 != 0) {
      pcVar31 = "TLS init function for ";
      cVar34 = 'T';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("TLS init function for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x15:
    iVar10 = __asan_internal_strlen("TLS wrapper function for ");
    if (iVar10 != 0) {
      pcVar31 = "TLS wrapper function for ";
      cVar34 = 'T';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("TLS wrapper function for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x16:
    iVar10 = __asan_internal_strlen("reference temporary #");
    if (iVar10 != 0) {
      pcVar31 = "reference temporary #";
      cVar34 = 'r';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("reference temporary #" + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[3]);
    iVar10 = __asan_internal_strlen(" for ");
    if (iVar10 != 0) {
      cVar34 = ' ';
      iVar13 = *(int *)(param_1 + 0x100);
      pcVar31 = "for ";
      while( true ) {
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("TLS wrapper function for " + iVar10 + 0x14 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
        pcVar31 = pcVar31 + 1;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x17:
    iVar10 = __asan_internal_strlen("hidden alias for ");
    if (iVar10 != 0) {
      pcVar31 = "hidden alias for ";
      cVar34 = 'h';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("hidden alias for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x18:
    uVar25 = param_3[2];
    uVar39 = param_3[3];
    if (uVar39 != 0) {
      puVar28 = (undefined1 *)(uVar25 - 1);
      iVar10 = *(int *)(param_1 + 0x100);
      do {
        puVar28 = puVar28 + 1;
        uVar35 = *puVar28;
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar10 = 0;
          iVar13 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar13 = iVar10 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar13;
        param_1[iVar10] = uVar35;
        param_1[0x104] = uVar35;
        iVar10 = iVar13;
      } while ((undefined1 *)(uVar25 + uVar39 + -1) != puVar28);
      uVar14 = param_3[1] - 1;
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
    }
    break;
  case 0x19:
  case 0x1a:
  case 0x1b:
    local_68[0] = *(uint **)(param_1 + 0x114);
    for (puVar38 = local_68[0]; puVar38 != (uint *)0x0; puVar38 = (uint *)*puVar38) {
      if (puVar38[2] == 0) {
        if (2 < *(uint *)puVar38[1] - 0x19) {
          bVar40 = false;
          local_68[1] = param_3;
          goto LAB_0002efe0;
        }
        if (uVar39 == *(uint *)puVar38[1]) {
          FUN_0002ed58(param_1,param_2,param_3[2]);
          uVar14 = param_3[1] - 1;
          iVar10 = *(int *)(param_1 + 0x11c) + -1;
          goto LAB_0002ef5e;
        }
      }
    }
LAB_0002efde:
    local_68[1] = param_3;
    goto LAB_0002efe0;
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x25:
  case 0x26:
  case 0x4d:
  case 0x4f:
  case 0x50:
    uVar14 = 0;
LAB_0002ef70:
    local_60[1] = *(uint **)(param_1 + 0x110);
    local_68[0] = *(uint **)(param_1 + 0x114);
    *(uint ***)(param_1 + 0x114) = local_68;
    local_68[1] = param_3;
    if (uVar14 == 0) goto LAB_0002eff4;
    goto LAB_0002ef8a;
  case 0x23:
  case 0x24:
    puVar38 = (uint *)param_3[2];
    if (*(int *)(param_1 + 0x120) == 0) {
      if (*puVar38 == 5) {
        iVar9 = *(int *)(param_1 + 0x130);
        iVar13 = *(int *)(param_1 + 0x134);
        if (0 < iVar13) {
          iVar12 = 0;
          iVar7 = iVar9;
          do {
            iVar1 = iVar12 * 8;
            iVar12 = iVar12 + 1;
            if (puVar38 == *(uint **)(iVar9 + iVar1)) {
              ppuVar22 = &local_78;
              goto LAB_000318d6;
            }
            iVar7 = iVar7 + 8;
          } while (iVar13 != iVar12);
        }
        if (*(int *)(param_1 + 0x138) <= iVar13) {
LAB_000320fe:
          *(undefined4 *)(param_1 + 0x118) = 1;
          uVar14 = param_3[1] - 1;
          break;
        }
        *(int *)(param_1 + 0x134) = iVar13 + 1;
        *(uint **)(iVar9 + iVar13 * 8) = puVar38;
        puVar32 = (undefined4 *)(iVar9 + iVar13 * 8 + 4);
        for (piVar2 = *(int **)(param_1 + 0x110); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
          iVar13 = *(int *)(param_1 + 0x140);
          if (*(int *)(param_1 + 0x144) <= iVar13) goto LAB_000320fe;
          *(int *)(param_1 + 0x140) = iVar13 + 1;
          puVar23 = (undefined4 *)(*(int *)(param_1 + 0x13c) + iVar13 * 8);
          puVar23[1] = piVar2[1];
          *puVar32 = puVar23;
          puVar32 = puVar23;
        }
        *puVar32 = 0;
LAB_00031cdc:
        puVar38 = (uint *)FUN_0002ebc4(param_1,puVar38 + 2);
        if (puVar38 != (uint *)0x0) {
          bVar40 = false;
          goto LAB_00031914;
        }
        goto LAB_0003193c;
      }
      bVar40 = false;
    }
    goto LAB_0002f214;
  case 0x27:
    if ((param_2 & 4) == 0) {
      iVar9 = *(int *)param_3[2];
      iVar13 = ((int *)param_3[2])[1];
      if (iVar13 != 0) {
        puVar28 = (undefined1 *)(iVar9 + -1);
        iVar10 = *(int *)(param_1 + 0x100);
        do {
          puVar28 = puVar28 + 1;
          uVar35 = *puVar28;
          if (iVar10 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar10 = 0;
            iVar12 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar12 = iVar10 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar12;
          param_1[iVar10] = uVar35;
          param_1[0x104] = uVar35;
          iVar10 = iVar12;
        } while ((undefined1 *)(iVar9 + iVar13 + -1) != puVar28);
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    else {
      iVar9 = *(int *)(param_3[2] + 8);
      iVar13 = *(int *)(param_3[2] + 0xc);
      if (iVar13 != 0) {
        puVar28 = (undefined1 *)(iVar9 + -1);
        iVar10 = *(int *)(param_1 + 0x100);
        do {
          puVar28 = puVar28 + 1;
          uVar35 = *puVar28;
          if (iVar10 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar10 = 0;
            iVar12 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar12 = iVar10 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar12;
          param_1[iVar10] = uVar35;
          param_1[0x104] = uVar35;
          iVar10 = iVar12;
        } while ((undefined1 *)(iVar9 + iVar13 + -1) != puVar28);
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    break;
  case 0x28:
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x29:
    if ((int)(param_2 << 0x1a) < 0) {
      FUN_00032894(param_1,param_2 & 0xffffff9f,param_3 + 3,*(undefined4 *)(param_1 + 0x114));
      if (param_3[2] == 0) {
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
      else {
        FUN_0002ed58(param_1,param_2 & 0xffffff9f);
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    else {
      if (param_3[2] != 0) {
        if ((param_2 & 0x40) == 0) {
          local_60[1] = *(uint **)(param_1 + 0x110);
          local_68[0] = *(uint **)(param_1 + 0x114);
          *(uint ***)(param_1 + 0x114) = local_68;
          local_68[1] = param_3;
          local_60[0] = (uint *)(param_2 & 0x40);
          FUN_0002ed58(param_1,param_2 & 0xffffff9f);
          *(uint **)(param_1 + 0x114) = local_68[0];
          if (local_60[0] != (uint *)0x0) {
            uVar14 = param_3[1] - 1;
            iVar10 = *(int *)(param_1 + 0x11c) + -1;
            break;
          }
          iVar10 = *(int *)(param_1 + 0x100);
          if (iVar10 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            *(undefined4 *)(param_1 + 0x100) = 0;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            iVar10 = 0;
          }
          *(int *)(param_1 + 0x100) = iVar10 + 1;
          param_1[iVar10] = 0x20;
          param_1[0x104] = 0x20;
        }
      }
      FUN_00032894(param_1,param_2 & 0xffffff9f,param_3 + 3,*(undefined4 *)(param_1 + 0x114));
      uVar14 = param_3[1] - 1;
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
    }
    break;
  case 0x2a:
    puVar38 = *(uint **)(param_1 + 0x114);
    local_60[1] = *(uint **)(param_1 + 0x110);
    *(uint ***)(param_1 + 0x114) = local_68;
    local_60[0] = (uint *)0x0;
    local_68[0] = puVar38;
    if (puVar38 == (uint *)0x0) {
      local_68[1] = param_3;
      FUN_0002ed58(param_1,param_2,param_3[3]);
      *(undefined4 *)(param_1 + 0x114) = 0;
      if (local_60[0] == (uint *)0x0) goto LAB_0002f39e;
    }
    else {
      ppuVar22 = local_68;
      puVar29 = puVar38;
      uVar14 = 1;
      do {
        uVar39 = uVar14;
        if (2 < *(int *)puVar29[1] - 0x19U) break;
        if (puVar29[2] == 0) {
          uVar39 = uVar14 + 1;
          if (3 < uVar14) {
            *(undefined4 *)(param_1 + 0x118) = 1;
            goto LAB_0002f3ae;
          }
          puVar6 = (uint *)puVar29[1];
          puVar11 = (uint *)puVar29[2];
          puVar16 = (uint *)puVar29[3];
          local_68[uVar14 * 4] = (uint *)*puVar29;
          local_68[uVar14 * 4 + 1] = puVar6;
          local_68[uVar14 * 4 + 2] = puVar11;
          local_68[uVar14 * 4 + 3] = puVar16;
          local_68[uVar14 * 4] = (uint *)ppuVar22;
          ppuVar22 = local_68 + uVar14 * 4;
          *(uint ***)(param_1 + 0x114) = ppuVar22;
          puVar29[2] = 1;
        }
        puVar29 = (uint *)*puVar29;
        uVar14 = uVar39;
      } while (puVar29 != (uint *)0x0);
      local_68[1] = param_3;
      FUN_0002ed58(param_1,param_2,param_3[3]);
      *(uint **)(param_1 + 0x114) = puVar38;
      if (local_60[0] == (uint *)0x0) {
        if (uVar39 != 1) {
          ppuVar22 = local_68 + uVar39 * 4;
          do {
            ppuVar27 = ppuVar22 + -3;
            ppuVar22 = ppuVar22 + -4;
            FUN_00032188(param_1,param_2,*ppuVar27);
          } while (local_68 + 4 != ppuVar22);
        }
LAB_0002f39e:
        FUN_00032d48(param_1,param_2,param_3 + 2,*(undefined4 *)(param_1 + 0x114));
      }
    }
LAB_0002f3ae:
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x2b:
  case 0x2d:
    local_60[1] = *(uint **)(param_1 + 0x110);
    local_68[0] = *(uint **)(param_1 + 0x114);
    *(uint ***)(param_1 + 0x114) = local_68;
    local_60[0] = (uint *)0x0;
    local_68[1] = param_3;
    FUN_0002ed58(param_1,param_2,param_3[3]);
    if (local_60[0] == (uint *)0x0) {
      FUN_00032188(param_1,param_2,param_3);
    }
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    *(uint **)(param_1 + 0x114) = local_68[0];
    break;
  case 0x2c:
    if (*(short *)((int)param_3 + 0xe) != 0) {
      iVar10 = __asan_internal_strlen(&DAT_00041604);
      if (iVar10 != 0) {
        iVar13 = *(int *)(param_1 + 0x100);
        puVar28 = &DAT_00041604;
        do {
          puVar33 = puVar28 + 1;
          uVar35 = *puVar28;
          if (iVar13 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar13 = 0;
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar9 = iVar13 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar13] = uVar35;
          param_1[0x104] = uVar35;
          iVar13 = iVar9;
          puVar28 = puVar33;
        } while (&DAT_00041604 + iVar10 != puVar33);
      }
    }
    if (*(int *)(param_3[2] + 8) != 0x54860) {
      FUN_0002ed58(param_1,param_2);
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x20;
      param_1[0x104] = 0x20;
    }
    if ((short)param_3[3] == 0) {
      iVar10 = __asan_internal_strlen("_Fract");
      if (iVar10 == 0) {
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
      else {
        iVar13 = *(int *)(param_1 + 0x100);
        pcVar31 = "_Fract";
        do {
          pcVar26 = pcVar31 + 1;
          cVar34 = *pcVar31;
          if (iVar13 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar13 = 0;
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar9 = iVar13 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar13] = cVar34;
          param_1[0x104] = cVar34;
          iVar13 = iVar9;
          pcVar31 = pcVar26;
        } while ("_Fract" + iVar10 != pcVar26);
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    else {
      iVar10 = __asan_internal_strlen("_Accum");
      if (iVar10 == 0) {
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
      else {
        iVar13 = *(int *)(param_1 + 0x100);
        pcVar31 = "_Accum";
        do {
          pcVar26 = pcVar31 + 1;
          cVar34 = *pcVar31;
          if (iVar13 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar13 = 0;
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar9 = iVar13 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar13] = cVar34;
          param_1[0x104] = cVar34;
          iVar13 = iVar9;
          pcVar31 = pcVar26;
        } while ("_Accum" + iVar10 != pcVar26);
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    break;
  case 0x2e:
  case 0x2f:
    if (param_3[2] != 0) {
      FUN_0002ed58(param_1,param_2);
    }
    if (param_3[3] == 0) {
      uVar14 = param_3[1] - 1;
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
    }
    else {
      uVar14 = *(uint *)(param_1 + 0x100);
      if (0xfd < uVar14) {
        param_1[uVar14] = 0;
        (**(code **)(param_1 + 0x108))(param_1,uVar14,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      iVar10 = __asan_internal_strlen(&DAT_0004161c);
      iVar13 = *(int *)(param_1 + 0x100);
      if (iVar10 != 0) {
        uVar35 = 0x2c;
        iVar9 = iVar13;
        puVar24 = &DAT_0004161d;
        while( true ) {
          if (iVar9 == 0xff) {
            param_1[0xff] = 0;
            iVar13 = 1;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar9 = 0;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar13 = iVar9 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar13;
          param_1[iVar9] = uVar35;
          param_1[0x104] = uVar35;
          if (&DAT_0004161c + iVar10 == puVar24) break;
          uVar35 = *puVar24;
          iVar9 = iVar13;
          puVar24 = puVar24 + 1;
        }
      }
      iVar10 = *(int *)(param_1 + 0x128);
      FUN_0002ed58(param_1,param_2,param_3[3]);
      if ((iVar10 == *(int *)(param_1 + 0x128)) && (*(int *)(param_1 + 0x100) == iVar13)) {
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
        *(int *)(param_1 + 0x100) = iVar13 + -2;
      }
      else {
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    break;
  case 0x30:
    iVar10 = __asan_internal_strlen("template parameter object for ");
    if (iVar10 != 0) {
      pcVar31 = "template parameter object for ";
      cVar34 = 't';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("template parameter object for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x31:
    uVar14 = param_3[3];
    if (param_3[2] != 0) {
      FUN_0002ed58(param_1,param_2);
    }
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      iVar10 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar10 + 1;
    param_1[iVar10] = 0x7b;
    param_1[0x104] = 0x7b;
    FUN_0002ed58(param_1,param_2,uVar14);
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar10 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar10 + 1;
    param_1[iVar10] = 0x7d;
    param_1[0x104] = 0x7d;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    uVar14 = param_3[1] - 1;
    break;
  case 0x32:
    uVar14 = param_3[2];
    iVar13 = *(int *)(uVar14 + 8);
    iVar10 = __asan_internal_strlen("operator");
    if (iVar10 != 0) {
      pcVar31 = "operator";
      cVar34 = 'o';
      iVar9 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          iVar12 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar12 = iVar9 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar12;
        param_1[iVar9] = cVar34;
        param_1[0x104] = cVar34;
        if ("operator" + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar9 = iVar12;
      }
    }
    pbVar15 = *(byte **)(uVar14 + 4);
    if (*pbVar15 - 0x61 < 0x1a) {
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x20;
      param_1[0x104] = 0x20;
      pbVar15 = *(byte **)(uVar14 + 4);
    }
    if (pbVar15[iVar13 + -1] == 0x20) {
      iVar13 = iVar13 + -1;
    }
    if (iVar13 == 0) {
      uVar14 = param_3[1] - 1;
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
    }
    else {
      pbVar15 = pbVar15 + -1;
      pbVar37 = pbVar15 + iVar13;
      iVar10 = *(int *)(param_1 + 0x100);
      do {
        pbVar15 = pbVar15 + 1;
        bVar36 = *pbVar15;
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar10 = 0;
          iVar13 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar13 = iVar10 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar13;
        param_1[iVar10] = bVar36;
        param_1[0x104] = bVar36;
        iVar10 = iVar13;
      } while (pbVar37 != pbVar15);
      uVar14 = param_3[1] - 1;
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
    }
    break;
  case 0x33:
    iVar10 = __asan_internal_strlen("operator ");
    if (iVar10 != 0) {
      pcVar31 = "operator ";
      cVar34 = 'o';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("operator " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[3]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  default:
    *(undefined4 *)(param_1 + 0x118) = 1;
    uVar14 = param_3[1] - 1;
    break;
  case 0x35:
    iVar10 = __asan_internal_strlen("operator ");
    if (iVar10 != 0) {
      pcVar31 = "operator ";
      cVar34 = 'o';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("operator " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    if (*(uint **)(param_1 + 0x148) != (uint *)0x0) {
      local_68[0] = *(uint **)(param_1 + 0x110);
      *(uint ***)(param_1 + 0x110) = local_68;
      local_68[1] = *(uint **)(param_1 + 0x148);
    }
    if (*(int *)param_3[2] == 4) {
      FUN_0002ed58(param_1,param_2,((int *)param_3[2])[2]);
      if (*(int *)(param_1 + 0x148) != 0) {
        *(uint **)(param_1 + 0x110) = local_68[0];
      }
      if (param_1[0x104] == '<') {
        iVar10 = *(int *)(param_1 + 0x100);
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar10 = 0;
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar10 + 1;
        param_1[iVar10] = 0x20;
        param_1[0x104] = 0x20;
      }
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x3c;
      param_1[0x104] = 0x3c;
      FUN_0002ed58(param_1,param_2,*(undefined4 *)(param_3[2] + 0xc));
      if (param_1[0x104] == '>') {
        iVar10 = *(int *)(param_1 + 0x100);
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar10 = 0;
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar10 + 1;
        param_1[iVar10] = 0x20;
        param_1[0x104] = 0x20;
      }
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x3e;
      param_1[0x104] = 0x3e;
    }
    else {
      FUN_0002ed58(param_1,param_2);
      if (*(int *)(param_1 + 0x148) != 0) {
        *(uint **)(param_1 + 0x110) = local_68[0];
      }
    }
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x36:
    FUN_00032f08(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x37:
    piVar20 = (int *)param_3[2];
    piVar2 = (int *)param_3[3];
    iVar10 = *piVar20;
    if (iVar10 == 0x32) {
      iVar13 = *(int *)piVar20[2];
      iVar10 = __asan_internal_strcmp(iVar13,&DAT_00041638);
      if ((iVar10 == 0) && (*piVar2 == 3)) {
        if ((*(int *)piVar2[2] == 1) && (*(int *)piVar2[3] == 0x29)) {
          piVar2 = (int *)piVar2[2];
        }
      }
      else if (*piVar2 == 0x39) {
        FUN_00032f70(param_1,param_2,piVar2[2]);
        FUN_00032f08(param_1,param_2,piVar20);
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
        break;
      }
      if (iVar13 != 0) {
        iVar10 = __asan_internal_strcmp(iVar13,&DAT_0004163c);
        if (iVar10 == 0) {
          piVar2 = (int *)FUN_0002ebe4(param_1,piVar2);
          iVar10 = 0;
          for (; ((piVar2 != (int *)0x0 && (*piVar2 == 0x2f)) && (piVar2[2] != 0));
              piVar2 = (int *)piVar2[3]) {
            iVar10 = iVar10 + 1;
          }
          FUN_0002ecec(param_1,iVar10);
          uVar14 = param_3[1] - 1;
          iVar10 = *(int *)(param_1 + 0x11c) + -1;
          break;
        }
        iVar10 = __asan_internal_strcmp(iVar13,&DAT_00041700);
        if (iVar10 == 0) {
          iVar10 = 0;
          do {
            if ((*piVar2 != 0x2f) || (piVar20 = (int *)piVar2[2], piVar20 == (int *)0x0)) break;
            if (*piVar20 == 0x4b) {
              piVar20 = (int *)FUN_0002ebe4(param_1,piVar20[2]);
              iVar13 = 0;
              if (piVar20 != (int *)0x0) {
                iVar13 = 0;
                do {
                  if ((*piVar20 != 0x2f) || (piVar20[2] == 0)) break;
                  piVar20 = (int *)piVar20[3];
                  iVar13 = iVar13 + 1;
                } while (piVar20 != (int *)0x0);
              }
              iVar10 = iVar10 + iVar13;
            }
            else {
              iVar10 = iVar10 + 1;
            }
            piVar2 = (int *)piVar2[3];
          } while (piVar2 != (int *)0x0);
          FUN_0002ecec(param_1,iVar10);
          uVar14 = param_3[1] - 1;
          iVar10 = *(int *)(param_1 + 0x11c) + -1;
          break;
        }
      }
      iVar10 = *piVar20;
    }
    else {
      iVar13 = 0;
    }
    if (iVar10 == 0x34) {
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x28;
      param_1[0x104] = 0x28;
      FUN_0002ed58(param_1,param_2,piVar20[2]);
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x29;
      param_1[0x104] = 0x29;
    }
    else {
      FUN_00032f08(param_1,param_2,piVar20);
    }
    if (iVar13 != 0) {
      iVar10 = __asan_internal_strcmp(iVar13,&DAT_00041640);
      if (iVar10 == 0) {
        FUN_0002ed58(param_1,param_2,piVar2);
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
        break;
      }
      iVar10 = __asan_internal_strcmp(iVar13,"st");
      if (iVar10 == 0) {
        iVar10 = *(int *)(param_1 + 0x100);
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          iVar10 = 0;
        }
        *(int *)(param_1 + 0x100) = iVar10 + 1;
        param_1[iVar10] = 0x28;
        param_1[0x104] = 0x28;
        FUN_0002ed58(param_1,param_2,piVar2);
        iVar10 = *(int *)(param_1 + 0x100);
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar10 = 0;
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar10 + 1;
        param_1[iVar10] = 0x29;
        param_1[0x104] = 0x29;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
        uVar14 = param_3[1] - 1;
        break;
      }
    }
    FUN_00032f70(param_1,param_2,piVar2);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x38:
    if (*(int *)param_3[3] == 0x39) {
      pbVar15 = (byte *)**(undefined4 **)(param_3[2] + 8);
      if ((pbVar15[1] == 99) && ((uVar14 = (uint)*pbVar15, uVar14 - 0x72 < 2 || (uVar14 - 99 < 2))))
      {
        FUN_00032f08(param_1,param_2);
        iVar10 = *(int *)(param_1 + 0x100);
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar10 = 0;
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar10 + 1;
        param_1[iVar10] = 0x3c;
        param_1[0x104] = 0x3c;
        FUN_0002ed58(param_1,param_2,*(undefined4 *)(param_3[3] + 8));
        iVar10 = __asan_internal_strlen(&DAT_00041644);
        if (iVar10 != 0) {
          iVar13 = *(int *)(param_1 + 0x100);
          puVar28 = &DAT_00041644;
          do {
            puVar33 = puVar28 + 1;
            uVar35 = *puVar28;
            iVar9 = iVar13;
            if (iVar13 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar9 = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            iVar13 = iVar9 + 1;
            *(int *)(param_1 + 0x100) = iVar13;
            param_1[iVar9] = uVar35;
            param_1[0x104] = uVar35;
            puVar28 = puVar33;
          } while (&DAT_00041644 + iVar10 != puVar33);
        }
        FUN_0002ed58(param_1,param_2,*(undefined4 *)(param_3[3] + 0xc));
        iVar10 = *(int *)(param_1 + 0x100);
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar10 = 0;
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar10 + 1;
        param_1[iVar10] = 0x29;
        param_1[0x104] = 0x29;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
        uVar14 = param_3[1] - 1;
      }
      else {
        iVar10 = FUN_00033010(param_1,param_2,param_3[2],param_3 + 3);
        if (iVar10 == 0) {
          piVar2 = (int *)param_3[2];
          if (((*piVar2 == 0x32) && (*(int *)(piVar2[2] + 8) == 1)) &&
             (**(char **)(piVar2[2] + 4) == '>')) {
            iVar10 = *(int *)(param_1 + 0x100);
            if (iVar10 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              iVar10 = 0;
            }
            *(int *)(param_1 + 0x100) = iVar10 + 1;
            param_1[iVar10] = 0x28;
            param_1[0x104] = 0x28;
            piVar2 = (int *)param_3[2];
          }
          iVar10 = __asan_internal_strcmp(*(undefined4 *)piVar2[2],&DAT_00041648);
          if ((iVar10 == 0) && (piVar2 = *(int **)(param_3[3] + 8), *piVar2 == 3)) {
            if (*(int *)piVar2[3] != 0x29) {
              *(undefined4 *)(param_1 + 0x118) = 1;
            }
            FUN_00032f70(param_1,param_2,piVar2[2]);
          }
          else {
            FUN_00032f70(param_1,param_2,*(undefined4 *)(param_3[3] + 8));
          }
          iVar10 = __asan_internal_strcmp(**(undefined4 **)(param_3[2] + 8),&DAT_0004164c);
          if (iVar10 == 0) {
            iVar10 = *(int *)(param_1 + 0x100);
            if (iVar10 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              iVar10 = 0;
            }
            *(int *)(param_1 + 0x100) = iVar10 + 1;
            param_1[iVar10] = 0x5b;
            param_1[0x104] = 0x5b;
            FUN_0002ed58(param_1,param_2,*(undefined4 *)(param_3[3] + 0xc));
            iVar10 = *(int *)(param_1 + 0x100);
            if (iVar10 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar10 = 0;
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            *(int *)(param_1 + 0x100) = iVar10 + 1;
            param_1[iVar10] = 0x5d;
            param_1[0x104] = 0x5d;
          }
          else {
            iVar10 = __asan_internal_strcmp(**(undefined4 **)(param_3[2] + 8),&DAT_00041648);
            if (iVar10 != 0) {
              FUN_00032f08(param_1,param_2,param_3[2]);
            }
            FUN_00032f70(param_1,param_2,*(undefined4 *)(param_3[3] + 0xc));
          }
          if (((*(int *)param_3[2] == 0x32) &&
              (iVar10 = ((int *)param_3[2])[2], *(int *)(iVar10 + 8) == 1)) &&
             (**(char **)(iVar10 + 4) == '>')) {
            iVar10 = *(int *)(param_1 + 0x100);
            if (iVar10 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar10 = 0;
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            *(int *)(param_1 + 0x100) = iVar10 + 1;
            param_1[iVar10] = 0x29;
            param_1[0x104] = 0x29;
            iVar10 = *(int *)(param_1 + 0x11c) + -1;
            uVar14 = param_3[1] - 1;
          }
          else {
            uVar14 = param_3[1] - 1;
            iVar10 = *(int *)(param_1 + 0x11c) + -1;
          }
        }
        else {
          uVar14 = param_3[1] - 1;
          iVar10 = *(int *)(param_1 + 0x11c) + -1;
        }
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x118) = 1;
      uVar14 = param_3[1] - 1;
    }
    break;
  case 0x39:
    *(undefined4 *)(param_1 + 0x118) = 1;
    uVar14 = param_3[1] - 1;
    break;
  case 0x3a:
    if ((*(int *)param_3[3] == 0x3b) && (*(int *)((int *)param_3[3])[3] == 0x3c)) {
      iVar10 = FUN_00033010(param_1,param_2,param_3[2],param_3 + 3);
      if (iVar10 == 0) {
        uVar14 = param_3[2];
        iVar9 = *(int *)(param_3[3] + 8);
        iVar10 = *(int *)(param_3[3] + 0xc);
        uVar3 = *(undefined4 *)(iVar10 + 8);
        iVar13 = *(int *)(iVar10 + 0xc);
        iVar10 = __asan_internal_strcmp(**(undefined4 **)(uVar14 + 8),&DAT_00041650);
        if (iVar10 == 0) {
          FUN_00032f70(param_1,param_2,iVar9);
          FUN_00032f08(param_1,param_2,uVar14);
          FUN_00032f70(param_1,param_2,uVar3);
          uVar3 = __asan_internal_strlen(&DAT_00041654);
          FUN_0002e944(param_1,&DAT_00041654,uVar3);
          FUN_00032f70(param_1,param_2,iVar13);
          uVar14 = param_3[1] - 1;
          iVar10 = *(int *)(param_1 + 0x11c) + -1;
        }
        else {
          uVar4 = __asan_internal_strlen(&DAT_00041658);
          FUN_0002e944(param_1,&DAT_00041658,uVar4);
          if (*(int *)(iVar9 + 8) != 0) {
            FUN_00032f70(param_1,param_2,iVar9);
            iVar10 = *(int *)(param_1 + 0x100);
            if (iVar10 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              iVar10 = 0;
            }
            *(int *)(param_1 + 0x100) = iVar10 + 1;
            param_1[iVar10] = 0x20;
            param_1[0x104] = 0x20;
          }
          FUN_0002ed58(param_1,param_2,uVar3);
          if (iVar13 == 0) {
            uVar14 = param_3[1] - 1;
            iVar10 = *(int *)(param_1 + 0x11c) + -1;
          }
          else {
            FUN_00032f70(param_1,param_2,iVar13);
            uVar14 = param_3[1] - 1;
            iVar10 = *(int *)(param_1 + 0x11c) + -1;
          }
        }
      }
      else {
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x118) = 1;
      uVar14 = param_3[1] - 1;
    }
    break;
  case 0x3b:
  case 0x3c:
    *(undefined4 *)(param_1 + 0x118) = 1;
    uVar14 = param_3[1] - 1;
    break;
  case 0x3d:
  case 0x3e:
    piVar2 = (int *)param_3[2];
    if (*piVar2 == 0x27) {
      uVar14 = *(uint *)(piVar2[2] + 0x10);
      if (uVar14 < 7) {
        if ((uVar14 != 0) && (*(int *)param_3[3] == 0)) {
          if (uVar39 == 0x3e) {
            iVar10 = *(int *)(param_1 + 0x100);
            if (iVar10 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              iVar10 = 0;
            }
            *(int *)(param_1 + 0x100) = iVar10 + 1;
            param_1[iVar10] = 0x2d;
            param_1[0x104] = 0x2d;
          }
          FUN_0002ed58(param_1,param_2,param_3[3]);
          switch(uVar14) {
          case 2:
            iVar10 = *(int *)(param_1 + 0x100);
            if (iVar10 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar10 = 0;
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            *(int *)(param_1 + 0x100) = iVar10 + 1;
            param_1[iVar10] = 0x75;
            param_1[0x104] = 0x75;
            iVar10 = *(int *)(param_1 + 0x11c) + -1;
            uVar14 = param_3[1] - 1;
            break;
          case 3:
            iVar10 = *(int *)(param_1 + 0x100);
            if (iVar10 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar10 = 0;
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            *(int *)(param_1 + 0x100) = iVar10 + 1;
            param_1[iVar10] = 0x6c;
            param_1[0x104] = 0x6c;
            iVar10 = *(int *)(param_1 + 0x11c) + -1;
            uVar14 = param_3[1] - 1;
            break;
          case 4:
            uVar3 = __asan_internal_strlen(&DAT_00041660);
            FUN_0002e944(param_1,&DAT_00041660,uVar3);
            uVar14 = param_3[1] - 1;
            iVar10 = *(int *)(param_1 + 0x11c) + -1;
            break;
          case 5:
            uVar3 = __asan_internal_strlen("ll");
            FUN_0002e944(param_1,"ll",uVar3);
            uVar14 = param_3[1] - 1;
            iVar10 = *(int *)(param_1 + 0x11c) + -1;
            break;
          case 6:
            uVar3 = __asan_internal_strlen(&DAT_00041664);
            FUN_0002e944(param_1,&DAT_00041664,uVar3);
            uVar14 = param_3[1] - 1;
            iVar10 = *(int *)(param_1 + 0x11c) + -1;
            break;
          default:
            uVar14 = param_3[1] - 1;
            iVar10 = *(int *)(param_1 + 0x11c) + -1;
          }
          break;
        }
      }
      else if ((((uVar14 == 7) && (piVar20 = (int *)param_3[3], *piVar20 == 0)) && (piVar20[3] == 1)
               ) && (uVar39 == 0x3d)) {
        if (*(char *)piVar20[2] == '0') {
          uVar3 = __asan_internal_strlen("false");
          FUN_0002e944(param_1,"false",uVar3);
          uVar14 = param_3[1] - 1;
          iVar10 = *(int *)(param_1 + 0x11c) + -1;
          break;
        }
        if (*(char *)piVar20[2] == '1') {
          uVar3 = __asan_internal_strlen(&DAT_00038bb8);
          FUN_0002e944(param_1,&DAT_00038bb8,uVar3);
          uVar14 = param_3[1] - 1;
          iVar10 = *(int *)(param_1 + 0x11c) + -1;
          break;
        }
      }
    }
    else {
      uVar14 = 0;
    }
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar10 = 0;
      piVar2 = (int *)param_3[2];
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar10 + 1;
    param_1[iVar10] = 0x28;
    param_1[0x104] = 0x28;
    FUN_0002ed58(param_1,param_2,piVar2);
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *param_1 = 0x29;
      param_1[0x104] = 0x29;
      uVar39 = *param_3;
      *(undefined4 *)(param_1 + 0x100) = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      if (uVar39 == 0x3e) goto LAB_0003145c;
    }
    else {
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x29;
      param_1[0x104] = 0x29;
      if (*param_3 == 0x3e) {
        if (iVar10 + 1 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
LAB_0003145c:
        iVar10 = *(int *)(param_1 + 0x100);
        *(int *)(param_1 + 0x100) = iVar10 + 1;
        param_1[iVar10] = 0x2d;
        param_1[0x104] = 0x2d;
      }
    }
    if (uVar14 == 8) {
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x5b;
      param_1[0x104] = 0x5b;
      FUN_0002ed58(param_1,param_2,param_3[3]);
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x5d;
      param_1[0x104] = 0x5d;
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
      uVar14 = param_3[1] - 1;
    }
    else {
      FUN_0002ed58(param_1,param_2,param_3[3]);
      uVar14 = param_3[1] - 1;
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
    }
    break;
  case 0x3f:
    iVar10 = __asan_internal_strlen("java resource ");
    if (iVar10 != 0) {
      pcVar31 = "java resource ";
      cVar34 = 'j';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("java resource " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x40:
    FUN_0002ed58(param_1,param_2,param_3[2]);
    FUN_0002ed58(param_1,param_2,param_3[3]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x41:
    iVar13 = *(int *)(param_1 + 0x100);
    uVar39 = param_3[2];
    if (iVar13 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar13 = 0;
      uVar14 = param_3[1] - 1;
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar13 + 1;
    param_1[iVar13] = (char)uVar39;
    param_1[0x104] = (char)uVar39;
    break;
  case 0x42:
    sprintf((char *)local_68,"%d",param_3[2]);
    iVar10 = __asan_internal_strlen(local_68);
    if (iVar10 != 0) {
      iVar13 = *(int *)(param_1 + 0x100);
      ppuVar22 = local_68;
      do {
        ppuVar27 = (uint **)((int)ppuVar22 + 1);
        cVar34 = *(char *)ppuVar22;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        iVar13 = iVar9;
        ppuVar22 = ppuVar27;
      } while ((uint **)((int)local_68 + iVar10) != ppuVar27);
    }
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x43:
    iVar10 = __asan_internal_strlen("decltype (");
    if (iVar10 != 0) {
      pcVar31 = "decltype (";
      cVar34 = 'd';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("decltype (" + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar10 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar10 + 1;
    param_1[iVar10] = 0x29;
    param_1[0x104] = 0x29;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    uVar14 = param_3[1] - 1;
    break;
  case 0x44:
    iVar10 = __asan_internal_strlen("global constructors keyed to ");
    if (iVar10 != 0) {
      pcVar31 = "global constructors keyed to ";
      cVar34 = 'g';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("global constructors keyed to " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x45:
    iVar10 = __asan_internal_strlen("global destructors keyed to ");
    if (iVar10 != 0) {
      pcVar31 = "global destructors keyed to ";
      cVar34 = 'g';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("global destructors keyed to " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x46:
    iVar10 = __asan_internal_strlen(&DAT_000416d4);
    if (iVar10 != 0) {
      cVar34 = '{';
      iVar13 = *(int *)(param_1 + 0x100);
      pcVar31 = "lambda(";
      while( true ) {
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if (&DAT_000416d4 + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
        pcVar31 = pcVar31 + 1;
      }
    }
    uVar14 = param_3[2];
    *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 1;
    FUN_0002ed58(param_1,param_2,uVar14);
    *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + -1;
    iVar10 = __asan_internal_strlen(&DAT_000416e0);
    if (iVar10 != 0) {
      uVar35 = 0x29;
      iVar13 = *(int *)(param_1 + 0x100);
      puVar24 = &DAT_000416e1;
      while( true ) {
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = uVar35;
        param_1[0x104] = uVar35;
        if (&DAT_000416e0 + iVar10 == puVar24) break;
        uVar35 = *puVar24;
        iVar13 = iVar9;
        puVar24 = puVar24 + 1;
      }
    }
    sprintf((char *)local_68,"%d",param_3[3] + 1);
    iVar10 = __asan_internal_strlen(local_68);
    iVar13 = *(int *)(param_1 + 0x100);
    if (iVar10 != 0) {
      iVar9 = iVar13;
      ppuVar22 = local_68;
      do {
        ppuVar27 = (uint **)((int)ppuVar22 + 1);
        cVar34 = *(char *)ppuVar22;
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          iVar13 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar13 = iVar9 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar13;
        param_1[iVar9] = cVar34;
        param_1[0x104] = cVar34;
        iVar9 = iVar13;
        ppuVar22 = ppuVar27;
      } while ((uint **)((int)local_68 + iVar10) != ppuVar27);
    }
    if (iVar13 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar13 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar13 + 1;
    param_1[iVar13] = 0x7d;
    param_1[0x104] = 0x7d;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    uVar14 = param_3[1] - 1;
    break;
  case 0x48:
    iVar10 = __asan_internal_strlen("{unnamed type#");
    if (iVar10 != 0) {
      pcVar31 = "{unnamed type#";
      cVar34 = '{';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("{unnamed type#" + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    sprintf((char *)local_68,"%d",param_3[2] + 1);
    iVar10 = __asan_internal_strlen(local_68);
    iVar13 = *(int *)(param_1 + 0x100);
    if (iVar10 != 0) {
      iVar9 = iVar13;
      ppuVar22 = local_68;
      do {
        ppuVar27 = (uint **)((int)ppuVar22 + 1);
        cVar34 = *(char *)ppuVar22;
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          iVar13 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar13 = iVar9 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar13;
        param_1[iVar9] = cVar34;
        param_1[0x104] = cVar34;
        iVar9 = iVar13;
        ppuVar22 = ppuVar27;
      } while ((uint **)((int)local_68 + iVar10) != ppuVar27);
    }
    if (iVar13 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar13 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar13 + 1;
    param_1[iVar13] = 0x7d;
    param_1[0x104] = 0x7d;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    uVar14 = param_3[1] - 1;
    break;
  case 0x49:
    iVar10 = __asan_internal_strlen("transaction clone for ");
    if (iVar10 != 0) {
      cVar34 = 't';
      iVar13 = *(int *)(param_1 + 0x100);
      pcVar31 = "ransaction clone for ";
      while( true ) {
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("non-transaction clone for " + iVar10 + 4 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
        pcVar31 = pcVar31 + 1;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x4a:
    iVar10 = __asan_internal_strlen("non-transaction clone for ");
    if (iVar10 != 0) {
      pcVar31 = "non-transaction clone for ";
      cVar34 = 'n';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("non-transaction clone for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x4b:
    piVar2 = (int *)FUN_0002ebe4(param_1,param_3[2]);
    iVar10 = 0;
    if (piVar2 == (int *)0x0) {
      FUN_00032f70(param_1,param_2,param_3[2]);
      uVar3 = __asan_internal_strlen("...");
      FUN_0002e944(param_1,"...",uVar3);
      uVar14 = param_3[1] - 1;
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
    }
    else {
      do {
        if ((*piVar2 != 0x2f) || (piVar2[2] == 0)) {
          uVar14 = param_3[2];
          if (iVar10 != 0) goto LAB_0002f5d4;
          uVar14 = param_3[1] - 1;
          iVar10 = *(int *)(param_1 + 0x11c) + -1;
          goto LAB_0002ef5e;
        }
        piVar2 = (int *)piVar2[3];
        iVar10 = iVar10 + 1;
      } while (piVar2 != (int *)0x0);
      uVar14 = param_3[2];
LAB_0002f5d4:
      iVar13 = 0;
      do {
        *(int *)(param_1 + 0x124) = iVar13;
        FUN_0002ed58(param_1,param_2,uVar14);
        if ((iVar13 < iVar10 + -1) && (iVar9 = __asan_internal_strlen(&DAT_0004161c), iVar9 != 0)) {
          uVar35 = 0x2c;
          iVar12 = *(int *)(param_1 + 0x100);
          puVar24 = &DAT_0004161d;
          while( true ) {
            if (iVar12 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar12 = 0;
              iVar7 = 1;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            else {
              iVar7 = iVar12 + 1;
            }
            *(int *)(param_1 + 0x100) = iVar7;
            param_1[iVar12] = uVar35;
            param_1[0x104] = uVar35;
            if (&DAT_0004161c + iVar9 == puVar24) break;
            uVar35 = *puVar24;
            iVar12 = iVar7;
            puVar24 = puVar24 + 1;
          }
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < iVar10);
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
      uVar14 = param_3[1] - 1;
    }
    break;
  case 0x4c:
    FUN_0002ed58(param_1,param_2,param_3[2]);
    iVar10 = __asan_internal_strlen(&DAT_00041468);
    if (iVar10 != 0) {
      uVar35 = 0x5b;
      iVar13 = *(int *)(param_1 + 0x100);
      puVar24 = &DAT_00041469;
      while( true ) {
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = uVar35;
        param_1[0x104] = uVar35;
        if (&DAT_00041468 + iVar10 == puVar24) break;
        uVar35 = *puVar24;
        iVar13 = iVar9;
        puVar24 = puVar24 + 1;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[3]);
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar10 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar10 + 1;
    param_1[iVar10] = 0x5d;
    param_1[0x104] = 0x5d;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    uVar14 = param_3[1] - 1;
    break;
  case 0x4e:
    FUN_0002ed58(param_1,param_2,param_3[2]);
    iVar10 = __asan_internal_strlen(" [clone ");
    if (iVar10 != 0) {
      pcVar31 = " [clone ";
      cVar34 = ' ';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if (" [clone " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[3]);
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar10 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar10 + 1;
    param_1[iVar10] = 0x5d;
    param_1[0x104] = 0x5d;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    uVar14 = param_3[1] - 1;
  }
  goto LAB_0002ef5e;
LAB_0002f42a:
  uVar14 = *puVar38;
  if (uVar14 != 0x4d) {
    if (uVar14 < 0x4e) {
      if (4 < uVar14 - 0x1c) goto LAB_0002f446;
    }
    else if (1 < uVar14 - 0x4f) goto LAB_0002f458;
  }
  bVar40 = iVar10 == 4;
  iVar10 = iVar10 + 1;
  if (bVar40) goto LAB_000318a6;
  puVar6 = ppuVar22[-4];
  puVar11 = ppuVar22[-3];
  puVar16 = ppuVar22[-2];
  puVar21 = ppuVar22[-1];
  *(uint ***)(param_1 + 0x114) = ppuVar22;
  *ppuVar22 = puVar6;
  ppuVar22[1] = puVar11;
  ppuVar22[2] = puVar16;
  ppuVar22[3] = puVar21;
  ppuVar22[-3] = puVar38;
  ppuVar22[-2] = (uint *)0x0;
  puVar38 = (uint *)puVar38[2];
  ppuVar22[-1] = puVar29;
  *ppuVar22 = (uint *)(ppuVar22 + -4);
  ppuVar22 = ppuVar22 + 4;
  goto LAB_0002f42a;
LAB_0002f446:
  if (*puVar38 == 4) {
    *(uint ***)(param_1 + 0x110) = &local_70;
    local_70 = puVar29;
    puStack_6c = puVar38;
  }
LAB_0002f458:
  ppuVar22 = local_68 + iVar10 * 4;
  FUN_0002ed58(param_1,param_2,param_3[3]);
  if (*puVar38 == 4) {
    *(uint **)(param_1 + 0x110) = local_70;
  }
  do {
    if (ppuVar22[-2] == (uint *)0x0) {
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      puVar38 = ppuVar22[-3];
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x20;
      param_1[0x104] = 0x20;
      FUN_00032188(param_1,param_2,puVar38);
    }
    ppuVar22 = ppuVar22 + -4;
  } while (ppuVar22 != local_68);
  *(undefined4 *)(param_1 + 0x114) = uVar3;
LAB_0002f4ce:
  uVar14 = param_3[1] - 1;
  iVar10 = *(int *)(param_1 + 0x11c) + -1;
  goto LAB_0002ef5e;
  while (ppuVar22 = (uint **)ppuVar22[1], ppuVar22 != (uint **)0x0) {
LAB_000318d6:
    if ((puVar38 == *ppuVar22) || (ppuVar22 != &local_78 && param_3 == *ppuVar22))
    goto LAB_00031cdc;
  }
  unaff_r9 = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(iVar7 + 4);
  puVar38 = (uint *)FUN_0002ebc4(param_1,puVar38 + 2);
  if (puVar38 == (uint *)0x0) {
LAB_00031938:
    *(undefined4 *)(param_1 + 0x110) = unaff_r9;
LAB_0003193c:
    *(undefined4 *)(param_1 + 0x118) = 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    uVar14 = param_3[1] - 1;
    goto LAB_0002ef5e;
  }
  bVar40 = true;
LAB_00031914:
  if (*puVar38 == 0x2f) {
    if (-1 < *(int *)(param_1 + 0x124)) {
      puVar38 = (uint *)FUN_0002eba0(puVar38);
      if (puVar38 == (uint *)0x0) {
        if (!bVar40) goto LAB_0003193c;
        goto LAB_00031938;
      }
      goto LAB_0002f214;
    }
    if (*param_3 != 0x2f) {
      puVar38 = param_3;
    }
  }
  else {
LAB_0002f214:
    uVar14 = *puVar38;
    if ((uVar14 != 0x23) && (uVar14 != *param_3)) {
      if (uVar14 == 0x24) {
        uVar14 = puVar38[2];
        goto LAB_0002ef70;
      }
      local_68[0] = *(uint **)(param_1 + 0x114);
      goto LAB_0002efde;
    }
  }
  local_68[0] = *(uint **)(param_1 + 0x114);
  local_68[1] = puVar38;
LAB_0002efe0:
  local_60[1] = *(uint **)(param_1 + 0x110);
  *(uint ***)(param_1 + 0x114) = local_68;
LAB_0002eff4:
  uVar14 = local_68[1][2];
LAB_0002ef8a:
  puVar38 = local_68[1];
  local_60[0] = (uint *)0x0;
  FUN_0002ed58(param_1,param_2,uVar14);
  if (local_60[0] == (uint *)0x0) {
    FUN_00032188(param_1,param_2,puVar38);
  }
  *(uint **)(param_1 + 0x114) = local_68[0];
  if (bVar40) {
    *(undefined4 *)(param_1 + 0x110) = unaff_r9;
  }
  uVar14 = param_3[1] - 1;
  iVar10 = *(int *)(param_1 + 0x11c) + -1;
LAB_0002ef5e:
  *(undefined4 *)(param_1 + 300) = local_74;
  param_3[1] = uVar14;
  *(int *)(param_1 + 0x11c) = iVar10;
  return;
}

void FUN_00032188(undefined1 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  char cVar5;
  undefined1 uVar6;
  char *pcVar7;

  switch(*param_3) {
  case 3:
    FUN_0002ed58(param_1,param_2,param_3[2]);
    return;
  default:
    FUN_0002ed58(param_1,param_2,param_3);
    return;
  case 0x19:
  case 0x1c:
    iVar1 = __asan_internal_strlen(" restrict");
    if (iVar1 != 0) {
      pcVar7 = " restrict";
      cVar5 = ' ';
      iVar3 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar7 = pcVar7 + 1;
        if (iVar3 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 0;
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        param_1[iVar3] = cVar5;
        param_1[0x104] = cVar5;
        if (pcVar7 == " restrict" + iVar1) break;
        cVar5 = *pcVar7;
        iVar3 = iVar2;
      }
    }
    break;
  case 0x1a:
  case 0x1d:
    iVar1 = __asan_internal_strlen(" volatile");
    if (iVar1 != 0) {
      pcVar7 = " volatile";
      cVar5 = ' ';
      iVar3 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar7 = pcVar7 + 1;
        if (iVar3 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 0;
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        param_1[iVar3] = cVar5;
        param_1[0x104] = cVar5;
        if (pcVar7 == " volatile" + iVar1) break;
        cVar5 = *pcVar7;
        iVar3 = iVar2;
      }
    }
    break;
  case 0x1b:
  case 0x1e:
    iVar1 = __asan_internal_strlen(" const");
    if (iVar1 != 0) {
      pcVar7 = " const";
      cVar5 = ' ';
      iVar3 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar7 = pcVar7 + 1;
        if (iVar3 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 0;
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        param_1[iVar3] = cVar5;
        param_1[0x104] = cVar5;
        if (" const" + iVar1 == pcVar7) break;
        cVar5 = *pcVar7;
        iVar3 = iVar2;
      }
    }
    break;
  case 0x1f:
    iVar3 = *(int *)(param_1 + 0x100);
    if (iVar3 != 0xff) {
      iVar1 = iVar3 + 1;
      *(int *)(param_1 + 0x100) = iVar1;
      param_1[iVar3] = 0x20;
      param_1[0x104] = 0x20;
      goto LAB_000327ec;
    }
    param_1[0xff] = 0;
    (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
    iVar1 = 1;
    *param_1 = 0x20;
    *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    goto LAB_000327f0;
  case 0x20:
    iVar1 = *(int *)(param_1 + 0x100);
    if (iVar1 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar1 = 0;
      iVar3 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar3 = iVar1 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar3;
    param_1[iVar1] = 0x20;
    param_1[0x104] = 0x20;
  case 0x24:
    iVar1 = __asan_internal_strlen(&DAT_0004174c);
    if (iVar1 != 0) {
      uVar6 = 0x26;
      iVar3 = *(int *)(param_1 + 0x100);
      puVar4 = &DAT_0004174d;
      while( true ) {
        if (iVar3 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 0;
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        param_1[iVar3] = uVar6;
        param_1[0x104] = uVar6;
        if (puVar4 == &DAT_0004174c + iVar1) break;
        uVar6 = *puVar4;
        iVar3 = iVar2;
        puVar4 = puVar4 + 1;
      }
    }
    break;
  case 0x21:
    iVar1 = *(int *)(param_1 + 0x100);
    if (iVar1 == 0xff) {
      iVar1 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar3 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar3 = iVar1 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar3;
    param_1[iVar1] = 0x20;
    param_1[0x104] = 0x20;
    FUN_0002ed58(param_1,param_2,param_3[3]);
    return;
  case 0x22:
    if ((param_2 & 4) == 0) {
      iVar1 = *(int *)(param_1 + 0x100);
      if (iVar1 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar3 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar1 = 0;
      }
      else {
        iVar3 = iVar1 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      param_1[iVar1] = 0x2a;
      param_1[0x104] = 0x2a;
    }
    break;
  case 0x23:
    iVar1 = *(int *)(param_1 + 0x100);
LAB_000327ec:
    if (iVar1 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar3 = 1;
      iVar1 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      goto LAB_000327f2;
    }
LAB_000327f0:
    iVar3 = iVar1 + 1;
LAB_000327f2:
    *(int *)(param_1 + 0x100) = iVar3;
    param_1[iVar1] = 0x26;
    param_1[0x104] = 0x26;
    return;
  case 0x25:
    iVar1 = __asan_internal_strlen("complex ");
    if (iVar1 != 0) {
      pcVar7 = "complex ";
      cVar5 = 'c';
      iVar3 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar7 = pcVar7 + 1;
        if (iVar3 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 0;
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        param_1[iVar3] = cVar5;
        param_1[0x104] = cVar5;
        if ("complex " + iVar1 == pcVar7) break;
        cVar5 = *pcVar7;
        iVar3 = iVar2;
      }
    }
    break;
  case 0x26:
    iVar1 = __asan_internal_strlen("imaginary ");
    if (iVar1 != 0) {
      pcVar7 = "imaginary ";
      cVar5 = 'i';
      iVar3 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar7 = pcVar7 + 1;
        if (iVar3 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 0;
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        param_1[iVar3] = cVar5;
        param_1[0x104] = cVar5;
        if ("imaginary " + iVar1 == pcVar7) break;
        cVar5 = *pcVar7;
        iVar3 = iVar2;
      }
    }
    break;
  case 0x2b:
    if (param_1[0x104] != '(') {
      iVar1 = *(int *)(param_1 + 0x100);
      if (iVar1 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar1 = 0;
        iVar3 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar3 = iVar1 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      param_1[iVar1] = 0x20;
      param_1[0x104] = 0x20;
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    iVar1 = __asan_internal_strlen(&DAT_00041768);
    if (iVar1 != 0) {
      uVar6 = 0x3a;
      iVar3 = *(int *)(param_1 + 0x100);
      puVar4 = &DAT_00041769;
      while( true ) {
        if (iVar3 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 0;
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        param_1[iVar3] = uVar6;
        param_1[0x104] = uVar6;
        if (puVar4 == &DAT_00041768 + iVar1) break;
        uVar6 = *puVar4;
        iVar3 = iVar2;
        puVar4 = puVar4 + 1;
      }
    }
    break;
  case 0x2d:
    iVar1 = __asan_internal_strlen(" __vector(");
    if (iVar1 != 0) {
      pcVar7 = " __vector(";
      cVar5 = ' ';
      iVar3 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar7 = pcVar7 + 1;
        if (iVar3 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 0;
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        param_1[iVar3] = cVar5;
        param_1[0x104] = cVar5;
        if (pcVar7 == " __vector(" + iVar1) break;
        cVar5 = *pcVar7;
        iVar3 = iVar2;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    iVar1 = *(int *)(param_1 + 0x100);
    if (iVar1 != 0xff) goto LAB_00032710;
    goto LAB_00032586;
  case 0x4d:
    iVar1 = __asan_internal_strlen(" transaction_safe");
    if (iVar1 != 0) {
      pcVar7 = " transaction_safe";
      cVar5 = ' ';
      iVar3 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar7 = pcVar7 + 1;
        if (iVar3 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 0;
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        param_1[iVar3] = cVar5;
        param_1[0x104] = cVar5;
        if (" transaction_safe" + iVar1 == pcVar7) break;
        cVar5 = *pcVar7;
        iVar3 = iVar2;
      }
    }
    break;
  case 0x4f:
    iVar1 = __asan_internal_strlen(" noexcept");
    if (iVar1 != 0) {
      pcVar7 = " noexcept";
      cVar5 = ' ';
      iVar3 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar7 = pcVar7 + 1;
        if (iVar3 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 0;
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        param_1[iVar3] = cVar5;
        param_1[0x104] = cVar5;
        if (pcVar7 == " noexcept" + iVar1) break;
        cVar5 = *pcVar7;
        iVar3 = iVar2;
      }
    }
    goto LAB_000326bc;
  case 0x50:
    iVar1 = __asan_internal_strlen(" throw");
    if (iVar1 != 0) {
      pcVar7 = " throw";
      cVar5 = ' ';
      iVar3 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar7 = pcVar7 + 1;
        if (iVar3 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 0;
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        param_1[iVar3] = cVar5;
        param_1[0x104] = cVar5;
        if (" throw" + iVar1 == pcVar7) break;
        cVar5 = *pcVar7;
        iVar3 = iVar2;
      }
    }
LAB_000326bc:
    iVar1 = param_3[3];
    if (iVar1 != 0) {
      iVar3 = *(int *)(param_1 + 0x100);
      if (iVar3 == 0xff) {
        iVar3 = 0;
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar1 = param_3[3];
        iVar2 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar2 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar2;
      param_1[iVar3] = 0x28;
      param_1[0x104] = 0x28;
      FUN_0002ed58(param_1,param_2,iVar1);
      iVar1 = *(int *)(param_1 + 0x100);
      if (iVar1 == 0xff) {
LAB_00032586:
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,iVar1,*(undefined4 *)(param_1 + 0x10c));
        iVar3 = 1;
        iVar1 = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
LAB_00032710:
        iVar3 = iVar1 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      param_1[iVar1] = 0x29;
      param_1[0x104] = 0x29;
      return;
    }
  }
  return;
}

void FUN_00032894(undefined2 *param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  undefined4 uVar5;

  piVar4 = (int *)param_4;
joined_r0x000328a2:
  if ((piVar4 == (int *)0x0) || (piVar4[2] != 0)) {
    uVar5 = *(undefined4 *)(param_1 + 0x8a);
    *(undefined4 *)(param_1 + 0x8a) = 0;
    FUN_00032a80(param_1,param_2,param_4);
    iVar2 = *(int *)(param_1 + 0x80);
  }
  else {
    switch(*(undefined4 *)piVar4[1]) {
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x21:
    case 0x25:
    case 0x26:
    case 0x2b:
      bVar3 = *(byte *)(param_1 + 0x82);
LAB_000328d0:
      if (bVar3 == 0x20) goto LAB_00032972;
      iVar2 = *(int *)(param_1 + 0x80);
      if (iVar2 == 0xff) {
        *(undefined1 *)((int)param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
        iVar1 = 1;
        *(undefined1 *)param_1 = 0x20;
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        goto LAB_0003297a;
      }
      iVar1 = iVar2 + 1;
      *(int *)(param_1 + 0x80) = iVar1;
      *(undefined1 *)((int)param_1 + iVar2) = 0x20;
      *(undefined1 *)(param_1 + 0x82) = 0x20;
      if (iVar1 != 0xff) goto LAB_0003297a;
LAB_000328f0:
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,iVar1,*(undefined4 *)(param_1 + 0x86));
      iVar2 = 1;
      iVar1 = 0;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      break;
    default:
      goto switchD_000328b4_caseD_1c;
    case 0x22:
    case 0x23:
    case 0x24:
      bVar3 = *(byte *)(param_1 + 0x82);
      if ((bVar3 & 0xfd) != 0x28) goto LAB_000328d0;
LAB_00032972:
      iVar1 = *(int *)(param_1 + 0x80);
      if (iVar1 == 0xff) goto LAB_000328f0;
LAB_0003297a:
      iVar2 = iVar1 + 1;
    }
    *(int *)(param_1 + 0x80) = iVar2;
    *(undefined1 *)((int)param_1 + iVar1) = 0x28;
    uVar5 = *(undefined4 *)(param_1 + 0x8a);
    *(undefined1 *)(param_1 + 0x82) = 0x28;
    *(undefined4 *)(param_1 + 0x8a) = 0;
    FUN_00032a80(param_1,param_2,param_4,0);
    iVar1 = *(int *)(param_1 + 0x80);
    if (iVar1 == 0xff) {
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      *(undefined1 *)(param_1 + 0x82) = 0x28;
      iVar1 = 2;
      *param_1 = 0x2829;
      iVar2 = *param_3;
      *(undefined4 *)(param_1 + 0x80) = 2;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      goto joined_r0x00032a7c;
    }
    iVar2 = iVar1 + 1;
    *(int *)(param_1 + 0x80) = iVar2;
    *(undefined1 *)((int)param_1 + iVar1) = 0x29;
    *(undefined1 *)(param_1 + 0x82) = 0x29;
  }
  if (iVar2 == 0xff) {
    *(undefined1 *)((int)param_1 + 0xff) = 0;
    (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
    *(undefined1 *)param_1 = 0x28;
    iVar1 = 1;
    *(undefined1 *)(param_1 + 0x82) = 0x28;
    iVar2 = *param_3;
    *(undefined4 *)(param_1 + 0x80) = 1;
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
joined_r0x00032a7c:
    if (iVar2 != 0) {
LAB_000329d0:
      FUN_0002ed58(param_1,param_2);
      iVar1 = *(int *)(param_1 + 0x80);
      goto LAB_000329dc;
    }
  }
  else {
    iVar1 = iVar2 + 1;
    *(int *)(param_1 + 0x80) = iVar1;
    *(undefined1 *)((int)param_1 + iVar2) = 0x28;
    *(undefined1 *)(param_1 + 0x82) = 0x28;
    if (*param_3 != 0) goto LAB_000329d0;
LAB_000329dc:
    if (iVar1 == 0xff) {
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      iVar2 = 1;
      iVar1 = 0;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      goto LAB_000329e2;
    }
  }
  iVar2 = iVar1 + 1;
LAB_000329e2:
  *(int *)(param_1 + 0x80) = iVar2;
  *(undefined1 *)((int)param_1 + iVar1) = 0x29;
  *(undefined1 *)(param_1 + 0x82) = 0x29;
  FUN_00032a80(param_1,param_2,param_4,1);
  *(undefined4 *)(param_1 + 0x8a) = uVar5;
  return;
switchD_000328b4_caseD_1c:
  piVar4 = (int *)*piVar4;
  goto joined_r0x000328a2;
}

void FUN_00032a80(int param_1,uint param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  char cVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char acStack_44 [32];

  if (param_3 == (undefined4 *)0x0) {
    return;
  }
  do {
    if (*(int *)(param_1 + 0x118) != 0) {
      return;
    }
    if (param_3[2] == 0) {
      puVar4 = (uint *)param_3[1];
      uVar1 = *puVar4;
      if (param_4 == 0) {
        if (uVar1 != 0x4d) {
          if (uVar1 < 0x4e) {
            if (4 < uVar1 - 0x1c) goto LAB_00032aa2;
          }
          else if (1 < uVar1 - 0x4f) {
            uVar12 = *(undefined4 *)(param_1 + 0x110);
            param_3[2] = 1;
            *(undefined4 *)(param_1 + 0x110) = param_3[3];
            goto LAB_00032abc;
          }
        }
      }
      else {
LAB_00032aa2:
        uVar12 = *(undefined4 *)(param_1 + 0x110);
        param_3[2] = 1;
        *(undefined4 *)(param_1 + 0x110) = param_3[3];
        if (uVar1 == 0x29) {
          FUN_00032894(param_1,param_2,puVar4 + 3,*param_3);
          *(undefined4 *)(param_1 + 0x110) = uVar12;
          return;
        }
        if (uVar1 == 0x2a) {
          FUN_00032d48(param_1,param_2,puVar4 + 2,*param_3);
          *(undefined4 *)(param_1 + 0x110) = uVar12;
          return;
        }
        if (uVar1 == 2) {
          uVar11 = *(undefined4 *)(param_1 + 0x114);
          uVar1 = puVar4[2];
          *(undefined4 *)(param_1 + 0x114) = 0;
          FUN_0002ed58(param_1,param_2,uVar1);
          *(undefined4 *)(param_1 + 0x114) = uVar11;
          if ((param_2 & 4) == 0) {
            iVar2 = __asan_internal_strlen(&DAT_00041470);
            if (iVar2 != 0) {
              uVar9 = 0x3a;
              iVar5 = *(int *)(param_1 + 0x100);
              puVar8 = &DAT_00041471;
              while( true ) {
                if (iVar5 == 0xff) {
                  *(undefined1 *)(param_1 + 0xff) = 0;
                  (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                  iVar5 = 0;
                  iVar3 = 1;
                  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
                }
                else {
                  iVar3 = iVar5 + 1;
                }
                *(int *)(param_1 + 0x100) = iVar3;
                *(undefined1 *)(param_1 + iVar5) = uVar9;
                *(undefined1 *)(param_1 + 0x104) = uVar9;
                if (puVar8 == &DAT_00041470 + iVar2) break;
                uVar9 = *puVar8;
                iVar5 = iVar3;
                puVar8 = puVar8 + 1;
              }
            }
          }
          else {
            iVar2 = *(int *)(param_1 + 0x100);
            if (iVar2 == 0xff) {
              *(undefined1 *)(param_1 + 0xff) = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar2 = 0;
              iVar5 = 1;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            else {
              iVar5 = iVar2 + 1;
            }
            *(int *)(param_1 + 0x100) = iVar5;
            *(undefined1 *)(param_1 + iVar2) = 0x2e;
            *(undefined1 *)(param_1 + 0x104) = 0x2e;
          }
          puVar4 = *(uint **)(param_3[1] + 0xc);
          uVar1 = *puVar4;
          if (uVar1 == 0x47) {
            iVar2 = __asan_internal_strlen("{default arg#");
            if (iVar2 != 0) {
              pcVar6 = "{default arg#";
              cVar10 = '{';
              iVar5 = *(int *)(param_1 + 0x100);
              while( true ) {
                pcVar6 = pcVar6 + 1;
                if (iVar5 == 0xff) {
                  *(undefined1 *)(param_1 + 0xff) = 0;
                  (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                  iVar5 = 0;
                  iVar3 = 1;
                  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
                }
                else {
                  iVar3 = iVar5 + 1;
                }
                *(int *)(param_1 + 0x100) = iVar3;
                *(char *)(param_1 + iVar5) = cVar10;
                *(char *)(param_1 + 0x104) = cVar10;
                if ("{default arg#" + iVar2 == pcVar6) break;
                cVar10 = *pcVar6;
                iVar5 = iVar3;
              }
            }
            sprintf(acStack_44,"%d",puVar4[3] + 1);
            iVar2 = __asan_internal_strlen(acStack_44);
            if (iVar2 != 0) {
              iVar5 = *(int *)(param_1 + 0x100);
              pcVar6 = acStack_44;
              do {
                pcVar7 = pcVar6 + 1;
                cVar10 = *pcVar6;
                if (iVar5 == 0xff) {
                  *(undefined1 *)(param_1 + 0xff) = 0;
                  (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                  iVar5 = 0;
                  iVar3 = 1;
                  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
                }
                else {
                  iVar3 = iVar5 + 1;
                }
                *(int *)(param_1 + 0x100) = iVar3;
                *(char *)(param_1 + iVar5) = cVar10;
                *(char *)(param_1 + 0x104) = cVar10;
                iVar5 = iVar3;
                pcVar6 = pcVar7;
              } while (acStack_44 + iVar2 != pcVar7);
            }
            iVar2 = __asan_internal_strlen(&DAT_00041484);
            if (iVar2 == 0) goto LAB_00032bb4;
            uVar9 = 0x7d;
            iVar5 = *(int *)(param_1 + 0x100);
            puVar8 = &DAT_00041485;
            do {
              if (iVar5 == 0xff) {
                *(undefined1 *)(param_1 + 0xff) = 0;
                (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                iVar5 = 0;
                iVar3 = 1;
                *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              }
              else {
                iVar3 = iVar5 + 1;
              }
              *(int *)(param_1 + 0x100) = iVar3;
              *(undefined1 *)(param_1 + iVar5) = uVar9;
              *(undefined1 *)(param_1 + 0x104) = uVar9;
              if (&DAT_00041484 + iVar2 == puVar8) goto LAB_00032bb4;
              uVar9 = *puVar8;
              iVar5 = iVar3;
              puVar8 = puVar8 + 1;
            } while( true );
          }
          do {
            if (uVar1 != 0x4d) {
              if (uVar1 < 0x4e) {
                if (4 < uVar1 - 0x1c) goto LAB_00032b70;
              }
              else if (1 < uVar1 - 0x4f) {
LAB_00032b70:
                FUN_0002ed58(param_1,param_2,puVar4);
                *(undefined4 *)(param_1 + 0x110) = uVar12;
                return;
              }
            }
LAB_00032bb4:
            puVar4 = (uint *)puVar4[2];
            uVar1 = *puVar4;
          } while( true );
        }
LAB_00032abc:
        FUN_00032188(param_1,param_2);
        *(undefined4 *)(param_1 + 0x110) = uVar12;
      }
    }
    param_3 = (undefined4 *)*param_3;
    if (param_3 == (undefined4 *)0x0) {
      return;
    }
  } while( true );
}

void FUN_00032d48(undefined2 *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  char cVar6;

  piVar3 = param_4;
  if (param_4 != (int *)0x0) {
LAB_00032d56:
    if (piVar3[2] != 0) goto code_r0x00032d5c;
    if (*(int *)piVar3[1] != 0x2a) {
      iVar1 = __asan_internal_strlen(" (");
      if (iVar1 != 0) {
        cVar6 = ' ';
        iVar4 = *(int *)(param_1 + 0x80);
        pcVar5 = "(";
        while( true ) {
          if (iVar4 == 0xff) {
            *(undefined1 *)((int)param_1 + 0xff) = 0;
            (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
            iVar4 = 0;
            iVar2 = 1;
            *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
          }
          else {
            iVar2 = iVar4 + 1;
          }
          *(int *)(param_1 + 0x80) = iVar2;
          *(char *)((int)param_1 + iVar4) = cVar6;
          *(char *)(param_1 + 0x82) = cVar6;
          if ("decltype (" + iVar1 + 8 == pcVar5) break;
          cVar6 = *pcVar5;
          iVar4 = iVar2;
          pcVar5 = pcVar5 + 1;
        }
      }
      FUN_00032a80(param_1,param_2,param_4,0);
      iVar1 = *(int *)(param_1 + 0x80);
      if (iVar1 != 0xff) {
        iVar4 = iVar1 + 1;
        *(int *)(param_1 + 0x80) = iVar4;
        *(undefined1 *)((int)param_1 + iVar1) = 0x29;
        *(undefined1 *)(param_1 + 0x82) = 0x29;
        goto LAB_00032d70;
      }
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      iVar4 = 1;
      *(undefined1 *)param_1 = 0x29;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      goto LAB_00032d74;
    }
    FUN_00032a80(param_1,param_2,param_4,0,param_4);
    iVar1 = *(int *)(param_1 + 0x80);
    goto LAB_00032d82;
  }
LAB_00032d6c:
  iVar4 = *(int *)(param_1 + 0x80);
LAB_00032d70:
  if (iVar4 == 0xff) {
    *(undefined1 *)((int)param_1 + 0xff) = 0;
    iVar4 = 2;
    (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
    *param_1 = 0x5b20;
    *(undefined1 *)(param_1 + 0x82) = 0x5b;
    iVar1 = *param_3;
    *(undefined4 *)(param_1 + 0x80) = 2;
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
    if (iVar1 != 0) goto LAB_00032d98;
  }
  else {
LAB_00032d74:
    iVar1 = iVar4 + 1;
    *(int *)(param_1 + 0x80) = iVar1;
    *(undefined1 *)((int)param_1 + iVar4) = 0x20;
    *(undefined1 *)(param_1 + 0x82) = 0x20;
LAB_00032d82:
    if (iVar1 == 0xff) {
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      iVar4 = 1;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      *(undefined1 *)param_1 = 0x5b;
      *(undefined1 *)(param_1 + 0x82) = 0x5b;
      iVar1 = *param_3;
      *(undefined4 *)(param_1 + 0x80) = 1;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      if (iVar1 == 0) goto LAB_00032da8;
LAB_00032d98:
      FUN_0002ed58(param_1,param_2);
      iVar4 = *(int *)(param_1 + 0x80);
    }
    else {
      iVar4 = iVar1 + 1;
      *(int *)(param_1 + 0x80) = iVar4;
      *(undefined1 *)((int)param_1 + iVar1) = 0x5b;
      *(undefined1 *)(param_1 + 0x82) = 0x5b;
      if (*param_3 != 0) goto LAB_00032d98;
    }
    if (iVar4 == 0xff) {
      iVar4 = 0;
      *(undefined1 *)((int)param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x84))(param_1,0xff,*(undefined4 *)(param_1 + 0x86));
      iVar1 = 1;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
      goto LAB_00032daa;
    }
  }
LAB_00032da8:
  iVar1 = iVar4 + 1;
LAB_00032daa:
  *(int *)(param_1 + 0x80) = iVar1;
  *(undefined1 *)((int)param_1 + iVar4) = 0x5d;
  *(undefined1 *)(param_1 + 0x82) = 0x5d;
  return;
code_r0x00032d5c:
  piVar3 = (int *)*piVar3;
  if (piVar3 == (int *)0x0) goto code_r0x00032d62;
  goto LAB_00032d56;
code_r0x00032d62:
  FUN_00032a80(param_1,param_2,param_4,0,param_4);
  goto LAB_00032d6c;
}

void FUN_00032f08(int param_1,undefined4 param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;

  if (*param_3 != 0x32) {
    FUN_0002ed58();
    return;
  }
  iVar4 = *(int *)(param_3[2] + 4);
  iVar6 = *(int *)(param_3[2] + 8);
  if (iVar6 != 0) {
    puVar5 = (undefined1 *)(iVar4 + -1);
    iVar3 = *(int *)(param_1 + 0x100);
    do {
      puVar5 = puVar5 + 1;
      uVar1 = *puVar5;
      if (iVar3 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar3 = 0;
        iVar2 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar2 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar2;
      *(undefined1 *)(param_1 + iVar3) = uVar1;
      *(undefined1 *)(param_1 + 0x104) = uVar1;
      iVar3 = iVar2;
    } while (puVar5 != (undefined1 *)(iVar6 + iVar4 + -1));
  }
  return;
}

void FUN_00032f70(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  uVar2 = *param_3;
  bVar5 = 0x30 < uVar2;
  if (uVar2 != 0x31) {
    bVar5 = uVar2 != 0;
  }
  if ((bVar5 && (uVar2 != 0x31 && uVar2 != 1)) && (iVar4 = 0, uVar2 != 6)) {
    iVar3 = *(int *)(param_1 + 0x100);
    if (iVar3 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar1 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar1 = iVar3 + 1;
      iVar4 = iVar3;
    }
    *(int *)(param_1 + 0x100) = iVar1;
    *(undefined1 *)(param_1 + iVar4) = 0x28;
    *(undefined1 *)(param_1 + 0x104) = 0x28;
    FUN_0002ed58(param_1,param_2,param_3);
    iVar4 = *(int *)(param_1 + 0x100);
    if (iVar4 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar4 = 0;
      iVar3 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar3 = iVar4 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar3;
    *(undefined1 *)(param_1 + iVar4) = 0x29;
    *(undefined1 *)(param_1 + 0x104) = 0x29;
    return;
  }
  FUN_0002ed58(param_1,param_2,param_3,param_4);
  return;
}

undefined4 FUN_00033010(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined *puVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  char cVar11;
  undefined1 uVar12;

  pcVar4 = (char *)**(undefined4 **)(param_3 + 8);
  if (*pcVar4 != 'f') {
    return 0;
  }
  uVar8 = *(undefined4 *)(param_1 + 0x124);
  uVar9 = *(undefined4 *)(*param_4 + 8);
  piVar10 = *(int **)(*param_4 + 0xc);
  if (*piVar10 == 0x3c) {
    piVar7 = (int *)piVar10[3];
    piVar10 = (int *)piVar10[2];
  }
  else {
    piVar7 = (int *)0x0;
  }
  *(undefined4 *)(param_1 + 0x124) = 0xffffffff;
  bVar1 = pcVar4[1];
  if (bVar1 == 0x6c) {
    iVar2 = __asan_internal_strlen(&DAT_00041778);
    if (iVar2 != 0) {
      uVar12 = 0x28;
      iVar5 = *(int *)(param_1 + 0x100);
      puVar6 = &DAT_00041779;
      while( true ) {
        if (iVar5 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar5 = 0;
          iVar3 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar3 = iVar5 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar3;
        *(undefined1 *)(param_1 + iVar5) = uVar12;
        *(undefined1 *)(param_1 + 0x104) = uVar12;
        if (&DAT_00041778 + iVar2 == puVar6) break;
        uVar12 = *puVar6;
        iVar5 = iVar3;
        puVar6 = puVar6 + 1;
      }
    }
    FUN_00032f08(param_1,param_2,uVar9);
  }
  else {
    if (0x6c < bVar1) {
      if (bVar1 == 0x72) {
        iVar2 = *(int *)(param_1 + 0x100);
        if (iVar2 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x108))
                    (param_1,0xff,*(undefined4 *)(param_1 + 0x10c),*(code **)(param_1 + 0x108),
                     param_4);
          iVar5 = 1;
          iVar2 = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar5 = iVar2 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar5;
        *(undefined1 *)(param_1 + iVar2) = 0x28;
        *(undefined1 *)(param_1 + 0x104) = 0x28;
        FUN_00032f70(param_1,param_2,piVar10);
        FUN_00032f08(param_1,param_2,uVar9);
        iVar2 = __asan_internal_strlen(&DAT_00041780);
        if (iVar2 != 0) {
          uVar12 = 0x2e;
          iVar5 = *(int *)(param_1 + 0x100);
          puVar6 = &DAT_00041781;
          while( true ) {
            if (iVar5 == 0xff) {
              *(undefined1 *)(param_1 + 0xff) = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar5 = 0;
              iVar3 = 1;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            else {
              iVar3 = iVar5 + 1;
            }
            *(int *)(param_1 + 0x100) = iVar3;
            *(undefined1 *)(param_1 + iVar5) = uVar12;
            *(undefined1 *)(param_1 + 0x104) = uVar12;
            if (&DAT_00041780 + iVar2 == puVar6) break;
            uVar12 = *puVar6;
            iVar5 = iVar3;
            puVar6 = puVar6 + 1;
          }
          *(undefined4 *)(param_1 + 0x124) = uVar8;
          return 1;
        }
      }
      goto LAB_000331a0;
    }
    if ((bVar1 != 0x4c) && (bVar1 != 0x52)) goto LAB_000331a0;
    iVar2 = *(int *)(param_1 + 0x100);
    if (iVar2 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar5 = 1;
      iVar2 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar5 = iVar2 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar5;
    *(undefined1 *)(param_1 + iVar2) = 0x28;
    *(undefined1 *)(param_1 + 0x104) = 0x28;
    FUN_00032f70(param_1,param_2,piVar10);
    FUN_00032f08(param_1,param_2,uVar9);
    iVar2 = __asan_internal_strlen("...");
    if (iVar2 != 0) {
      cVar11 = '.';
      iVar5 = *(int *)(param_1 + 0x100);
      pcVar4 = "..";
      while( true ) {
        if (iVar5 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar5 = 0;
          iVar3 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar3 = iVar5 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar3;
        *(char *)(param_1 + iVar5) = cVar11;
        *(char *)(param_1 + 0x104) = cVar11;
        if (pcVar4 == "Print file locations in Visual Studio style (e.g:  file(10,42): ..." +
                      iVar2 + 0x40) break;
        cVar11 = *pcVar4;
        iVar5 = iVar3;
        pcVar4 = pcVar4 + 1;
      }
    }
    FUN_00032f08(param_1,param_2,uVar9);
    piVar10 = piVar7;
  }
  FUN_00032f70(param_1,param_2,piVar10);
  iVar2 = *(int *)(param_1 + 0x100);
  if (iVar2 == 0xff) {
    *(undefined1 *)(param_1 + 0xff) = 0;
    (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
    iVar2 = 0;
    iVar5 = 1;
    *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
  }
  else {
    iVar5 = iVar2 + 1;
  }
  *(int *)(param_1 + 0x100) = iVar5;
  *(undefined1 *)(param_1 + iVar2) = 0x29;
  *(undefined1 *)(param_1 + 0x104) = 0x29;
LAB_000331a0:
  *(undefined4 *)(param_1 + 0x124) = uVar8;
  return 1;
}

undefined4 __asan_cplus_demangle_fill_name(undefined4 *param_1,int param_2,int param_3)

{
  if (param_1 == (undefined4 *)0x0 || (param_2 == 0 || param_3 < 1)) {
    return 0;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = param_2;
  param_1[3] = param_3;
  return 1;
}

int FUN_000332bc(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  undefined4 unaff_r6;

  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 < *(int *)(param_1 + 0x18)) {
    unaff_r5 = iVar1 + 1;
    unaff_r6 = 0;
    iVar2 = *(int *)(param_1 + 0x10) + iVar1 * 0x10;
  }
  else {
    iVar2 = 0;
  }
  if (iVar1 < *(int *)(param_1 + 0x18)) {
    *(undefined4 *)(iVar2 + 4) = unaff_r6;
    *(int *)(param_1 + 0x14) = unaff_r5;
  }
  iVar1 = __asan_cplus_demangle_fill_name(iVar2);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  return iVar2;
}

void FUN_000332e8(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar2 = FUN_0002e99c(param_1 + 0xc);
  if (0 < iVar2) {
    iVar5 = *(int *)(param_1 + 0xc);
    if (*(int *)(param_1 + 4) - iVar5 < iVar2) {
      uVar3 = 0;
    }
    else {
      *(int *)(param_1 + 0xc) = iVar5 + iVar2;
      if ((*(int *)(param_1 + 8) << 0x1d < 0) && (*(char *)(iVar5 + iVar2) == '$')) {
        *(int *)(param_1 + 0xc) = iVar5 + iVar2 + 1;
      }
      if ((((iVar2 < 10) || (iVar4 = __asan_internal_memcmp(iVar5,"_GLOBAL_",8), iVar4 != 0)) ||
          (cVar1 = *(char *)(iVar5 + 8), cVar1 != '$' && (cVar1 != '_' && cVar1 != '.'))) ||
         (*(char *)(iVar5 + 9) != 'N')) {
        uVar3 = FUN_000332bc(param_1,iVar5,iVar2);
      }
      else {
        *(int *)(param_1 + 0x2c) = (*(int *)(param_1 + 0x2c) + 0x16) - iVar2;
        uVar3 = FUN_000332bc(param_1,"(anonymous namespace)",0x15);
      }
    }
    *(undefined4 *)(param_1 + 0x28) = uVar3;
  }
  return;
}

undefined4 FUN_0003337c(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;

  pcVar3 = *(char **)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x28);
  cVar1 = *pcVar3;
  while (cVar1 == 'B') {
    *(char **)(param_1 + 0xc) = pcVar3 + 1;
    uVar2 = FUN_000332e8(param_1);
    param_2 = FUN_0002e7a8(param_1,0x4c,param_2,uVar2);
    pcVar3 = *(char **)(param_1 + 0xc);
    cVar1 = *pcVar3;
  }
  *(undefined4 *)(param_1 + 0x28) = uVar4;
  return param_2;
}

int FUN_000333b4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  bool bVar14;

  pcVar5 = *(char **)(param_1 + 0xc);
  if (*pcVar5 != 'S') {
    return 0;
  }
  *(char **)(param_1 + 0xc) = pcVar5 + 1;
  uVar8 = 0;
  if (pcVar5[1] == '\0') {
LAB_000333ca:
    param_2 = param_2 & 1;
    bVar14 = (*(uint *)(param_1 + 8) & 8) != 0;
    if (bVar14) {
      param_2 = 0;
    }
    if ((param_2 != 0) && (**(byte **)(param_1 + 0xc) - 0x43 < 2)) {
      bVar14 = true;
    }
    pbVar6 = &UNK_000546fc;
    uVar2 = 0x74;
    while (uVar2 != uVar8) {
      if (pbVar6 == &UNK_000547a4) {
        return 0;
      }
      pbVar6 = pbVar6 + 0x1c;
      uVar2 = (uint)*pbVar6;
    }
    iVar10 = *(int *)(pbVar6 + 0x14);
    if (iVar10 == 0) {
      iVar9 = *(int *)(param_1 + 0x14);
      iVar1 = *(int *)(param_1 + 0x18);
    }
    else {
      iVar9 = *(int *)(param_1 + 0x14);
      iVar1 = *(int *)(param_1 + 0x18);
      uVar13 = *(undefined4 *)(pbVar6 + 0x18);
      if (iVar9 < iVar1) {
        iVar12 = *(int *)(param_1 + 0x10);
        iVar11 = iVar9 * 0x10;
        iVar9 = iVar9 + 1;
        iVar4 = iVar12 + iVar11;
        *(undefined4 *)(iVar4 + 4) = 0;
        *(int *)(param_1 + 0x14) = iVar9;
        *(undefined4 *)(iVar12 + iVar11) = 0x18;
        *(int *)(iVar4 + 8) = iVar10;
        *(undefined4 *)(iVar4 + 0xc) = uVar13;
      }
      else {
        iVar4 = 0;
      }
      *(int *)(param_1 + 0x28) = iVar4;
    }
    if (bVar14) {
      uVar13 = *(undefined4 *)(pbVar6 + 0xc);
      iVar10 = *(int *)(pbVar6 + 0x10);
    }
    else {
      uVar13 = *(undefined4 *)(pbVar6 + 4);
      iVar10 = *(int *)(pbVar6 + 8);
    }
    iVar11 = *(int *)(param_1 + 0x2c) + iVar10;
    iVar4 = iVar1;
    if (iVar1 <= iVar9) {
      iVar4 = 0;
    }
    *(int *)(param_1 + 0x2c) = iVar11;
    if (iVar9 < iVar1) {
      iVar1 = *(int *)(param_1 + 0x10);
      iVar11 = iVar9 * 0x10;
      iVar4 = iVar1 + iVar11;
      *(undefined4 *)(iVar4 + 4) = 0;
      *(int *)(param_1 + 0x14) = iVar9 + 1;
      *(undefined4 *)(iVar1 + iVar11) = 0x18;
      *(undefined4 *)(iVar4 + 8) = uVar13;
      *(int *)(iVar4 + 0xc) = iVar10;
    }
    if (**(char **)(param_1 + 0xc) != 'B') {
      return iVar4;
    }
    iVar10 = FUN_0003337c(param_1,iVar4,iVar11,0x42,param_4);
    if (iVar10 == 0) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 < *(int *)(param_1 + 0x24)) {
      *(int *)(*(int *)(param_1 + 0x1c) + iVar1 * 4) = iVar10;
      *(int *)(param_1 + 0x20) = iVar1 + 1;
      return iVar10;
    }
    return 0;
  }
  *(char **)(param_1 + 0xc) = pcVar5 + 2;
  uVar8 = (uint)(byte)pcVar5[1];
  uVar2 = uVar8 - 0x30;
  bVar14 = 0x5e < uVar8;
  if (uVar8 != 0x5f) {
    bVar14 = 8 < (uVar2 & 0xff);
  }
  if (bVar14 && (uVar8 != 0x5f && (uVar2 & 0xff) != 9)) {
    if (0x19 < uVar8 - 0x41) goto LAB_000333ca;
  }
  else if (uVar8 == 0x5f) {
    uVar7 = 0;
    goto LAB_00033426;
  }
  uVar3 = 0;
  do {
    iVar10 = uVar3 * 0x24 + uVar8;
    uVar7 = iVar10 - 0x37;
    if ((uVar2 & 0xff) < 10) {
      uVar7 = iVar10 - 0x30;
    }
    else if (0x19 < uVar8 - 0x41) {
      return 0;
    }
    if (uVar7 < uVar3) {
      return 0;
    }
    pbVar6 = *(byte **)(param_1 + 0xc);
    uVar8 = 0;
    if (*pbVar6 != 0) {
      *(byte **)(param_1 + 0xc) = pbVar6 + 1;
      uVar8 = (uint)*pbVar6;
      if (uVar8 == 0x5f) break;
    }
    uVar2 = uVar8 - 0x30;
    uVar3 = uVar7;
  } while( true );
  uVar7 = uVar7 + 1;
LAB_00033426:
  if (uVar7 < *(uint *)(param_1 + 0x20)) {
    return *(int *)(*(int *)(param_1 + 0x1c) + uVar7 * 4);
  }
  return 0;
}

undefined4
__asan_cplus_demangle_fill_extended_operator(undefined4 *param_1,uint param_2,int param_3)

{
  uint uVar1;

  uVar1 = (uint)(param_3 == 0) | param_2 >> 0x1f;
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 1;
  }
  if (uVar1 == 0) {
    param_1[1] = 0;
    param_1[2] = param_2;
    param_1[3] = param_3;
    *param_1 = 0x33;
    return 1;
  }
  return 0;
}

bool __asan_cplus_demangle_fill_ctor(undefined4 *param_1,int param_2,int param_3)

{
  bool bVar1;

  if (param_1 == (undefined4 *)0x0 || param_3 == 0) {
    return false;
  }
  bVar1 = param_2 - 1U < 5;
  if (bVar1) {
    param_1[1] = 0;
    param_1[2] = param_2;
    param_1[3] = param_3;
    *param_1 = 7;
  }
  return bVar1;
}

bool __asan_cplus_demangle_fill_dtor(undefined4 *param_1,int param_2,int param_3)

{
  bool bVar1;

  if (param_1 == (undefined4 *)0x0 || param_3 == 0) {
    return false;
  }
  bVar1 = param_2 - 1U < 5;
  if (bVar1) {
    param_1[1] = 0;
    param_1[2] = param_2;
    param_1[3] = param_3;
    *param_1 = 8;
  }
  return bVar1;
}

int * __asan_cplus_demangle_type(int param_1)

{
  code *pcVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  undefined4 uVar14;
  char *pcVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  bool bVar19;
  undefined8 uVar20;
  int *local_1c;

  pbVar13 = *(byte **)(param_1 + 0xc);
  uVar20 = FUN_0002eb14(pbVar13,&__DT_PLTGOT);
  iVar10 = (int)((ulonglong)uVar20 >> 0x20);
  if ((int)uVar20 != 0) {
    piVar3 = (int *)FUN_00034c10(param_1,&local_1c,0);
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
    if (**(char **)(param_1 + 0xc) == 'F') {
      piVar4 = (int *)FUN_000341f8(param_1);
      *piVar3 = (int)piVar4;
    }
    else {
      piVar4 = (int *)__asan_cplus_demangle_type();
      *piVar3 = (int)piVar4;
    }
    if (piVar4 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*piVar4 - 0x1fU < 2) {
      iVar10 = piVar4[2];
      piVar4[2] = (int)local_1c;
      local_1c = (int *)*piVar3;
      *piVar3 = iVar10;
    }
    if (local_1c == (int *)0x0) {
      return (int *)0x0;
    }
    iVar10 = *(int *)(param_1 + 0x20);
    if (iVar10 < *(int *)(param_1 + 0x24)) {
      *(int **)(*(int *)(param_1 + 0x1c) + iVar10 * 4) = local_1c;
      *(int *)(param_1 + 0x20) = iVar10 + 1;
      return local_1c;
    }
    return (int *)0x0;
  }
  switch((uint)*pbVar13) {
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x4e:
  case 0x5a:
    local_1c = (int *)FUN_00034e48(param_1);
    break;
  default:
    goto switchD_000335dc_caseD_3a;
  case 0x41:
    pbVar8 = pbVar13 + 1;
    *(byte **)(param_1 + 0xc) = pbVar8;
    if (pbVar13[1] == 0x5f) {
      iVar10 = 0;
    }
    else {
      if (pbVar13[1] - 0x30 < 10) {
        pbVar13 = pbVar8;
        do {
          pbVar13 = pbVar13 + 1;
          *(byte **)(param_1 + 0xc) = pbVar13;
        } while (*pbVar13 - 0x30 < 10);
        iVar10 = FUN_000332bc(param_1,pbVar8,(int)pbVar13 - (int)pbVar8);
      }
      else {
        uVar6 = *(undefined4 *)(param_1 + 0x30);
        *(undefined4 *)(param_1 + 0x30) = 1;
        iVar10 = FUN_000347b4(param_1);
        *(undefined4 *)(param_1 + 0x30) = uVar6;
      }
      if (iVar10 == 0) {
        return (int *)0x0;
      }
      pbVar8 = *(byte **)(param_1 + 0xc);
      if (*pbVar8 != 0x5f) {
        return (int *)0x0;
      }
    }
    *(byte **)(param_1 + 0xc) = pbVar8 + 1;
    uVar6 = __asan_cplus_demangle_type(param_1);
    local_1c = (int *)FUN_0002e7a8(param_1,0x2a,iVar10,uVar6);
    break;
  case 0x43:
    *(byte **)(param_1 + 0xc) = pbVar13 + 1;
    uVar6 = __asan_cplus_demangle_type(param_1);
    local_1c = (int *)FUN_0002e7a8(param_1,0x25,uVar6,0);
    break;
  case 0x44:
    *(byte **)(param_1 + 0xc) = pbVar13 + 1;
    if (pbVar13[1] == 0) {
      return (int *)0x0;
    }
    *(byte **)(param_1 + 0xc) = pbVar13 + 2;
    switch(pbVar13[1]) {
    case 0x46:
      iVar10 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar10) {
        uRam00000000 = 0;

        pcVar1 = (code *)software_udf(0xff,0x33d5a);
        (*pcVar1)();
      }
      iVar11 = *(int *)(param_1 + 0x10);
      local_1c = (int *)(iVar11 + iVar10 * 0x10);
      local_1c[1] = 0;
      *(int *)(param_1 + 0x14) = iVar10 + 1;
      *(undefined4 *)(iVar11 + iVar10 * 0x10) = 0x2c;
      bVar2 = pbVar13[2];
      *(ushort *)(local_1c + 3) = (ushort)((byte)(bVar2 - 0x30) < 10);
      if ((byte)(bVar2 - 0x30) < 10) {
        FUN_0002e99c(param_1 + 0xc);
      }
      piVar3 = local_1c;
      iVar10 = __asan_cplus_demangle_type(param_1);
      piVar3[2] = iVar10;
      if (local_1c[2] == 0) {
        return (int *)0x0;
      }
      FUN_0002e99c(param_1 + 0xc);
      pcVar15 = *(char **)(param_1 + 0xc);
      cVar9 = '\0';
      if (*pcVar15 != '\0') {
        *(char **)(param_1 + 0xc) = pcVar15 + 1;
        cVar9 = *pcVar15;
      }
      *(ushort *)((int)local_1c + 0xe) = (ushort)(cVar9 == 's');
      return local_1c;
    default:
      goto switchD_000335dc_caseD_3a;
    case 0x54:
    case 0x74:
      uVar14 = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x30) = 1;
      uVar6 = FUN_000347b4(param_1);
      *(undefined4 *)(param_1 + 0x30) = uVar14;
      local_1c = (int *)FUN_0002e7a8(param_1,0x43,uVar6,0);
      if (local_1c == (int *)0x0) {
        return (int *)0x0;
      }
      pcVar15 = *(char **)(param_1 + 0xc);
      if (*pcVar15 == '\0') {
        return (int *)0x0;
      }
      *(char **)(param_1 + 0xc) = pcVar15 + 1;
      if (*pcVar15 != 'E') {
        return (int *)0x0;
      }
      goto LAB_00033760;
    case 0x61:
      piVar3 = (int *)FUN_000332bc(param_1,&DAT_0003b6f0,4);
      return piVar3;
    case 99:
      piVar3 = (int *)FUN_000332bc(param_1,"decltype(auto)",0xe);
      return piVar3;
    case 100:
      iVar11 = *(int *)(param_1 + 0x14);
      if (iVar11 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        piVar3 = (int *)(iVar7 + iVar11 * 0x10);
        piVar3[1] = 0;
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        iVar5 = *(int *)(param_1 + 0x2c);
        *(undefined4 *)(iVar7 + iVar11 * 0x10) = 0x27;
        piVar3[2] = *(int *)(iVar10 + 0x2b0) + 0x21c;
        *(int *)(param_1 + 0x2c) = iVar5 + 9;
        return piVar3;
      }
      break;
    case 0x65:
      iVar11 = *(int *)(param_1 + 0x14);
      if (iVar11 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        piVar3 = (int *)(iVar7 + iVar11 * 0x10);
        piVar3[1] = 0;
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        iVar5 = *(int *)(param_1 + 0x2c);
        *(undefined4 *)(iVar7 + iVar11 * 0x10) = 0x27;
        piVar3[2] = *(int *)(iVar10 + 0x2b0) + 0x230;
        *(int *)(param_1 + 0x2c) = iVar5 + 10;
        return piVar3;
      }
      break;
    case 0x66:
      iVar11 = *(int *)(param_1 + 0x14);
      if (iVar11 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        piVar3 = (int *)(iVar7 + iVar11 * 0x10);
        piVar3[1] = 0;
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        iVar5 = *(int *)(param_1 + 0x2c);
        *(undefined4 *)(iVar7 + iVar11 * 0x10) = 0x27;
        piVar3[2] = *(int *)(iVar10 + 0x2b0) + 0x208;
        *(int *)(param_1 + 0x2c) = iVar5 + 9;
        return piVar3;
      }
      break;
    case 0x68:
      iVar11 = *(int *)(param_1 + 0x14);
      if (iVar11 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        piVar3 = (int *)(iVar7 + iVar11 * 0x10);
        piVar3[1] = 0;
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        iVar5 = *(int *)(param_1 + 0x2c);
        *(undefined4 *)(iVar7 + iVar11 * 0x10) = 0x27;
        piVar3[2] = *(int *)(iVar10 + 0x2b0) + 0x244;
        *(int *)(param_1 + 0x2c) = iVar5 + 4;
        return piVar3;
      }
      break;
    case 0x69:
      iVar11 = *(int *)(param_1 + 0x14);
      if (iVar11 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        piVar3 = (int *)(iVar7 + iVar11 * 0x10);
        piVar3[1] = 0;
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        iVar5 = *(int *)(param_1 + 0x2c);
        *(undefined4 *)(iVar7 + iVar11 * 0x10) = 0x27;
        piVar3[2] = *(int *)(iVar10 + 0x2b0) + 0x280;
        *(int *)(param_1 + 0x2c) = iVar5 + 8;
        return piVar3;
      }
      break;
    case 0x6e:
      iVar11 = *(int *)(param_1 + 0x14);
      if (iVar11 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        piVar3 = (int *)(iVar7 + iVar11 * 0x10);
        piVar3[1] = 0;
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        iVar5 = *(int *)(param_1 + 0x2c);
        *(undefined4 *)(iVar7 + iVar11 * 0x10) = 0x27;
        piVar3[2] = *(int *)(iVar10 + 0x2b0) + 0x294;
        *(int *)(param_1 + 0x2c) = iVar5 + 0x11;
        return piVar3;
      }
      break;
    case 0x70:
      uVar6 = __asan_cplus_demangle_type(param_1);
      local_1c = (int *)FUN_0002e7a8(param_1,0x4b,uVar6,0);
      goto LAB_0003375c;
    case 0x73:
      iVar11 = *(int *)(param_1 + 0x14);
      if (iVar11 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        piVar3 = (int *)(iVar7 + iVar11 * 0x10);
        piVar3[1] = 0;
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        iVar5 = *(int *)(param_1 + 0x2c);
        *(undefined4 *)(iVar7 + iVar11 * 0x10) = 0x27;
        piVar3[2] = *(int *)(iVar10 + 0x2b0) + 0x26c;
        *(int *)(param_1 + 0x2c) = iVar5 + 8;
        return piVar3;
      }
      break;
    case 0x75:
      iVar11 = *(int *)(param_1 + 0x14);
      if (iVar11 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        piVar3 = (int *)(iVar7 + iVar11 * 0x10);
        piVar3[1] = 0;
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        iVar5 = *(int *)(param_1 + 0x2c);
        *(undefined4 *)(iVar7 + iVar11 * 0x10) = 0x27;
        piVar3[2] = *(int *)(iVar10 + 0x2b0) + 600;
        *(int *)(param_1 + 0x2c) = iVar5 + 7;
        return piVar3;
      }
      break;
    case 0x76:
      if (pbVar13[2] == 0x5f) {
        uVar6 = *(undefined4 *)(param_1 + 0x30);
        *(byte **)(param_1 + 0xc) = pbVar13 + 3;
        *(undefined4 *)(param_1 + 0x30) = 1;
        iVar10 = FUN_000347b4(param_1);
        *(undefined4 *)(param_1 + 0x30) = uVar6;
      }
      else {
        iVar10 = FUN_0002ea20(param_1);
      }
      if (iVar10 == 0) {
        return (int *)0x0;
      }
      if (**(char **)(param_1 + 0xc) != '_') {
        return (int *)0x0;
      }
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      uVar6 = __asan_cplus_demangle_type(param_1);
      local_1c = (int *)FUN_0002e7a8(param_1,0x2d,iVar10,uVar6);
      goto LAB_0003375c;
    }
LAB_00033d4e:
    local_1c = (int *)0x0;

    pcVar1 = (code *)software_udf(0xff,0x33d54);
    (*pcVar1)();
  case 0x46:
    local_1c = (int *)FUN_000341f8(param_1);
    break;
  case 0x47:
    *(byte **)(param_1 + 0xc) = pbVar13 + 1;
    uVar6 = __asan_cplus_demangle_type(param_1);
    local_1c = (int *)FUN_0002e7a8(param_1,0x26,uVar6,0);
    break;
  case 0x4d:
    *(byte **)(param_1 + 0xc) = pbVar13 + 1;
    iVar10 = __asan_cplus_demangle_type(param_1);
    if (iVar10 == 0) {
      return (int *)0x0;
    }
    iVar11 = __asan_cplus_demangle_type(param_1);
    if (iVar11 == 0) {
      return (int *)0x0;
    }
    local_1c = (int *)FUN_0002e7a8(param_1,0x2b,iVar10,iVar11);
    break;
  case 0x4f:
    *(byte **)(param_1 + 0xc) = pbVar13 + 1;
    uVar6 = __asan_cplus_demangle_type(param_1);
    local_1c = (int *)FUN_0002e7a8(param_1,0x24,uVar6,0);
    break;
  case 0x50:
    *(byte **)(param_1 + 0xc) = pbVar13 + 1;
    uVar6 = __asan_cplus_demangle_type(param_1);
    local_1c = (int *)FUN_0002e7a8(param_1,0x22,uVar6,0);
    break;
  case 0x52:
    *(byte **)(param_1 + 0xc) = pbVar13 + 1;
    uVar6 = __asan_cplus_demangle_type(param_1);
    local_1c = (int *)FUN_0002e7a8(param_1,0x23,uVar6,0);
    break;
  case 0x53:
    uVar12 = (uint)pbVar13[1];
    bVar19 = 0x5e < uVar12;
    if (uVar12 != 0x5f) {
      bVar19 = 8 < uVar12 - 0x30;
    }
    if ((bVar19 && (uVar12 != 0x5f && uVar12 - 0x30 != 9)) && (0x19 < uVar12 - 0x41)) {
      local_1c = (int *)FUN_00034e48(param_1);
      if (local_1c == (int *)0x0) {
        return (int *)0x0;
      }
      if (*local_1c == 0x18) {
        return local_1c;
      }
      goto LAB_00033760;
    }
    local_1c = (int *)FUN_000333b4(param_1,0);
    if (**(char **)(param_1 + 0xc) != 'I') {
      return local_1c;
    }
LAB_000337fe:
    piVar3 = local_1c;
    uVar6 = FUN_00034e34(param_1);
    local_1c = (int *)FUN_0002e7a8(param_1,4,piVar3,uVar6);
    break;
  case 0x54:
    local_1c = (int *)FUN_0002ea84(param_1);
    pcVar15 = *(char **)(param_1 + 0xc);
    if (*pcVar15 == 'I') {
      if (*(int *)(param_1 + 0x34) == 0) {
        if (local_1c == (int *)0x0) {
          return (int *)0x0;
        }
        iVar10 = *(int *)(param_1 + 0x20);
        if (*(int *)(param_1 + 0x24) <= iVar10) {
          return (int *)0x0;
        }
        *(int **)(*(int *)(param_1 + 0x1c) + iVar10 * 4) = local_1c;
        *(int *)(param_1 + 0x20) = iVar10 + 1;
        goto LAB_000337fe;
      }
      uVar18 = *(undefined4 *)(param_1 + 0x14);
      uVar17 = *(undefined4 *)(param_1 + 0x20);
      uVar14 = *(undefined4 *)(param_1 + 0x2c);
      uVar6 = FUN_00034e34(param_1);
      if (**(char **)(param_1 + 0xc) == 'I') {
        if (local_1c == (int *)0x0) {
          return (int *)0x0;
        }
        iVar10 = *(int *)(param_1 + 0x20);
        if (*(int *)(param_1 + 0x24) <= iVar10) {
          return (int *)0x0;
        }
        *(int **)(*(int *)(param_1 + 0x1c) + iVar10 * 4) = local_1c;
        *(int *)(param_1 + 0x20) = iVar10 + 1;
        local_1c = (int *)FUN_0002e7a8(param_1,4,local_1c,uVar6);
      }
      else {
        *(undefined4 *)(param_1 + 0x2c) = uVar14;
        *(char **)(param_1 + 0xc) = pcVar15;
        *(undefined4 *)(param_1 + 0x14) = uVar18;
        *(undefined4 *)(param_1 + 0x20) = uVar17;
      }
    }
    break;
  case 0x55:
    *(byte **)(param_1 + 0xc) = pbVar13 + 1;
    piVar3 = (int *)FUN_000332e8(param_1);
    local_1c = piVar3;
    if (**(char **)(param_1 + 0xc) == 'I') {
      uVar6 = FUN_00034e34(param_1);
      local_1c = (int *)FUN_0002e7a8(param_1,4,piVar3,uVar6);
    }
    uVar6 = __asan_cplus_demangle_type(param_1);
    local_1c = (int *)FUN_0002e7a8(param_1,0x21,uVar6,local_1c);
    break;
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x73:
  case 0x74:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
    iVar11 = *(int *)(param_1 + 0x14);
    iVar10 = (*pbVar13 - 0x61) * 0x14 + *(int *)(iVar10 + 0x2b0);
    if (iVar11 < *(int *)(param_1 + 0x18)) {
      iVar16 = *(int *)(param_1 + 0x10);
      iVar7 = *(int *)(iVar10 + 4);
      iVar5 = *(int *)(param_1 + 0x2c);
      piVar3 = (int *)(iVar16 + iVar11 * 0x10);
      piVar3[1] = 0;
      *(int *)(param_1 + 0x14) = iVar11 + 1;
      *(undefined4 *)(iVar16 + iVar11 * 0x10) = 0x27;
      piVar3[2] = iVar10;
      *(byte **)(param_1 + 0xc) = pbVar13 + 1;
      *(int *)(param_1 + 0x2c) = iVar5 + iVar7;
      return piVar3;
    }
    goto LAB_00033d4e;
  case 0x75:
    *(byte **)(param_1 + 0xc) = pbVar13 + 1;
    uVar6 = FUN_000332e8(param_1);
    local_1c = (int *)FUN_0002e7a8(param_1,0x28,uVar6,0);
  }
LAB_0003375c:
  if (local_1c != (int *)0x0) {
LAB_00033760:
    iVar10 = *(int *)(param_1 + 0x20);
    if (iVar10 < *(int *)(param_1 + 0x24)) {
      *(int **)(*(int *)(param_1 + 0x1c) + iVar10 * 4) = local_1c;
      *(int *)(param_1 + 0x20) = iVar10 + 1;
      return local_1c;
    }
  }
switchD_000335dc_caseD_3a:
  return (int *)0x0;
}

int FUN_00033d6c(int param_1)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  int *piVar4;
  int local_14 [2];

  pcVar2 = *(char **)(param_1 + 0xc);
  piVar4 = local_14;
  local_14[0] = 0;
  cVar3 = *pcVar2;
  if (cVar3 != '.' && (cVar3 != '\0' && cVar3 != 'E')) {
    do {
      if ((cVar3 == 'O' || cVar3 == 'R') && (pcVar2[1] == 'E')) break;
      iVar1 = __asan_cplus_demangle_type(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_0002e7a8(param_1,0x2e,iVar1,0);
      *piVar4 = iVar1;
      if (iVar1 == 0) {
        return 0;
      }
      pcVar2 = *(char **)(param_1 + 0xc);
      piVar4 = (int *)(iVar1 + 0xc);
      cVar3 = *pcVar2;
    } while (cVar3 != '.' && (cVar3 != '\0' && cVar3 != 'E'));
    if (local_14[0] != 0) {
      if (((*(int *)(local_14[0] + 0xc) == 0) && (**(int **)(local_14[0] + 8) == 0x27)) &&
         (iVar1 = (*(int **)(local_14[0] + 8))[2], *(int *)(iVar1 + 0x10) == 9)) {
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - *(int *)(iVar1 + 4);
        *(undefined4 *)(local_14[0] + 8) = 0;
      }
      return local_14[0];
    }
  }
  return 0;
}

int FUN_00033e0c(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  bool bVar12;

  pbVar7 = *(byte **)(param_1 + 0xc);
  if (*pbVar7 == 0) {
    bVar10 = 0;
    uVar11 = 0;
  }
  else {
    *(byte **)(param_1 + 0xc) = pbVar7 + 1;
    bVar10 = *pbVar7;
    uVar11 = 0;
    if (pbVar7[1] != 0) {
      *(byte **)(param_1 + 0xc) = pbVar7 + 2;
      uVar11 = (uint)pbVar7[1];
      if (bVar10 == 0x76) {
        if ((uVar11 - 0x30 & 0xff) < 10) {
          uVar2 = FUN_000332e8();
          iVar5 = *(int *)(param_1 + 0x14);
          iVar6 = *(int *)(param_1 + 0x18);
          if (iVar5 < iVar6) {
            iVar9 = iVar5 + 1;
            iVar8 = *(int *)(param_1 + 0x10) + iVar5 * 0x10;
            uVar3 = 0;
          }
          else {
            iVar8 = 0;
            uVar3 = uVar2;
            iVar9 = iVar6;
          }
          if (iVar5 < iVar6) {
            *(undefined4 *)(iVar8 + 4) = uVar3;
            *(int *)(param_1 + 0x14) = iVar9;
          }
          iVar6 = __asan_cplus_demangle_fill_extended_operator(iVar8,uVar11 - 0x30,uVar2);
          if (iVar6 == 0) {
            return 0;
          }
          return iVar8;
        }
      }
      else if (uVar11 == 0x76 && bVar10 == 99) {
        uVar3 = *(undefined4 *)(param_1 + 0x34);
        *(uint *)(param_1 + 0x34) = (uint)(*(int *)(param_1 + 0x30) == 0);
        uVar2 = __asan_cplus_demangle_type();
        if (*(int *)(param_1 + 0x34) == 0) {
          iVar6 = FUN_0002e7a8(param_1,0x34,uVar2);
        }
        else {
          iVar6 = FUN_0002e7a8(param_1,0x35,uVar2,0);
        }
        *(undefined4 *)(param_1 + 0x34) = uVar3;
        return iVar6;
      }
    }
  }
  iVar6 = 0;
  iVar5 = 0x43;
  do {
    iVar8 = iVar6 + (iVar5 - iVar6) / 2;
    bVar1 = **(byte **)(__asan_cplus_demangle_operators + iVar8 * 0x10);
    bVar12 = bVar10 <= bVar1;
    if ((bVar1 == bVar10) &&
       (uVar4 = (uint)(*(byte **)(__asan_cplus_demangle_operators + iVar8 * 0x10))[1],
       bVar12 = uVar11 <= uVar4, uVar4 == uVar11)) {
      iVar6 = *(int *)(param_1 + 0x14);
      if (iVar6 < *(int *)(param_1 + 0x18)) {
        iVar5 = *(int *)(param_1 + 0x10);
        iVar9 = iVar5 + iVar6 * 0x10;
        *(undefined4 *)(iVar9 + 4) = 0;
        *(int *)(param_1 + 0x14) = iVar6 + 1;
        *(undefined4 *)(iVar5 + iVar6 * 0x10) = 0x32;
        *(undefined1 **)(iVar9 + 8) = __asan_cplus_demangle_operators + iVar8 * 0x10;
        return iVar9;
      }
      return 0;
    }
    if (!bVar12) {
      iVar6 = iVar8 + 1;
      iVar8 = iVar5;
    }
    iVar5 = iVar8;
  } while (iVar6 != iVar8);
  return 0;
}

int * FUN_00033f24(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int unaff_r7;
  int iVar10;
  int iVar11;

  pbVar8 = *(byte **)(param_1 + 0xc);
  uVar6 = (uint)*pbVar8;
  if (uVar6 - 0x30 < 10) {
    piVar1 = (int *)FUN_000332e8();
    if (**(char **)(param_1 + 0xc) != 'B') {
      return piVar1;
    }
    goto LAB_00033fe6;
  }
  if (uVar6 - 0x61 < 0x1a) {
    if ((uVar6 == 0x6f) && (pbVar8[1] == 0x6e)) {
      *(byte **)(param_1 + 0xc) = pbVar8 + 2;
    }
    piVar1 = (int *)FUN_00033e0c(param_1);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0x32)) {
      uVar2 = *(undefined4 *)piVar1[2];
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 7 + ((undefined4 *)piVar1[2])[2];
      iVar3 = __asan_internal_strcmp(uVar2,&DAT_000417bc);
      if (iVar3 == 0) {
        uVar2 = FUN_000332e8(param_1);
        piVar1 = (int *)FUN_0002e7a8(param_1,0x37,piVar1,uVar2);
        uVar6 = (uint)**(byte **)(param_1 + 0xc);
        goto LAB_00033f60;
      }
    }
LAB_00033f5c:
    uVar6 = (uint)**(byte **)(param_1 + 0xc);
  }
  else if (uVar6 - 0x43 < 2) {
    piVar5 = *(int **)(param_1 + 0x28);
    if ((piVar5 == (int *)0x0) || ((*piVar5 != 0 && (*piVar5 != 0x18)))) {
      if (uVar6 == 0x43) goto LAB_00034024;
LAB_000340b8:
      switch(pbVar8[1]) {
      case 0x30:
        uVar2 = 1;
        break;
      case 0x31:
        uVar2 = 2;
        break;
      case 0x32:
        uVar2 = 3;
        break;
      default:
        piVar1 = (int *)0x0;
        goto LAB_00033f60;
      case 0x34:
        uVar2 = 4;
        break;
      case 0x35:
        uVar2 = 5;
      }
      iVar3 = *(int *)(param_1 + 0x14);
      pbVar8 = pbVar8 + 2;
      *(byte **)(param_1 + 0xc) = pbVar8;
      if (iVar3 < *(int *)(param_1 + 0x18)) {
        pbVar8 = (byte *)(iVar3 + 1);
        unaff_r7 = 0;
        piVar1 = (int *)(*(int *)(param_1 + 0x10) + iVar3 * 0x10);
      }
      else {
        piVar1 = (int *)0x0;
      }
      if (iVar3 < *(int *)(param_1 + 0x18)) {
        piVar1[1] = unaff_r7;
        *(byte **)(param_1 + 0x14) = pbVar8;
      }
      iVar3 = __asan_cplus_demangle_fill_dtor(piVar1,uVar2);
      pbVar8 = *(byte **)(param_1 + 0xc);
      if (iVar3 == 0) {
        uVar6 = (uint)*pbVar8;
        piVar1 = (int *)0x0;
        goto LAB_00033f60;
      }
    }
    else {
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + piVar5[3];
      uVar6 = (uint)*pbVar8;
      if (uVar6 != 0x43) {
        if (uVar6 != 0x44) goto LAB_0003400e;
        goto LAB_000340b8;
      }
LAB_00034024:
      uVar6 = (uint)pbVar8[1];
      if (uVar6 == 0x49) {
        *(byte **)(param_1 + 0xc) = pbVar8 + 1;
        uVar6 = (uint)pbVar8[2];
        if (4 < uVar6 - 0x31) {
          uVar6 = (uint)pbVar8[1];
          piVar1 = (int *)0x0;
          goto LAB_00033f60;
        }
        pbVar8 = pbVar8 + 3;
        *(byte **)(param_1 + 0xc) = pbVar8;
        __asan_cplus_demangle_type(param_1);
        piVar5 = *(int **)(param_1 + 0x28);
      }
      else {
        if (4 < uVar6 - 0x31) {
          return (int *)0x0;
        }
        pbVar8 = pbVar8 + 2;
        *(byte **)(param_1 + 0xc) = pbVar8;
      }
      iVar7 = *(int *)(param_1 + 0x14);
      iVar3 = *(int *)(param_1 + 0x18);
      if (iVar7 < iVar3) {
        iVar9 = iVar7 + 1;
        pbVar8 = (byte *)0x0;
        piVar1 = (int *)(*(int *)(param_1 + 0x10) + iVar7 * 0x10);
      }
      else {
        piVar1 = (int *)0x0;
        iVar9 = iVar3;
      }
      if (iVar7 < iVar3) {
        piVar1[1] = (int)pbVar8;
        *(int *)(param_1 + 0x14) = iVar9;
      }
      iVar3 = __asan_cplus_demangle_fill_ctor(piVar1,uVar6 - 0x30,piVar5);
      pbVar8 = *(byte **)(param_1 + 0xc);
      if (iVar3 == 0) goto LAB_00034178;
    }
LAB_0003406a:
    uVar6 = (uint)*pbVar8;
  }
  else {
    if (uVar6 == 0x4c) {
      *(byte **)(param_1 + 0xc) = pbVar8 + 1;
      piVar1 = (int *)FUN_000332e8();
      if (piVar1 == (int *)0x0) {
        return (int *)0x0;
      }
      iVar3 = FUN_0002eb50(param_1);
      if (iVar3 == 0) {
        return (int *)0x0;
      }
      goto LAB_00033f5c;
    }
    if (uVar6 != 0x55) {
      return (int *)0x0;
    }
    if (pbVar8[1] == 0x6c) {
      *(byte **)(param_1 + 0xc) = pbVar8 + 1;
      uVar6 = (uint)pbVar8[1];
      if (uVar6 == 0x6c) {
        *(byte **)(param_1 + 0xc) = pbVar8 + 2;
        iVar3 = FUN_00033d6c();
        pbVar8 = *(byte **)(param_1 + 0xc);
        if (iVar3 == 0) {
          piVar1 = (int *)0x0;
          goto LAB_0003406a;
        }
        uVar6 = (uint)*pbVar8;
        if (uVar6 == 0x45) {
          *(byte **)(param_1 + 0xc) = pbVar8 + 1;
          iVar7 = FUN_0002ea50(param_1);
          if ((-1 < iVar7) && (iVar9 = *(int *)(param_1 + 0x14), iVar9 < *(int *)(param_1 + 0x18)))
          {
            iVar10 = *(int *)(param_1 + 0x10);
            iVar4 = *(int *)(param_1 + 0x20);
            iVar11 = *(int *)(param_1 + 0x24);
            piVar1 = (int *)(iVar10 + iVar9 * 0x10);
            piVar1[1] = 0;
            *(int *)(param_1 + 0x14) = iVar9 + 1;
            *(undefined4 *)(iVar10 + iVar9 * 0x10) = 0x46;
            piVar1[2] = iVar3;
            piVar1[3] = iVar7;
            if (iVar4 < iVar11) goto LAB_00033fc8;
          }
          goto LAB_00034176;
        }
      }
LAB_0003400e:
      piVar1 = (int *)0x0;
    }
    else {
      if (pbVar8[1] != 0x74) {
        return (int *)0x0;
      }
      *(byte **)(param_1 + 0xc) = pbVar8 + 1;
      uVar6 = (uint)pbVar8[1];
      if (uVar6 != 0x74) goto LAB_0003400e;
      *(byte **)(param_1 + 0xc) = pbVar8 + 2;
      iVar3 = FUN_0002ea50();
      if ((-1 < iVar3) && (iVar7 = *(int *)(param_1 + 0x14), iVar7 < *(int *)(param_1 + 0x18))) {
        iVar9 = *(int *)(param_1 + 0x10);
        iVar4 = *(int *)(param_1 + 0x20);
        iVar10 = *(int *)(param_1 + 0x24);
        piVar1 = (int *)(iVar9 + iVar7 * 0x10);
        piVar1[1] = 0;
        *(int *)(param_1 + 0x14) = iVar7 + 1;
        *(undefined4 *)(iVar9 + iVar7 * 0x10) = 0x48;
        piVar1[2] = iVar3;
        if (iVar4 < iVar10) {
LAB_00033fc8:
          pbVar8 = *(byte **)(param_1 + 0xc);
          *(int **)(*(int *)(param_1 + 0x1c) + iVar4 * 4) = piVar1;
          *(int *)(param_1 + 0x20) = iVar4 + 1;
          uVar6 = (uint)*pbVar8;
          goto LAB_00033f60;
        }
      }
LAB_00034176:
      pbVar8 = *(byte **)(param_1 + 0xc);
LAB_00034178:
      uVar6 = (uint)*pbVar8;
      piVar1 = (int *)0x0;
    }
  }
LAB_00033f60:
  if (uVar6 != 0x42) {
    return piVar1;
  }
LAB_00033fe6:
  piVar1 = (int *)FUN_0003337c(param_1,piVar1);
  return piVar1;
}

undefined4 FUN_000341b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (**(char **)(param_1 + 0xc) == 'J') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
  }
  else if (param_2 == 0) {
    iVar2 = FUN_00033d6c(param_1);
    iVar1 = 0;
    goto joined_r0x000341d6;
  }
  iVar1 = __asan_cplus_demangle_type(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_00033d6c(param_1);
joined_r0x000341d6:
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = FUN_0002e7a8(param_1,0x29,iVar1,iVar2);
  return uVar3;
}

undefined4 FUN_000341f8(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;

  if ((*(uint *)(param_1 + 8) & 0x40000) == 0) {
    uVar2 = *(uint *)(param_1 + 0x38);
    uVar1 = 0;
    if (0x800 < uVar2) {
      return 0;
    }
    pcVar3 = *(char **)(param_1 + 0xc);
    *(uint *)(param_1 + 0x38) = uVar2 + 1;
    if (*pcVar3 != 'F') goto LAB_00034218;
  }
  else {
    pcVar3 = *(char **)(param_1 + 0xc);
    if (*pcVar3 != 'F') {
      return 0;
    }
  }
  *(char **)(param_1 + 0xc) = pcVar3 + 1;
  if (pcVar3[1] == 'Y') {
    *(char **)(param_1 + 0xc) = pcVar3 + 2;
  }
  uVar1 = FUN_000341b0(param_1,1);
  uVar1 = FUN_0002e840(param_1,uVar1);
  bVar4 = **(char **)(param_1 + 0xc) == 'E';
  if (bVar4) {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
  }
  if (!bVar4) {
    uVar1 = 0;
  }
  if (*(int *)(param_1 + 8) << 0xd < 0) {
    return uVar1;
  }
  uVar2 = *(int *)(param_1 + 0x38) - 1;
LAB_00034218:
  *(uint *)(param_1 + 0x38) = uVar2;
  return uVar1;
}

char * FUN_00034264(int param_1,uint param_2)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  char **ppcVar16;
  undefined4 uVar17;
  int local_34;
  char *local_2c [2];

  pbVar11 = *(byte **)(param_1 + 0xc);
  local_2c[0] = (char *)0x0;
  if (*pbVar11 == param_2) {
    *(byte **)(param_1 + 0xc) = pbVar11 + 1;
    pcVar4 = (char *)FUN_0002e7a8(param_1,0x2e,0);
    return pcVar4;
  }
  ppcVar16 = local_2c;
  do {
    uVar17 = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = 1;
    uVar13 = (uint)*pbVar11;
    if (uVar13 == 0x4c) {
      iVar14 = FUN_000357e8(param_1);
LAB_00034358:
      *(undefined4 *)(param_1 + 0x30) = uVar17;
      if (iVar14 == 0) {
        return (char *)0x0;
      }
    }
    else {
      if (uVar13 == 0x54) {
        iVar14 = FUN_0002ea84(param_1);
        goto LAB_00034358;
      }
      if (uVar13 == 0x73) {
        if (pbVar11[1] == 0x72) {
          *(byte **)(param_1 + 0xc) = pbVar11 + 2;
          uVar7 = __asan_cplus_demangle_type(param_1);
          uVar5 = FUN_00033f24(param_1);
          if (**(char **)(param_1 + 0xc) == 'I') {
            *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
            uVar6 = FUN_00034dcc(param_1);
            uVar5 = FUN_0002e7a8(param_1,4,uVar5,uVar6);
          }
          iVar14 = FUN_0002e7a8(param_1,1,uVar7,uVar5);
        }
        else {
          if (pbVar11[1] != 0x70) goto LAB_000342b4;
          *(byte **)(param_1 + 0xc) = pbVar11 + 2;
          uVar7 = FUN_000347b4(param_1);
          iVar14 = FUN_0002e7a8(param_1,0x4b,uVar7,0);
        }
        goto LAB_00034358;
      }
      if (uVar13 == 0x66) {
        if (pbVar11[1] != 0x70) goto LAB_000342b4;
        *(byte **)(param_1 + 0xc) = pbVar11 + 2;
        if (pbVar11[2] == 0x54) {
          *(byte **)(param_1 + 0xc) = pbVar11 + 3;
          iVar10 = 0;
        }
        else {
          uVar13 = FUN_0002ea50(param_1);
          if ((~uVar13 & 0x7fffffff) == 0) goto switchD_000344bc_default;
          iVar10 = uVar13 + 1;
        }
        iVar15 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x18) <= iVar15) goto switchD_000344bc_default;
        iVar9 = *(int *)(param_1 + 0x10);
        iVar14 = iVar9 + iVar15 * 0x10;
        *(undefined4 *)(iVar14 + 4) = 0;
        *(int *)(param_1 + 0x14) = iVar15 + 1;
        *(undefined4 *)(iVar9 + iVar15 * 0x10) = 6;
        *(int *)(iVar14 + 8) = iVar10;
      }
      else {
        if (9 < uVar13 - 0x30) {
          if (uVar13 == 0x6f) {
            if (pbVar11[1] == 0x6e) {
              *(byte **)(param_1 + 0xc) = pbVar11 + 2;
              iVar14 = FUN_00033f24(param_1);
              goto joined_r0x00034380;
            }
          }
          else if ((uVar13 == 0x74 || uVar13 == 0x69) && (pbVar11[1] == 0x6c)) {
            *(byte **)(param_1 + 0xc) = pbVar11 + 2;
            if (uVar13 == 0x74) {
              uVar7 = __asan_cplus_demangle_type(param_1);
              bVar1 = *(byte *)(*(int *)(param_1 + 0xc) + 1);
            }
            else {
              uVar7 = 0;
              bVar1 = pbVar11[3];
            }
            if (bVar1 == 0) goto LAB_00034382;
            uVar5 = FUN_00034264(param_1,0x45);
            iVar14 = FUN_0002e7a8(param_1,0x31,uVar7,uVar5);
            goto LAB_00034358;
          }
LAB_000342b4:
          piVar3 = (int *)FUN_00033e0c(param_1);
          if (piVar3 == (int *)0x0) goto LAB_00034382;
          iVar14 = *piVar3;
          if (iVar14 == 0x32) {
            pcVar4 = *(char **)piVar3[2];
            *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + ((undefined4 *)piVar3[2])[2] + -2;
            iVar14 = __asan_internal_strcmp(pcVar4,"st");
            if (iVar14 == 0) {
              uVar7 = __asan_cplus_demangle_type(param_1);
            }
            else {
              iVar14 = *piVar3;
              if (iVar14 == 0x33) goto LAB_000344cc;
              if (iVar14 != 0x34) {
                if (iVar14 != 0x32) goto switchD_000344bc_default;
                iVar10 = *(int *)(piVar3[2] + 0xc);
                goto LAB_000344b6;
              }
              if (pcVar4 == (char *)0x0) goto LAB_000346aa;
              cVar8 = *pcVar4;
              if (cVar8 == 'm' || cVar8 == 'p') goto LAB_00034618;
LAB_000345da:
              if (**(char **)(param_1 + 0xc) == '_') {
                *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
                uVar7 = FUN_00034264(param_1,0x45);
              }
              else {
LAB_000345e4:
                bVar2 = false;
LAB_000345e8:
                iVar14 = __asan_internal_strcmp(pcVar4,&DAT_00041700);
                if (iVar14 == 0) {
                  uVar7 = FUN_00034dcc(param_1);
                }
                else {
                  uVar7 = FUN_000347b4(param_1);
                }
                if (bVar2) {
                  uVar7 = FUN_0002e7a8(param_1,0x39,uVar7);
                }
              }
            }
          }
          else {
            if (iVar14 == 0x33) {
              pcVar4 = (char *)0x0;
LAB_000344cc:
              iVar10 = piVar3[2];
              iVar14 = 0x33;
LAB_000344b6:
              switch(iVar10) {
              case 0:
                iVar14 = FUN_0002e7a8(param_1,0x36,piVar3,0);
                goto LAB_00034358;
              case 1:
                if (pcVar4 == (char *)0x0) goto LAB_000346b2;
                cVar8 = *pcVar4;
                if ((cVar8 == 'p') || (cVar8 == 'm')) {
LAB_00034618:
                  if (pcVar4[1] == cVar8) {
                    if (**(char **)(param_1 + 0xc) != '_') {
                      bVar2 = true;
                      goto LAB_000345e8;
                    }
                    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
                  }
                  if (iVar14 == 0x34) goto LAB_000345da;
                  goto LAB_000345e4;
                }
                bVar2 = false;
                goto LAB_000345e8;
              case 2:
                goto switchD_000344bc_caseD_2;
              case 3:
                if (pcVar4 == (char *)0x0) goto LAB_00034728;
                iVar14 = __asan_internal_strcmp(pcVar4,&DAT_00041650);
                if (iVar14 == 0) {
                  uVar7 = FUN_000347b4(param_1);
LAB_00034750:
                  uVar5 = FUN_000347b4(param_1);
                  local_34 = FUN_000347b4(param_1);
                  if (local_34 == 0) {
LAB_00034546:
                    *(undefined4 *)(param_1 + 0x30) = uVar17;
                    return (char *)0x0;
                  }
                }
                else {
                  if (*pcVar4 == 'f') {
                    uVar7 = FUN_00033e0c(param_1);
                    goto LAB_00034750;
                  }
                  if ((*pcVar4 != 'n') || (pcVar4[1] != 'w' && pcVar4[1] != 'a'))
                  goto switchD_000344bc_default;
                  local_34 = 0;
                  uVar7 = FUN_00034264(param_1,0x5f);
                  uVar5 = __asan_cplus_demangle_type(param_1);
                  pcVar4 = *(char **)(param_1 + 0xc);
                  cVar8 = *pcVar4;
                  if (cVar8 == 'E') {
                    *(char **)(param_1 + 0xc) = pcVar4 + 1;
                  }
                  else if (cVar8 == 'p') {
                    if (pcVar4[1] != 'i') goto switchD_000344bc_default;
                    *(char **)(param_1 + 0xc) = pcVar4 + 2;
                    local_34 = FUN_00034264(param_1,0x45);
                  }
                  else {
                    if (cVar8 != 'i') {
switchD_000344bc_default:
                      *(undefined4 *)(param_1 + 0x30) = uVar17;
                      return (char *)0x0;
                    }
                    if (pcVar4[1] != 'l') goto LAB_00034546;
                    local_34 = FUN_000347b4(param_1);
                  }
                }
                uVar5 = FUN_0002e7a8(param_1,0x3c,uVar5,local_34);
                uVar7 = FUN_0002e7a8(param_1,0x3b,uVar7,uVar5);
                iVar14 = FUN_0002e7a8(param_1,0x3a,piVar3,uVar7);
                goto LAB_00034358;
              default:
                goto switchD_000344bc_default;
              }
            }
            if (iVar14 != 0x34) goto switchD_000344bc_default;
LAB_000346aa:
            if (**(char **)(param_1 + 0xc) == '_') {
              *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
              uVar7 = FUN_00034264(param_1,0x45);
            }
            else {
LAB_000346b2:
              uVar7 = FUN_000347b4(param_1);
            }
          }
          iVar14 = FUN_0002e7a8(param_1,0x37,piVar3,uVar7);
          goto LAB_00034358;
        }
        iVar14 = FUN_00033f24(param_1);
joined_r0x00034380:
        if (iVar14 == 0) {
LAB_00034382:
          *(undefined4 *)(param_1 + 0x30) = uVar17;
          return (char *)0x0;
        }
        if (**(char **)(param_1 + 0xc) == 'I') {
          *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
          uVar7 = FUN_00034dcc(param_1);
          iVar14 = FUN_0002e7a8(param_1,4,iVar14,uVar7);
          goto LAB_00034358;
        }
      }
      *(undefined4 *)(param_1 + 0x30) = uVar17;
    }
    pcVar4 = (char *)FUN_0002e7a8(param_1,0x2e,iVar14,0);
    *ppcVar16 = pcVar4;
    if (pcVar4 == (char *)0x0) {
      return (char *)0x0;
    }
    pbVar11 = *(byte **)(param_1 + 0xc);
    ppcVar16 = (char **)(pcVar4 + 0xc);
    if (*pbVar11 == param_2) {
      *(byte **)(param_1 + 0xc) = pbVar11 + 1;
      return local_2c[0];
    }
  } while( true );
switchD_000344bc_caseD_2:
  if (pcVar4 == (char *)0x0) {
LAB_00034728:
    *(undefined4 *)(param_1 + 0x30) = uVar17;
    return pcVar4;
  }
  if ((*(byte **)piVar3[2])[1] == 99) {
    uVar12 = (uint)**(byte **)piVar3[2];
    uVar13 = uVar12 - 0x72;
    if (1 < uVar13) {
      uVar13 = uVar12 - 99;
    }
    if (1 < uVar13) goto LAB_00034560;
    local_34 = __asan_cplus_demangle_type(param_1);
  }
  else {
LAB_00034560:
    if (*pcVar4 == 'f') {
      local_34 = FUN_00033e0c(param_1);
    }
    else {
      local_34 = FUN_000347b4(param_1);
    }
  }
  iVar14 = __asan_internal_strcmp(pcVar4,&DAT_00041648);
  if (iVar14 == 0) {
    uVar7 = FUN_00034264(param_1,0x45);
  }
  else {
    iVar14 = __asan_internal_strcmp(pcVar4,&DAT_000417c0);
    if ((iVar14 == 0) || (iVar14 = __asan_internal_strcmp(pcVar4,&DAT_000417c4), iVar14 == 0)) {
      uVar7 = FUN_00033f24(param_1);
      if (**(char **)(param_1 + 0xc) == 'I') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        uVar5 = FUN_00034dcc(param_1);
        uVar7 = FUN_0002e7a8(param_1,4,uVar7,uVar5);
      }
    }
    else {
      uVar7 = FUN_000347b4(param_1);
    }
  }
  uVar7 = FUN_0002e7a8(param_1,0x39,local_34,uVar7);
  iVar14 = FUN_0002e7a8(param_1,0x38,piVar3,uVar7);
  goto LAB_00034358;
}

int FUN_000347b4(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  char cVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  uint uVar13;
  int iVar14;
  char *pcVar15;

  pbVar9 = *(byte **)(param_1 + 0xc);
  uVar11 = (uint)*pbVar9;
  if (uVar11 == 0x4c) {
    iVar2 = FUN_000357e8();
    return iVar2;
  }
  if (uVar11 == 0x54) {
    iVar2 = FUN_0002ea84();
    return iVar2;
  }
  if (uVar11 == 0x73) {
    if (pbVar9[1] == 0x72) {
      *(byte **)(param_1 + 0xc) = pbVar9 + 2;
      uVar5 = __asan_cplus_demangle_type();
      uVar4 = FUN_00033f24(param_1);
      if (**(char **)(param_1 + 0xc) == 'I') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        uVar6 = FUN_00034dcc(param_1);
        uVar4 = FUN_0002e7a8(param_1,4,uVar4,uVar6);
      }
      iVar2 = FUN_0002e7a8(param_1,1,uVar5,uVar4);
      return iVar2;
    }
    if (pbVar9[1] == 0x70) {
      *(byte **)(param_1 + 0xc) = pbVar9 + 2;
      uVar5 = FUN_000347b4();
      iVar2 = FUN_0002e7a8(param_1,0x4b,uVar5,0);
      return iVar2;
    }
  }
  else if (uVar11 == 0x66) {
    if (pbVar9[1] == 0x70) {
      *(byte **)(param_1 + 0xc) = pbVar9 + 2;
      if (pbVar9[2] == 0x54) {
        *(byte **)(param_1 + 0xc) = pbVar9 + 3;
        iVar2 = 0;
      }
      else {
        uVar11 = FUN_0002ea50();
        if ((~uVar11 & 0x7fffffff) == 0) {
          return 0;
        }
        iVar2 = uVar11 + 1;
      }
      iVar10 = *(int *)(param_1 + 0x14);
      if (iVar10 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        iVar14 = iVar7 + iVar10 * 0x10;
        *(undefined4 *)(iVar14 + 4) = 0;
        *(int *)(param_1 + 0x14) = iVar10 + 1;
        *(undefined4 *)(iVar7 + iVar10 * 0x10) = 6;
        *(int *)(iVar14 + 8) = iVar2;
        return iVar14;
      }
      return 0;
    }
  }
  else {
    if (uVar11 - 0x30 < 10) {
LAB_000347d8:
      iVar2 = FUN_00033f24(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      if (**(char **)(param_1 + 0xc) == 'I') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        uVar5 = FUN_00034dcc(param_1);
        iVar2 = FUN_0002e7a8(param_1,4,iVar2,uVar5);
        return iVar2;
      }
      return iVar2;
    }
    if (uVar11 == 0x6f) {
      if (pbVar9[1] == 0x6e) {
        *(byte **)(param_1 + 0xc) = pbVar9 + 2;
        goto LAB_000347d8;
      }
    }
    else if ((uVar11 == 0x74 || uVar11 == 0x69) && (pbVar9[1] == 0x6c)) {
      pbVar9 = pbVar9 + 2;
      *(byte **)(param_1 + 0xc) = pbVar9;
      if (uVar11 == 0x74) {
        uVar5 = __asan_cplus_demangle_type();
        pbVar9 = *(byte **)(param_1 + 0xc);
      }
      else {
        uVar5 = 0;
      }
      if (pbVar9[1] == 0) {
        return 0;
      }
      uVar4 = FUN_00034264(param_1,0x45);
      iVar2 = FUN_0002e7a8(param_1,0x31,uVar5,uVar4);
      return iVar2;
    }
  }
  piVar3 = (int *)FUN_00033e0c(param_1);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  iVar2 = *piVar3;
  if (iVar2 == 0x32) {
    pcVar15 = *(char **)piVar3[2];
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + ((undefined4 *)piVar3[2])[2] + -2;
    iVar2 = __asan_internal_strcmp(pcVar15,"st");
    if (iVar2 == 0) {
      uVar5 = __asan_cplus_demangle_type(param_1);
      goto LAB_00034928;
    }
    iVar2 = *piVar3;
    if (iVar2 == 0x33) goto LAB_00034ac6;
    if (iVar2 != 0x34) {
      if (iVar2 != 0x32) {
        return 0;
      }
      iVar10 = *(int *)(piVar3[2] + 0xc);
      goto LAB_00034990;
    }
    if (pcVar15 == (char *)0x0) goto LAB_00034916;
    cVar8 = *pcVar15;
    if (cVar8 == 'm' || cVar8 == 'p') goto LAB_00034ab8;
LAB_00034adc:
    pcVar12 = *(char **)(param_1 + 0xc);
    if (*pcVar12 != '_') {
LAB_00034ae4:
      bVar1 = false;
LAB_00034ae6:
      iVar2 = __asan_internal_strcmp(pcVar15,&DAT_00041700);
      if (iVar2 == 0) {
        uVar5 = FUN_00034dcc(param_1);
      }
      else {
        uVar5 = FUN_000347b4(param_1);
      }
      if (bVar1) {
        uVar5 = FUN_0002e7a8(param_1,0x39,uVar5);
      }
      goto LAB_00034928;
    }
  }
  else {
    if (iVar2 == 0x33) {
      pcVar15 = (char *)0x0;
LAB_00034ac6:
      iVar10 = piVar3[2];
      iVar2 = 0x33;
LAB_00034990:
      switch(iVar10) {
      case 0:
        iVar2 = FUN_0002e7a8(param_1,0x36,piVar3,0);
        return iVar2;
      case 1:
        goto switchD_00034996_caseD_1;
      case 2:
        if (pcVar15 == (char *)0x0) {
          return 0;
        }
        if ((*(byte **)piVar3[2])[1] == 99) {
          uVar13 = (uint)**(byte **)piVar3[2];
          uVar11 = uVar13 - 0x72;
          if (1 < uVar11) {
            uVar11 = uVar13 - 99;
          }
          if (uVar11 < 2) {
            uVar5 = __asan_cplus_demangle_type(param_1);
            goto LAB_00034a5e;
          }
        }
        if (*pcVar15 == 'f') {
          uVar5 = FUN_00033e0c(param_1);
        }
        else {
          uVar5 = FUN_000347b4(param_1);
        }
LAB_00034a5e:
        iVar2 = __asan_internal_strcmp(pcVar15,&DAT_00041648);
        if (iVar2 == 0) {
          uVar4 = FUN_00034264(param_1,0x45);
        }
        else {
          iVar2 = __asan_internal_strcmp(pcVar15,&DAT_000417c0);
          if ((iVar2 == 0) || (iVar2 = __asan_internal_strcmp(pcVar15,&DAT_000417c4), iVar2 == 0)) {
            uVar4 = FUN_00033f24(param_1);
            if (**(char **)(param_1 + 0xc) == 'I') {
              *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
              uVar6 = FUN_00034dcc(param_1);
              uVar4 = FUN_0002e7a8(param_1,4,uVar4,uVar6);
            }
          }
          else {
            uVar4 = FUN_000347b4(param_1);
          }
        }
        uVar5 = FUN_0002e7a8(param_1,0x39,uVar5,uVar4);
        iVar2 = FUN_0002e7a8(param_1,0x38,piVar3,uVar5);
        return iVar2;
      case 3:
        if (pcVar15 == (char *)0x0) {
          return 0;
        }
        iVar2 = __asan_internal_strcmp(pcVar15,&DAT_00041650);
        if (iVar2 == 0) {
          uVar5 = FUN_000347b4(param_1);
        }
        else {
          if (*pcVar15 != 'f') {
            if (*pcVar15 != 'n') {
              return 0;
            }
            if (pcVar15[1] != 'w' && pcVar15[1] != 'a') {
              return 0;
            }
            iVar2 = 0;
            uVar5 = FUN_00034264(param_1,0x5f);
            uVar4 = __asan_cplus_demangle_type(param_1);
            pcVar15 = *(char **)(param_1 + 0xc);
            cVar8 = *pcVar15;
            if (cVar8 == 'E') {
              *(char **)(param_1 + 0xc) = pcVar15 + 1;
            }
            else if (cVar8 == 'p') {
              if (pcVar15[1] != 'i') {
                return 0;
              }
              *(char **)(param_1 + 0xc) = pcVar15 + 2;
              iVar2 = FUN_00034264(param_1,0x45);
            }
            else {
              if (cVar8 != 'i') {
                return 0;
              }
              if (pcVar15[1] != 'l') {
                return 0;
              }
              iVar2 = FUN_000347b4(param_1);
            }
            goto LAB_00034a16;
          }
          uVar5 = FUN_00033e0c(param_1);
        }
        uVar4 = FUN_000347b4(param_1);
        iVar2 = FUN_000347b4(param_1);
        if (iVar2 != 0) {
LAB_00034a16:
          uVar4 = FUN_0002e7a8(param_1,0x3c,uVar4,iVar2);
          uVar5 = FUN_0002e7a8(param_1,0x3b,uVar5,uVar4);
          iVar2 = FUN_0002e7a8(param_1,0x3a,piVar3,uVar5);
          return iVar2;
        }
      default:
        return 0;
      }
    }
    if (iVar2 != 0x34) {
      return 0;
    }
LAB_00034916:
    pcVar12 = *(char **)(param_1 + 0xc);
    if (*pcVar12 != '_') {
LAB_00034920:
      uVar5 = FUN_000347b4(param_1);
      goto LAB_00034928;
    }
  }
  *(char **)(param_1 + 0xc) = pcVar12 + 1;
  uVar5 = FUN_00034264(param_1,0x45);
LAB_00034928:
  iVar2 = FUN_0002e7a8(param_1,0x37,piVar3,uVar5);
  return iVar2;
switchD_00034996_caseD_1:
  if (pcVar15 == (char *)0x0) goto LAB_00034920;
  cVar8 = *pcVar15;
  if ((cVar8 == 'p') || (bVar1 = false, cVar8 == 'm')) {
LAB_00034ab8:
    if (pcVar15[1] == cVar8) {
      if (**(char **)(param_1 + 0xc) != '_') {
        bVar1 = true;
        goto LAB_00034ae6;
      }
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    }
    if (iVar2 == 0x34) goto LAB_00034adc;
    goto LAB_00034ae4;
  }
  goto LAB_00034ae6;
}

int * FUN_00034c10(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;

  if (param_3 == 0) {
    uVar8 = 0x1b;
    uVar7 = 0x1a;
    uVar6 = 0x19;
  }
  else {
    uVar8 = 0x1e;
    uVar7 = 0x1d;
    uVar6 = 0x1c;
  }
  cVar2 = **(char **)(param_1 + 0xc);
  uVar10 = FUN_0002eb14(*(char **)(param_1 + 0xc));
  piVar5 = param_2;
  do {
    iVar3 = (int)((ulonglong)uVar10 >> 0x20);
    if ((int)uVar10 == 0) {
      if (cVar2 == 'F') {
        uVar4 = (param_3 ^ 1) & 1;
      }
      else {
        uVar4 = 0;
      }
      if ((uVar4 == 0) || (piVar5 == param_2)) {
        return piVar5;
      }
      do {
        param_2 = (int *)*param_2;
        iVar3 = *param_2;
        if (iVar3 == 0x1a) {
          *param_2 = 0x1d;
        }
        else if (iVar3 == 0x1b) {
          *param_2 = 0x1e;
        }
        else if (iVar3 == 0x19) {
          *param_2 = 0x1c;
        }
        param_2 = param_2 + 2;
      } while (piVar5 != param_2);
      return piVar5;
    }
    *(int *)(param_1 + 0xc) = iVar3 + 1;
    if (cVar2 == 'r') {
      iVar3 = 0;
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 9;
      uVar9 = uVar6;
LAB_00034cc2:
      iVar3 = FUN_0002e7a8(param_1,uVar9,0,iVar3,param_4);
      *piVar5 = iVar3;
    }
    else {
      if (cVar2 == 'V') {
        iVar3 = 0;
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 9;
        uVar9 = uVar7;
        goto LAB_00034cc2;
      }
      if (cVar2 == 'K') {
        iVar3 = 0;
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 6;
        uVar9 = uVar8;
        goto LAB_00034cc2;
      }
      if (*(char *)(iVar3 + 1) == '\0') {
        return (int *)0x0;
      }
      *(int *)(param_1 + 0xc) = iVar3 + 2;
      bVar1 = *(byte *)(iVar3 + 1);
      if (bVar1 == 0x78) {
        iVar3 = 0;
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 0x11;
        uVar9 = 0x4d;
        goto LAB_00034cc2;
      }
      if ((bVar1 & 0xdf) != 0x4f) {
        if (bVar1 != 0x77) {
          return (int *)0x0;
        }
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 6;
        iVar3 = FUN_00033d6c(param_1);
        if (iVar3 == 0) {
          return (int *)0x0;
        }
        if (**(char **)(param_1 + 0xc) != 'E') {
          return (int *)0x0;
        }
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        uVar9 = 0x50;
        goto LAB_00034cc2;
      }
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 9;
      if (bVar1 != 0x4f) {
        iVar3 = 0;
        uVar9 = 0x4f;
        goto LAB_00034cc2;
      }
      uVar9 = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x30) = 1;
      iVar3 = FUN_000347b4(param_1);
      *(undefined4 *)(param_1 + 0x30) = uVar9;
      if (iVar3 == 0) {
        return (int *)0x0;
      }
      if (**(char **)(param_1 + 0xc) != 'E') {
        return (int *)0x0;
      }
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      iVar3 = FUN_0002e7a8(param_1,0x4f,0,iVar3,param_4);
      *piVar5 = iVar3;
    }
    if (iVar3 == 0) {
      return (int *)0x0;
    }
    piVar5 = (int *)(iVar3 + 8);
    cVar2 = **(char **)(param_1 + 0xc);
    uVar10 = FUN_0002eb14(*(char **)(param_1 + 0xc));
  } while( true );
}

undefined4 FUN_00034d78(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;

  pbVar2 = *(byte **)(param_1 + 0xc);
  uVar3 = (uint)*pbVar2;
  if (uVar3 == 0x4c) {
    uVar1 = FUN_000357e8();
    return uVar1;
  }
  if (uVar3 < 0x4d) {
    if (uVar3 - 0x49 < 2) {
      uVar1 = FUN_00034e34();
      return uVar1;
    }
  }
  else if (uVar3 == 0x58) {
    uVar4 = *(undefined4 *)(param_1 + 0x30);
    *(byte **)(param_1 + 0xc) = pbVar2 + 1;
    *(undefined4 *)(param_1 + 0x30) = 1;
    uVar1 = FUN_000347b4();
    *(undefined4 *)(param_1 + 0x30) = uVar4;
    if (**(char **)(param_1 + 0xc) == 'E') {
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  uVar1 = __asan_cplus_demangle_type(param_1,param_2,pbVar2,param_4);
  return uVar1;
}

undefined4 FUN_00034dcc(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_14;

  uVar3 = *(undefined4 *)(param_1 + 0x28);
  piVar2 = &local_14;
  if (**(char **)(param_1 + 0xc) == 'E') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    uVar3 = FUN_0002e7a8(param_1,0x2f,0);
    return uVar3;
  }
  local_14 = 0;
  while( true ) {
    iVar1 = FUN_00034d78(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_0002e7a8(param_1,0x2f,iVar1,0);
    *piVar2 = iVar1;
    piVar2 = (int *)(iVar1 + 0xc);
    if (iVar1 == 0) break;
    if (**(char **)(param_1 + 0xc) == 'E') {
      *(undefined4 *)(param_1 + 0x28) = uVar3;
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      return local_14;
    }
  }
  return 0;
}

undefined4 FUN_00034e34(int param_1)

{
  undefined4 uVar1;

  if (**(byte **)(param_1 + 0xc) - 0x49 < 2) {
    *(byte **)(param_1 + 0xc) = *(byte **)(param_1 + 0xc) + 1;
    uVar1 = FUN_00034dcc();
    return uVar1;
  }
  return 0;
}

int FUN_00034e48(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  char *pcVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined8 uVar16;
  int local_24 [2];

  puVar9 = *(undefined1 **)(param_1 + 0xc);
  switch(*puVar9) {
  case 0x4e:
    *(undefined1 **)(param_1 + 0xc) = puVar9 + 1;
    piVar4 = (int *)FUN_00034c10(param_1,local_24,1);
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    iVar2 = FUN_0002e840(param_1,0);
    pbVar12 = *(byte **)(param_1 + 0xc);
    uVar10 = (uint)*pbVar12;
    if (uVar10 != 0) {
      iVar11 = 0;
      do {
        iVar7 = iVar11;
        if (uVar10 == 0x44) {
          if ((pbVar12[1] & 0xdf) == 0x54) {
            iVar3 = __asan_cplus_demangle_type(param_1);
            goto LAB_00034f20;
          }
LAB_00034f1a:
          iVar3 = FUN_00033f24();
          goto LAB_00034f20;
        }
        uVar8 = uVar10 - 0x30 & 0xff;
        if (uVar8 < 0x1d) goto LAB_00034fda;
        if (uVar10 - 0x61 < 0x1a) goto LAB_00034fe2;
        if (uVar10 == 0x55) goto LAB_00034f1a;
        if (uVar10 != 0x53) goto LAB_000350e0;
        iVar3 = FUN_000333b4(param_1,1);
        if (iVar11 != 0) {
LAB_00034f26:
          iVar11 = iVar7;
          uVar14 = 1;
LAB_00034f28:
          do {
            iVar3 = FUN_0002e7a8(param_1,uVar14,iVar11,iVar3);
            do {
              iVar11 = iVar3;
              if (uVar10 == 0x53) {
                pbVar12 = *(byte **)(param_1 + 0xc);
                goto LAB_00034f3a;
              }
              while( true ) {
                pbVar12 = *(byte **)(param_1 + 0xc);
                if (*pbVar12 != 0x45) {
                  if ((iVar11 == 0) ||
                     (iVar7 = *(int *)(param_1 + 0x20), *(int *)(param_1 + 0x24) <= iVar7))
                  goto LAB_00034f40;
                  *(int *)(*(int *)(param_1 + 0x1c) + iVar7 * 4) = iVar11;
                  *(int *)(param_1 + 0x20) = iVar7 + 1;
                  iVar3 = iVar11;
                  goto LAB_00034f3a;
                }
                uVar8 = 0x15;
                uVar10 = 0x45;
LAB_00034fda:
                if ((int)((0x100803ffU >> uVar8) << 0x1f) < 0) break;
                if (uVar10 == 0x49) {
                  if (iVar11 == 0) goto LAB_00034f40;
                  *(byte **)(param_1 + 0xc) = pbVar12 + 1;
                  iVar3 = FUN_00034dcc(param_1);
                  uVar14 = 4;
                  goto LAB_00034f28;
                }
LAB_000350e0:
                if (uVar10 != 0x54) {
                  if (uVar10 == 0x45) {
                    *piVar4 = iVar11;
                    if (iVar11 == 0) {
                      return 0;
                    }
                    if (iVar2 != 0) {
                      *(int *)(iVar2 + 8) = local_24[0];
                      local_24[0] = iVar2;
                    }
                    if (**(char **)(param_1 + 0xc) == 'E') {
                      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
                      return local_24[0];
                    }
                    return 0;
                  }
                  if (uVar10 != 0x4d || iVar11 == 0) goto LAB_00034f40;
                  pbVar12 = pbVar12 + 1;
                  *(byte **)(param_1 + 0xc) = pbVar12;
                  iVar3 = iVar11;
                  goto LAB_00034f3a;
                }
                iVar3 = FUN_0002ea84(param_1);
                uVar10 = 0x54;
                iVar7 = iVar11;
LAB_00034f20:
                iVar11 = iVar3;
                if (iVar7 != 0) goto LAB_00034f26;
              }
LAB_00034fe2:
              iVar3 = FUN_00033f24(param_1);
            } while (iVar11 == 0);
            uVar14 = 1;
          } while( true );
        }
        pbVar12 = *(byte **)(param_1 + 0xc);
LAB_00034f3a:
        uVar10 = (uint)*pbVar12;
        iVar11 = iVar3;
      } while (uVar10 != 0);
    }
LAB_00034f40:
    *piVar4 = 0;
    return 0;
  default:
    iVar2 = FUN_00033f24();
    pbVar12 = *(byte **)(param_1 + 0xc);
    if (*pbVar12 != 0x49) {
      return iVar2;
    }
    if (iVar2 == 0) {
      return 0;
    }
    iVar11 = *(int *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x24) <= iVar11) {
      return 0;
    }
    *(int *)(*(int *)(param_1 + 0x1c) + iVar11 * 4) = iVar2;
    *(int *)(param_1 + 0x20) = iVar11 + 1;
    bVar1 = *pbVar12;
joined_r0x00035060:
    if (1 < bVar1 - 0x49) {
      uVar14 = 0;
      goto LAB_00034ea8;
    }
    break;
  case 0x53:
    if (puVar9[1] == 't') {
      *(undefined1 **)(param_1 + 0xc) = puVar9 + 2;
      uVar14 = FUN_000332bc(param_1,&DAT_000417d8,3);
      uVar5 = FUN_00033f24(param_1);
      iVar2 = FUN_0002e7a8(param_1,1,uVar14,uVar5);
      pbVar12 = *(byte **)(param_1 + 0xc);
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 3;
      if (*pbVar12 != 0x49) {
        return iVar2;
      }
      if (iVar2 == 0) {
        return 0;
      }
      iVar11 = *(int *)(param_1 + 0x20);
      if (*(int *)(param_1 + 0x24) <= iVar11) {
        return 0;
      }
      *(int *)(*(int *)(param_1 + 0x1c) + iVar11 * 4) = iVar2;
      *(int *)(param_1 + 0x20) = iVar11 + 1;
      bVar1 = *pbVar12;
      goto joined_r0x00035060;
    }
    iVar2 = FUN_000333b4(param_1,0);
    pbVar12 = *(byte **)(param_1 + 0xc);
    if (*pbVar12 != 0x49) {
      return iVar2;
    }
    break;
  case 0x55:
    iVar2 = FUN_00033f24();
    return iVar2;
  case 0x5a:
    *(undefined1 **)(param_1 + 0xc) = puVar9 + 1;
    piVar4 = (int *)FUN_000351a4(param_1,0);
    if ((piVar4 == (int *)0x0) || (pcVar13 = *(char **)(param_1 + 0xc), *pcVar13 != 'E')) {
      return 0;
    }
    *(char **)(param_1 + 0xc) = pcVar13 + 1;
    if (pcVar13[1] == 's') {
      *(char **)(param_1 + 0xc) = pcVar13 + 2;
      iVar2 = FUN_0002eb50(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      piVar15 = (int *)FUN_000332bc(param_1,"string literal",0xe);
    }
    else if (pcVar13[1] == 'd') {
      *(char **)(param_1 + 0xc) = pcVar13 + 2;
      iVar2 = FUN_0002ea50(param_1);
      if (iVar2 < 0) {
        return 0;
      }
      piVar6 = (int *)FUN_00034e48(param_1);
      if (((piVar6 != (int *)0x0) && ((*piVar6 - 0x46U & 0xfffffffd) != 0)) &&
         (iVar11 = FUN_0002eb50(param_1), iVar11 == 0)) {
        return 0;
      }
      iVar11 = *(int *)(param_1 + 0x14);
      if (iVar11 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        piVar15 = (int *)(iVar7 + iVar11 * 0x10);
        piVar15[1] = 0;
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        *(undefined4 *)(iVar7 + iVar11 * 0x10) = 0x47;
        piVar15[2] = (int)piVar6;
        piVar15[3] = iVar2;
      }
      else {
        piVar15 = (int *)0x0;
      }
    }
    else {
      uVar16 = FUN_00034e48(param_1);
      piVar15 = (int *)uVar16;
      if (((piVar15 != (int *)0x0) && (uVar10 = *piVar15 - 0x46U & 0xfffffffd, uVar10 != 0)) &&
         (iVar2 = FUN_0002eb50(param_1,(int)((ulonglong)uVar16 >> 0x20),uVar10,piVar15), iVar2 == 0)
         ) {
        return 0;
      }
    }
    if ((*piVar4 == 3) && (*(int *)piVar4[3] == 0x29)) {
      ((int *)piVar4[3])[2] = 0;
    }
    iVar2 = FUN_0002e7a8(param_1,2,piVar4,piVar15);
    return iVar2;
  }
  *(byte **)(param_1 + 0xc) = pbVar12 + 1;
  uVar14 = FUN_00034dcc(param_1);
LAB_00034ea8:
  iVar2 = FUN_0002e7a8(param_1,4,iVar2,uVar14);
  return iVar2;
}

uint * FUN_000351a4(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  uint *puVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  bool bVar17;

  pcVar9 = *(char **)(param_1 + 0xc);
  if (*pcVar9 == 'T' || *pcVar9 == 'G') {
    iVar7 = *(int *)(param_1 + 0x2c);
    *(int *)(param_1 + 0x2c) = iVar7 + 0x14;
    if (*pcVar9 == 'T') {
      *(char **)(param_1 + 0xc) = pcVar9 + 1;
      if (pcVar9[1] == '\0') {
        return (uint *)0x0;
      }
      *(char **)(param_1 + 0xc) = pcVar9 + 2;
      switch(pcVar9[1]) {
      case 'A':
        uVar11 = FUN_00034d78();
        puVar6 = (uint *)FUN_0002e7a8(param_1,0x30,uVar11,0);
        return puVar6;
      default:
        return (uint *)0x0;
      case 'C':
        goto switchD_000352be_caseD_43;
      case 'F':
        uVar11 = __asan_cplus_demangle_type();
        puVar6 = (uint *)FUN_0002e7a8(param_1,0xe,uVar11,0);
        return puVar6;
      case 'H':
        uVar11 = FUN_00034e48();
        puVar6 = (uint *)FUN_0002e7a8(param_1,0x14,uVar11,0);
        return puVar6;
      case 'I':
        uVar11 = __asan_cplus_demangle_type();
        puVar6 = (uint *)FUN_0002e7a8(param_1,0xc,uVar11,0);
        return puVar6;
      case 'J':
        uVar11 = __asan_cplus_demangle_type();
        puVar6 = (uint *)FUN_0002e7a8(param_1,0x12,uVar11,0);
        return puVar6;
      case 'S':
        uVar11 = __asan_cplus_demangle_type();
        puVar6 = (uint *)FUN_0002e7a8(param_1,0xd,uVar11,0);
        return puVar6;
      case 'T':
        *(int *)(param_1 + 0x2c) = iVar7 + 10;
        uVar11 = __asan_cplus_demangle_type();
        puVar6 = (uint *)FUN_0002e7a8(param_1,10,uVar11,0);
        return puVar6;
      case 'V':
        *(int *)(param_1 + 0x2c) = iVar7 + 0xf;
        uVar11 = __asan_cplus_demangle_type();
        puVar6 = (uint *)FUN_0002e7a8(param_1,9,uVar11,0);
        return puVar6;
      case 'W':
        uVar11 = FUN_00034e48();
        puVar6 = (uint *)FUN_0002e7a8(param_1,0x15,uVar11,0);
        return puVar6;
      case 'c':
        iVar7 = FUN_0002eac0(param_1,0);
        if (iVar7 == 0) {
          return (uint *)0x0;
        }
        iVar7 = FUN_0002eac0(param_1,0);
        if (iVar7 == 0) {
          return (uint *)0x0;
        }
        uVar11 = FUN_000351a4(param_1,0);
        puVar6 = (uint *)FUN_0002e7a8(param_1,0x11,uVar11,0);
        return puVar6;
      case 'h':
        iVar7 = FUN_0002eac0(param_1,0x68);
        if (iVar7 == 0) {
          return (uint *)0x0;
        }
        uVar11 = FUN_000351a4(param_1,0);
        puVar6 = (uint *)FUN_0002e7a8(param_1,0xf,uVar11,0);
        return puVar6;
      case 'v':
        iVar7 = FUN_0002eac0(param_1,0x76);
        if (iVar7 == 0) {
          return (uint *)0x0;
        }
        uVar11 = FUN_000351a4(param_1,0);
        puVar6 = (uint *)FUN_0002e7a8(param_1,0x10,uVar11,0);
        return puVar6;
      }
    }
    if (*pcVar9 != 'G') {
      return (uint *)0x0;
    }
    *(char **)(param_1 + 0xc) = pcVar9 + 1;
    if (pcVar9[1] == '\0') {
      return (uint *)0x0;
    }
    *(char **)(param_1 + 0xc) = pcVar9 + 2;
    bVar1 = pcVar9[1];
    if (bVar1 < 0x57) {
      if (bVar1 < 0x41) {
        return (uint *)0x0;
      }
      switch(bVar1) {
      case 0x41:
        uVar11 = FUN_000351a4(param_1,0);
        puVar6 = (uint *)FUN_0002e7a8(param_1,0x17,uVar11,0);
        return puVar6;
      default:
        return (uint *)0x0;
      case 0x52:
        uVar11 = FUN_00034e48();
        uVar5 = FUN_0002ea20(param_1);
        puVar6 = (uint *)FUN_0002e7a8(param_1,0x16,uVar11,uVar5);
        return puVar6;
      case 0x54:
        goto switchD_000351e6_caseD_54;
      case 0x56:
        uVar11 = FUN_00034e48();
        puVar6 = (uint *)FUN_0002e7a8(param_1,0x13,uVar11,0);
        return puVar6;
      }
    }
    if (bVar1 != 0x72) {
      return (uint *)0x0;
    }
    iVar7 = FUN_0002e99c(param_1 + 0xc);
    if (iVar7 < 2) {
      return (uint *)0x0;
    }
    pcVar9 = *(char **)(param_1 + 0xc);
    if (*pcVar9 == '\0') {
      return (uint *)0x0;
    }
    pcVar15 = pcVar9 + 1;
    *(char **)(param_1 + 0xc) = pcVar15;
    if (*pcVar9 != '_') {
      return (uint *)0x0;
    }
    iVar7 = iVar7 + -1;
    iVar16 = 0;
    do {
      if (*pcVar15 == '\0') {
        return (uint *)0x0;
      }
      if (*pcVar15 == '$') {
        cVar2 = pcVar15[1];
        if (cVar2 == 'S') {
          uVar11 = 0x2f;
        }
        else if (cVar2 == '_') {
          uVar11 = 0x2e;
        }
        else {
          if (cVar2 != '$') {
            return (uint *)0x0;
          }
          uVar11 = 0x24;
        }
        iVar8 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x18) <= iVar8) {
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 2;
          return (uint *)0x0;
        }
        iVar14 = *(int *)(param_1 + 0x10);
        iVar7 = iVar7 + -2;
        iVar13 = iVar14 + iVar8 * 0x10;
        pcVar15 = (char *)(*(int *)(param_1 + 0xc) + 2);
        *(undefined4 *)(iVar13 + 4) = 0;
        *(int *)(param_1 + 0x14) = iVar8 + 1;
        *(undefined4 *)(iVar14 + iVar8 * 0x10) = 0x41;
        *(undefined4 *)(iVar13 + 8) = uVar11;
        *(char **)(param_1 + 0xc) = pcVar15;
      }
      else {
        iVar8 = 0;
        pcVar9 = pcVar15;
        do {
          iVar8 = iVar8 + 1;
          if (iVar7 <= iVar8) break;
          pcVar9 = pcVar9 + 1;
        } while (*pcVar9 != '$' && *pcVar9 != '\0');
        iVar7 = iVar7 - iVar8;
        iVar13 = FUN_000332bc(param_1,pcVar15,iVar8);
        pcVar15 = (char *)(*(int *)(param_1 + 0xc) + iVar8);
        *(char **)(param_1 + 0xc) = pcVar15;
        if (iVar13 == 0) {
          return (uint *)0x0;
        }
      }
      if ((iVar16 != 0) && (iVar13 = FUN_0002e7a8(param_1,0x40,iVar16), iVar13 == 0)) {
        return (uint *)0x0;
      }
      iVar16 = iVar13;
      if (iVar7 < 1) {
        puVar6 = (uint *)FUN_0002e7a8(param_1,0x3f,iVar13,0);
        return puVar6;
      }
    } while( true );
  }
  puVar6 = (uint *)FUN_00034e48();
  if (puVar6 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if ((param_2 != 0) && (-1 < *(int *)(param_1 + 8) << 0x1f)) {
    do {
      uVar12 = *puVar6;
      if (uVar12 != 0x4d) {
        if (uVar12 < 0x4e) {
          if (4 < uVar12 - 0x1c) {
            if (uVar12 != 2) {
              return puVar6;
            }
            puVar10 = (uint *)puVar6[3];
            uVar12 = *puVar10;
            bVar17 = uVar12 == 0x4d;
            bVar3 = false;
            do {
              if (!bVar17) {
                if (uVar12 < 0x4d || bVar3) {
                  if (4 < uVar12 - 0x1c) {
                    return puVar6;
                  }
                }
                else if (1 < uVar12 - 0x4f) {
                  return puVar6;
                }
              }
              puVar10 = (uint *)puVar10[2];
              uVar12 = *puVar10;
              puVar6[3] = (uint)puVar10;
              bVar17 = uVar12 == 0x4d;
              bVar3 = bVar17;
            } while( true );
          }
        }
        else if (1 < uVar12 - 0x4f) {
          return puVar6;
        }
      }
      puVar6 = (uint *)puVar6[2];
    } while( true );
  }
  if (**(char **)(param_1 + 0xc) == '\0' || **(char **)(param_1 + 0xc) == 'E') {
    return puVar6;
  }
  puVar10 = puVar6;
  do {
    while( true ) {
      uVar12 = *puVar10;
      if (uVar12 == 4) {
        puVar10 = (uint *)puVar10[2];
        goto joined_r0x00035688;
      }
      if (4 < uVar12) break;
      if (uVar12 != 2) goto LAB_000353e0;
      puVar10 = (uint *)puVar10[3];
      bVar17 = false;
      if (puVar10 == (uint *)0x0) goto LAB_000353ae;
    }
    if (uVar12 != 0x4d) {
      if (uVar12 < 0x4e) {
        if (4 < uVar12 - 0x1c) goto LAB_000353e0;
      }
      else if (1 < uVar12 - 0x4f) goto LAB_000353e0;
    }
    puVar10 = (uint *)puVar10[2];
  } while (puVar10 != (uint *)0x0);
  bVar17 = false;
LAB_000353ae:
  piVar4 = (int *)FUN_000341b0(param_1,bVar17);
  if (piVar4 == (int *)0x0) {
    return (uint *)0x0;
  }
  if (((param_2 == 0) && (*puVar6 == 2)) && (*piVar4 == 0x29)) {
    piVar4[2] = 0;
  }
  puVar6 = (uint *)FUN_0002e7a8(param_1,3,puVar6,piVar4);
  return puVar6;
joined_r0x00035688:
  if (puVar10 == (uint *)0x0) goto LAB_000356a4;
  uVar12 = *puVar10;
  if (8 < uVar12) {
    bVar17 = uVar12 != 0x35;
    goto LAB_000353ae;
  }
  if (6 < uVar12) goto LAB_000353e0;
  if (1 < uVar12 - 1) goto LAB_000356a4;
  puVar10 = (uint *)puVar10[3];
  goto joined_r0x00035688;
LAB_000356a4:
  bVar17 = true;
  goto LAB_000353ae;
LAB_000353e0:
  bVar17 = false;
  goto LAB_000353ae;
switchD_000351e6_caseD_54:
  if ((pcVar9[2] == '\0') || (*(char **)(param_1 + 0xc) = pcVar9 + 3, pcVar9[2] != 'n')) {
    uVar11 = FUN_000351a4(param_1,0);
    puVar6 = (uint *)FUN_0002e7a8(param_1,0x49,uVar11,0);
    return puVar6;
  }
  uVar11 = FUN_000351a4(param_1,0);
  puVar6 = (uint *)FUN_0002e7a8(param_1,0x4a,uVar11,0);
  return puVar6;
switchD_000352be_caseD_43:
  uVar11 = __asan_cplus_demangle_type();
  iVar7 = FUN_0002e99c(param_1 + 0xc);
  if (iVar7 < 0) {
    return (uint *)0x0;
  }
  if (**(char **)(param_1 + 0xc) == '_') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    uVar5 = __asan_cplus_demangle_type(param_1);
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 5;
    puVar6 = (uint *)FUN_0002e7a8(param_1,0xb,uVar5,uVar11);
    return puVar6;
  }
  return (uint *)0x0;
}

undefined4 __asan_cplus_demangle_mangled_name(int param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  bool bVar9;

  pcVar7 = *(char **)(param_1 + 0xc);
  if (*pcVar7 == '_') {
    *(char **)(param_1 + 0xc) = pcVar7 + 1;
    if (pcVar7[1] == 'Z') {
      *(char **)(param_1 + 0xc) = pcVar7 + 2;
      uVar3 = FUN_000351a4();
      if (param_2 == 0) {
        return uVar3;
      }
      if (-1 < *(int *)(param_1 + 8) << 0x1f) {
        return uVar3;
      }
      pbVar5 = *(byte **)(param_1 + 0xc);
      if (*pbVar5 != 0x2e) {
        return uVar3;
      }
      uVar8 = (uint)pbVar5[1];
      bVar9 = 0x5e < uVar8;
      if (uVar8 != 0x5f) {
        bVar9 = 0x18 < uVar8 - 0x61;
      }
      if (!bVar9 || (uVar8 == 0x5f || uVar8 - 0x61 == 0x19)) goto LAB_000357c4;
      do {
        if (9 < uVar8 - 0x30) {
          return uVar3;
        }
        uVar8 = (uint)*pbVar5;
        pbVar6 = pbVar5;
        while( true ) {
          while ((uVar8 == 0x2e && (pbVar6[1] - 0x30 < 10))) {
            pbVar1 = pbVar6 + 2;
            pbVar6 = pbVar6 + 2;
            bVar2 = *pbVar1;
            while (uVar8 = (uint)bVar2, uVar8 - 0x30 < 10) {
              pbVar6 = pbVar6 + 1;
              bVar2 = *pbVar6;
            }
          }
          *(byte **)(param_1 + 0xc) = pbVar6;
          uVar4 = FUN_000332bc(param_1,pbVar5,(int)pbVar6 - (int)pbVar5);
          uVar3 = FUN_0002e7a8(param_1,0x4e,uVar3,uVar4);
          pbVar5 = *(byte **)(param_1 + 0xc);
          if (*pbVar5 != 0x2e) {
            return uVar3;
          }
          uVar8 = (uint)pbVar5[1];
          bVar9 = 0x5e < uVar8;
          if (uVar8 != 0x5f) {
            bVar9 = 0x18 < uVar8 - 0x61;
          }
          if (bVar9 && (uVar8 != 0x5f && uVar8 - 0x61 != 0x19)) break;
LAB_000357c4:
          uVar8 = (uint)pbVar5[2];
          pbVar6 = pbVar5 + 2;
          bVar9 = 0x5e < uVar8;
          if (uVar8 != 0x5f) {
            bVar9 = 0x18 < uVar8 - 0x61;
          }
          if (!bVar9 || (uVar8 == 0x5f || uVar8 - 0x61 == 0x19)) {
            do {
              pbVar6 = pbVar6 + 1;
              uVar8 = (uint)*pbVar6;
              bVar9 = 0x5e < uVar8;
              if (uVar8 != 0x5f) {
                bVar9 = 0x18 < uVar8 - 0x61;
              }
            } while (!bVar9 || (uVar8 == 0x5f || uVar8 - 0x61 == 0x19));
          }
        }
      } while( true );
    }
  }
  else if ((param_2 == 0) && (*pcVar7 == 'Z')) {
    *(char **)(param_1 + 0xc) = pcVar7 + 1;
    uVar3 = FUN_000351a4();
    return uVar3;
  }
  return 0;
}

undefined4 FUN_000357e8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  undefined4 uVar7;

  pcVar6 = *(char **)(param_1 + 0xc);
  if (*pcVar6 != 'L') {
    return 0;
  }
  *(char **)(param_1 + 0xc) = pcVar6 + 1;
  if (pcVar6[1] == 'Z' || pcVar6[1] == '_') {
    uVar7 = __asan_cplus_demangle_mangled_name(param_1,0);
  }
  else {
    piVar1 = (int *)__asan_cplus_demangle_type();
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if ((*piVar1 == 0x27) && (*(int *)(piVar1[2] + 0x10) != 0)) {
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - *(int *)(piVar1[2] + 4);
    }
    pcVar6 = *(char **)(param_1 + 0xc);
    cVar5 = *pcVar6;
    if (cVar5 == 'n') {
      *(char **)(param_1 + 0xc) = pcVar6 + 1;
      cVar5 = pcVar6[1];
      uVar7 = 0x3e;
      pcVar6 = pcVar6 + 1;
    }
    else {
      uVar7 = 0x3d;
    }
    if (cVar5 == 'E') {
      iVar4 = 0;
    }
    else {
      pcVar3 = pcVar6;
      do {
        pcVar3 = pcVar3 + 1;
        if (cVar5 == '\0') {
          return 0;
        }
        *(char **)(param_1 + 0xc) = pcVar3;
        cVar5 = *pcVar3;
      } while (cVar5 != 'E');
      iVar4 = (int)pcVar3 - (int)pcVar6;
    }
    uVar2 = FUN_000332bc(param_1,pcVar6,iVar4);
    uVar7 = FUN_0002e7a8(param_1,uVar7,piVar1,uVar2);
  }
  if (**(char **)(param_1 + 0xc) == 'E') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    return uVar7;
  }
  return 0;
}

bool __asan_cplus_demangle_print_callback
               (undefined4 param_1,undefined4 param_2,code *param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_170 [4];
  undefined1 auStack_16c [256];
  int local_6c;
  undefined1 local_68;
  code *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined1 *local_3c;
  undefined4 local_38;
  int local_34;
  undefined1 *local_30;
  undefined4 uStack_2c;
  int local_28;
  undefined4 local_24;

  local_6c = 0;
  local_68 = 0;
  local_5c = 0;
  uStack_58 = 0;
  local_48 = 0;
  uStack_44 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_40 = 0;
  local_3c = (undefined1 *)0x0;
  local_38 = 0;
  local_34 = 0;
  local_30 = (undefined1 *)0x0;
  uStack_2c = 0;
  local_28 = 0;
  local_64 = param_3;
  local_60 = param_4;
  FUN_0002e874(auStack_16c);
  if (local_50 < 0x800) {
    local_50 = 0;
  }
  local_28 = local_28 * local_34;
  iVar3 = local_34;
  if (local_34 < 1) {
    iVar3 = 1;
  }
  local_3c = auStack_170 + iVar3 * -8;
  iVar3 = local_28;
  if (local_28 < 1) {
    iVar3 = 1;
  }
  local_30 = local_3c + iVar3 * -8;
  local_24 = 0;
  FUN_0002ed58(auStack_16c,param_1,param_2);
  uVar2 = local_60;
  pcVar1 = local_64;
  iVar3 = local_6c;
  auStack_16c[local_6c] = 0;
  (*pcVar1)(auStack_16c,iVar3,uVar2);
  return local_54 == 0;
}

void * __asan_cplus_demangle_print
                 (undefined4 param_1,undefined4 param_2,uint param_3,size_t *param_4)

{
  int iVar1;
  void *pvVar2;
  size_t __size;
  void *local_20;
  undefined4 uStack_1c;
  size_t local_18;
  int local_14;

  local_20 = (void *)0x0;
  uStack_1c = 0;
  local_18 = 0;
  local_14 = 0;
  if (param_3 != 0) {
    __size = 2;
    if (2 < param_3) {
      do {
        __size = __size * 2;
      } while (__size < param_3);
    }
    pvVar2 = malloc(__size);
    if (pvVar2 == (void *)0x0) {
      local_14 = 1;
    }
    else {
      local_20 = pvVar2;
      local_18 = __size;
    }
  }
  iVar1 = __asan_cplus_demangle_print_callback(param_1,param_2,0x2ec75,&local_20);
  if (iVar1 == 0) {
    free(local_20);
    *param_4 = 0;
    local_20 = (void *)0x0;
  }
  else {
    if (local_14 != 0) {
      local_18 = 1;
    }
    *param_4 = local_18;
  }
  return local_20;
}

void __asan_cplus_demangle_init_info(int param_1,int param_2,int param_3,int *param_4)

{
  param_4[9] = param_3;
  *param_4 = param_1;
  param_4[3] = param_1;
  param_4[1] = param_1 + param_3;
  param_4[6] = param_3 << 1;
  param_4[2] = param_2;
  param_4[5] = 0;
  param_4[8] = 0;
  param_4[10] = 0;
  param_4[0xb] = 0;
  param_4[0xc] = 0;
  param_4[0xd] = 0;
  param_4[0xe] = 0;
  return;
}

undefined4 FUN_000359dc(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [12];
  char *local_58;
  undefined1 *local_54;
  uint local_4c;
  undefined1 *local_48;
  int local_40;

  if ((*param_1 == '_') && (param_1[1] == 'Z')) {
    iVar2 = 1;
  }
  else {
    iVar2 = __asan_internal_strncmp(param_1,"_GLOBAL_",8);
    if ((iVar2 == 0) &&
       (((cVar1 = param_1[8], cVar1 == '$' || (cVar1 == '_' || cVar1 == '.') &&
         (cVar1 = param_1[9], cVar1 == 'I' || cVar1 == 'D')) && (param_1[10] == '_')))) {
      if (cVar1 == 'I') {
        iVar2 = 2;
      }
      else {
        iVar2 = 3;
      }
    }
    else {
      if (-1 < param_2 << 0x1b) {
        return 0;
      }
      iVar2 = 0;
    }
  }
  uVar3 = __asan_internal_strlen(param_1);
  __asan_cplus_demangle_init_info(param_1,param_2,uVar3,auStack_64);
  if ((-1 < param_2 << 0xd) && (0x800 < local_4c)) {
    return 0;
  }
  local_54 = auStack_68 + local_4c * -0x10;
  iVar5 = -(local_40 * 4 + 7U & 0xfffffff8);
  local_48 = local_54 + iVar5;
  if (iVar2 == 1) {
    iVar2 = __asan_cplus_demangle_mangled_name(auStack_64,1);
  }
  else if (iVar2 - 2U < 2) {
    pcVar6 = local_58 + 0xb;
    if (iVar2 == 2) {
      uVar3 = 0x44;
    }
    else {
      uVar3 = 0x45;
    }
    if ((local_58[0xb] == '_') && (local_58[0xc] == 'Z')) {
      local_58 = local_58 + 0xd;
      local_48 = local_54 + iVar5;
      uVar4 = FUN_000351a4(auStack_64,0);
    }
    else {
      local_58 = pcVar6;
      local_48 = local_54 + iVar5;
      uVar4 = __asan_internal_strlen(pcVar6);
      uVar4 = FUN_000332bc(auStack_64,pcVar6,uVar4);
    }
    iVar2 = FUN_0002e7a8(auStack_64,uVar3,uVar4,0);
    iVar5 = __asan_internal_strlen(local_58);
    local_58 = local_58 + iVar5;
  }
  else {
    local_48 = local_54 + iVar5;
    iVar2 = __asan_cplus_demangle_type(auStack_64);
  }
  if (((-1 < param_2 << 0x1f) || (uVar3 = 0, *local_58 == '\0')) && (uVar3 = 0, iVar2 != 0)) {
    uVar3 = __asan_cplus_demangle_print_callback(param_2,iVar2,param_3,param_4);
  }
  return uVar3;
}

void * FUN_00035b54(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  void *local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  int local_14;

  local_20 = (void *)0x0;
  uStack_1c = 0;
  local_18 = 0;
  local_14 = 0;
  iVar1 = FUN_000359dc(param_1,param_2,0x2ec75,&local_20);
  if (iVar1 == 0) {
    free(local_20);
    *param_3 = 0;
    local_20 = (void *)0x0;
  }
  else {
    if (local_14 != 0) {
      local_18 = 1;
    }
    *param_3 = local_18;
  }
  return local_20;
}

undefined4 FUN_00035b94(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [16];
  undefined1 *local_44;
  int local_3c;
  undefined1 *local_38;
  int local_30;

  *param_2 = 0;
  *param_3 = 0;
  uVar1 = __asan_internal_strlen();
  __asan_cplus_demangle_init_info(param_1,0x4000,uVar1,auStack_54);
  local_44 = auStack_58 + local_3c * -0x10;
  local_38 = local_44 + -(local_30 * 4 + 7U & 0xfffffff8);
  puVar2 = (undefined4 *)__asan_cplus_demangle_mangled_name(auStack_54,1);
  while (puVar2 != (undefined4 *)0x0) {
    switch(*puVar2) {
    case 1:
    case 2:
      puVar2 = (undefined4 *)puVar2[3];
      break;
    case 3:
    case 4:
      puVar2 = (undefined4 *)puVar2[2];
      break;
    default:
      return 0;
    case 7:
      *param_2 = puVar2[2];
      return 1;
    case 8:
      *param_3 = puVar2[2];
      return 1;
    }
  }
  return 0;
}

void __asan_cplus_demangle_v3(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_c [8];

  FUN_00035b54(param_1,param_2,auStack_c);
  return;
}

undefined4
__asan_cplus_demangle_v3_callback(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [12];
  char *pcStack_58;
  undefined1 *puStack_54;
  uint uStack_4c;
  undefined1 *puStack_48;
  int iStack_40;

  if ((*param_1 == '_') && (param_1[1] == 'Z')) {
    iVar2 = 1;
  }
  else {
    iVar2 = __asan_internal_strncmp(param_1,"_GLOBAL_",8);
    if ((iVar2 == 0) &&
       (((cVar1 = param_1[8], cVar1 == '$' || (cVar1 == '_' || cVar1 == '.') &&
         (cVar1 = param_1[9], cVar1 == 'I' || cVar1 == 'D')) && (param_1[10] == '_')))) {
      if (cVar1 == 'I') {
        iVar2 = 2;
      }
      else {
        iVar2 = 3;
      }
    }
    else {
      if (-1 < param_2 << 0x1b) {
        return 0;
      }
      iVar2 = 0;
    }
  }
  uVar3 = __asan_internal_strlen(param_1);
  __asan_cplus_demangle_init_info(param_1,param_2,uVar3,auStack_64);
  if ((-1 < param_2 << 0xd) && (0x800 < uStack_4c)) {
    return 0;
  }
  puStack_54 = auStack_68 + uStack_4c * -0x10;
  iVar5 = -(iStack_40 * 4 + 7U & 0xfffffff8);
  puStack_48 = puStack_54 + iVar5;
  if (iVar2 == 1) {
    iVar2 = __asan_cplus_demangle_mangled_name(auStack_64,1);
  }
  else if (iVar2 - 2U < 2) {
    pcVar6 = pcStack_58 + 0xb;
    if (iVar2 == 2) {
      uVar3 = 0x44;
    }
    else {
      uVar3 = 0x45;
    }
    if ((pcStack_58[0xb] == '_') && (pcStack_58[0xc] == 'Z')) {
      pcStack_58 = pcStack_58 + 0xd;
      puStack_48 = puStack_54 + iVar5;
      uVar4 = FUN_000351a4(auStack_64,0);
    }
    else {
      pcStack_58 = pcVar6;
      puStack_48 = puStack_54 + iVar5;
      uVar4 = __asan_internal_strlen(pcVar6);
      uVar4 = FUN_000332bc(auStack_64,pcVar6,uVar4);
    }
    iVar2 = FUN_0002e7a8(auStack_64,uVar3,uVar4,0);
    iVar5 = __asan_internal_strlen(pcStack_58);
    pcStack_58 = pcStack_58 + iVar5;
  }
  else {
    puStack_48 = puStack_54 + iVar5;
    iVar2 = __asan_cplus_demangle_type(auStack_64);
  }
  if (((-1 < param_2 << 0x1f) || (uVar3 = 0, *pcStack_58 == '\0')) && (uVar3 = 0, iVar2 != 0)) {
    uVar3 = __asan_cplus_demangle_print_callback(param_2,iVar2,param_3,param_4);
  }
  return uVar3;
}

void __asan_java_demangle_v3(undefined4 param_1)

{
  undefined1 auStack_c [8];

  FUN_00035b54(param_1,0x25,auStack_c);
  return;
}

void __asan_java_demangle_v3_callback(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_000359dc(param_1,0x25,param_2,param_3);
  return;
}

undefined4 __asan_is_gnu_v3_mangled_ctor(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined1 auStack_c [8];

  iVar1 = FUN_00035b94(param_1,&local_10,auStack_c);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = local_10;
  }
  return uVar2;
}

undefined4 __asan_is_gnu_v3_mangled_dtor(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_10 [4];
  undefined4 local_c [2];

  iVar1 = FUN_00035b94(param_1,auStack_10,local_c);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = local_c[0];
  }
  return uVar2;
}

void __asan_internal_memcpy(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  if (param_3 == 0) {
    return;
  }
  puVar2 = (undefined1 *)(param_2 + -1);
  puVar1 = (undefined1 *)(param_1 + -1);
  do {
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar2;
  } while (puVar2 != (undefined1 *)(param_2 + param_3 + -1));
  return;
}

void __asan_internal_memset(undefined1 *param_1,uint param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;

  if ((((uint)param_1 | param_3) & 0xf) == 0) {
    uVar4 = (int)param_2 >> 0x18 | (int)param_2 >> 0x1f;
    param_2 = param_2 << 8 | param_2;
    uVar3 = param_2 | param_2 << 0x10;
    uVar4 = uVar4 | uVar4 << 0x10 | param_2 >> 0x10 | uVar3;
    if (param_1 < param_1 + (param_3 & 0xfffffff8)) {
      puVar1 = param_1 + 0x10;
      do {
        *(uint *)(puVar1 + -8) = uVar3;
        *(uint *)(puVar1 + -4) = uVar4;
        puVar2 = puVar1 + 0x10;
        *(uint *)(puVar1 + -0x10) = uVar3;
        *(uint *)(puVar1 + -0xc) = uVar4;
        puVar1 = puVar2;
      } while (puVar2 != param_1 + ((param_3 & 0xfffffff8) - 1 & 0xfffffff0) + 0x20);
    }
    return;
  }
  if (param_3 == 0) {
    return;
  }
  puVar1 = param_1;
  do {
    puVar2 = puVar1 + 1;
    *puVar1 = (char)param_2;
    puVar1 = puVar2;
  } while (puVar2 != param_1 + param_3);
  return;
}

undefined4 __asan_internal_memcmp(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  byte *pbVar3;

  if (param_3 == 0) {
    return 0;
  }
  pbVar3 = (byte *)(param_1 + -1);
  pbVar2 = (byte *)(param_2 + -1);
  do {
    pbVar3 = pbVar3 + 1;
    pbVar2 = pbVar2 + 1;
    if (*pbVar3 != *pbVar2) {
      if (*pbVar3 < *pbVar2) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = 1;
      }
      return uVar1;
    }
  } while (pbVar3 != (byte *)(param_1 + param_3 + -1));
  return 0;
}

undefined4 __asan_internal_strcmp(byte *param_1,byte *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  byte bVar3;

  bVar3 = *param_1;
  bVar2 = *param_2;
  if (bVar2 == bVar3) {
    do {
      if (bVar3 == 0) {
        return 0;
      }
      param_1 = param_1 + 1;
      bVar3 = *param_1;
      param_2 = param_2 + 1;
      bVar2 = *param_2;
    } while (bVar3 == bVar2);
  }
  if (bVar3 < bVar2) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

undefined4 __asan_internal_strncmp(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;

  if (param_3 == 0) {
    return 0;
  }
  pbVar3 = (byte *)(param_1 + -1);
  pbVar2 = (byte *)(param_2 + -1);
  while( true ) {
    pbVar3 = pbVar3 + 1;
    bVar1 = *pbVar3;
    pbVar2 = pbVar2 + 1;
    if (bVar1 != *pbVar2) {
      if (bVar1 < *pbVar2) {
        return 0xffffffff;
      }
      return 1;
    }
    if (bVar1 == 0) break;
    if (pbVar3 == (byte *)(param_3 + -1 + param_1)) {
      return 0;
    }
  }
  return 0;
}

char * __asan_internal_strlen(char *param_1)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = (char *)0x0;
  if (*param_1 != '\0') {
    iVar2 = 1 - (int)param_1;
    do {
      pcVar1 = param_1 + iVar2;
      param_1 = param_1 + 1;
    } while (*param_1 != '\0');
  }
  return pcVar1;
}

int __asan_internal_strnlen(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;

  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    pcVar2 = (char *)(param_1 + -1);
    iVar1 = 0;
    while (pcVar2 = pcVar2 + 1, *pcVar2 != '\0') {
      iVar1 = iVar1 + 1;
      if (param_2 == iVar1) {
        return iVar1;
      }
    }
  }
  return iVar1;
}

undefined4 FUN_00035ce4(int param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  ushort uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  ushort uVar15;
  uint uVar16;
  ushort *puVar17;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  undefined2 auStack_aa [8];
  ushort auStack_9a [9];
  ushort auStack_88 [9];
  ushort auStack_76 [6];
  ushort local_6a [9];
  ushort auStack_58 [8];
  ushort auStack_48 [18];

  puVar17 = auStack_88;
  __asan_internal_memset(puVar17,0,0x20);
  pbVar3 = (byte *)(param_1 + -1);
  param_3 = param_3 + 0x1000;
  pbVar13 = pbVar3;
  do {
    pbVar1 = pbVar13 + 1;
    uVar16 = (uint)*pbVar1;
    uVar2 = (short)pbVar13 - (short)pbVar3;
    uVar15 = (short)pbVar13 - (short)pbVar3;
    if (0xf < uVar16) {
      return 0;
    }
    if (auStack_88[uVar16] == 0) {
      local_6a[uVar16 + 1] = uVar15;
      auStack_48[uVar16] = uVar15;
      uVar15 = 0;
    }
    else {
      *(ushort *)(param_3 + (uint)auStack_48[uVar16] * 2) = uVar2;
      uVar16 = (uint)*pbVar1;
      uVar15 = auStack_88[uVar16];
      auStack_48[uVar16] = uVar2;
    }
    auStack_88[uVar16] = uVar15 + 1;
    pbVar13 = pbVar1;
  } while (pbVar1 != pbVar3 + param_2);
  __asan_internal_memset(param_4,0,0x800);
  uVar7 = 1;
  uVar16 = 0;
  do {
    puVar17 = puVar17 + 1;
    uVar4 = (uint)*puVar17;
    if (uVar4 != 0) {
      uVar6 = 1 << (uVar7 & 0xff);
      if (uVar6 < uVar4) {
        return 0;
      }
      uVar8 = 0;
      uVar14 = 1 << (uVar7 - 1 & 0xff);
      uVar5 = (uint)local_6a[uVar7 + 1];
      do {
        if ((uVar5 & 0xfe00) != 0) {
          return 0;
        }
        for (uVar10 = uVar16; uVar10 < 0x100; uVar10 = uVar10 + uVar6) {
          if (*(short *)(param_4 + uVar10 * 2) != 0) {
            return 0;
          }
          *(ushort *)(param_4 + uVar10 * 2) = (short)uVar7 * 0x200 - 0x200U | (ushort)uVar5;
        }
        uVar8 = uVar8 + 1;
        if (uVar8 < uVar4) {
          uVar5 = (uint)*(ushort *)(param_3 + uVar5 * 2);
        }
        uVar10 = uVar14;
        if ((uVar14 & uVar16) == 0) {
LAB_00035eaa:
          uVar16 = (uVar16 & uVar10 - 1) + uVar10;
        }
        else {
          do {
            uVar10 = uVar10 >> 1;
          } while ((uVar10 & uVar16) != 0);
          if (uVar10 != 0) goto LAB_00035eaa;
          uVar16 = 0;
        }
      } while (uVar8 != uVar4);
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 != 9);
  uVar7 = 9;
  puVar17 = auStack_76;
  do {
    uVar4 = (uint)*puVar17;
    if (uVar4 != 0) {
      auStack_aa[uVar7] = (short)uVar16;
      uVar6 = uVar7;
      do {
        while( true ) {
          uVar14 = uVar6 - 1;
          if (-1 < (int)((uVar4 >> (uVar7 - uVar6 & 0xff)) << 0x1f)) break;
          uVar8 = 1 << (uVar14 & 0xff);
          if ((uVar8 & uVar16) != 0) {
            uVar5 = 0;
            do {
              uVar5 = uVar5 + 1;
              uVar16 = uVar16 & ~uVar8;
              uVar8 = uVar8 >> 1;
              if (uVar6 == uVar5) goto LAB_00035e42;
            } while ((uVar16 & uVar8) != 0);
          }
          uVar16 = uVar16 + uVar8;
LAB_00035e42:
          uVar4 = uVar4 & ~(1 << (uVar7 - uVar6 & 0xff));
          uVar6 = uVar14;
          if (uVar14 == 0) goto LAB_00035e48;
        }
        uVar6 = uVar14;
      } while (uVar14 != 0);
LAB_00035e48:
      if (uVar4 != 0) {
        return 0;
      }
    }
    uVar7 = uVar7 + 1;
    puVar17 = puVar17 + 1;
  } while (uVar7 != 0x10);
  uVar7 = 7;
  uVar16 = 0;
  puVar17 = local_6a;
  do {
    uVar4 = (uint)*puVar17;
    if (uVar4 != 0) {
      uVar15 = (ushort)(uVar7 << 9);
      uVar12 = 1 << (uVar7 & 0xff);
      local_b8 = (uint)auStack_58[uVar7];
      uVar14 = 0;
      local_bc = 0;
      uVar6 = (uint)auStack_9a[uVar7];
      uVar10 = 1 << (uVar7 + 7 & 0xff);
      local_b4 = 0;
      uVar8 = uVar16;
      uVar5 = 0x100;
      do {
        uVar11 = uVar6 & 0xff;
        uVar16 = uVar8;
        if (uVar11 == uVar5) {
          uVar5 = 1 << (uVar14 & 0xff);
          uVar11 = uVar5;
        }
        else {
          local_bc = (uint)*(ushort *)(param_4 + uVar11 * 2);
          if (local_bc == 0) {
            if ((uVar8 & 0x1ff) != uVar8) {
              return 0;
            }
            *(ushort *)(param_4 + uVar11 * 2) = uVar15 + 0x1000 + (short)uVar8;
            uVar5 = uVar12;
            uVar14 = uVar7;
            uVar16 = uVar8 + uVar12;
            local_bc = uVar8;
          }
          else {
            if (-1 < (int)(local_bc << 0x13)) {
              return 0;
            }
            uVar14 = (local_bc & 0xfff) >> 9;
            local_bc = local_bc & 0x1ff;
            if (uVar14 < uVar7) {
              return 0;
            }
            uVar5 = 1 << uVar14;
          }
        }
        uVar8 = uVar6 >> 8;
        if (uVar6 >> 8 < uVar5) {
          iVar9 = param_4 + local_bc * 2 + 0x200;
          do {
            if (*(short *)(iVar9 + uVar8 * 2) != 0) {
              return 0;
            }
            *(ushort *)(iVar9 + uVar8 * 2) = uVar15 | (ushort)local_b8;
            uVar8 = uVar8 + uVar12;
          } while (uVar8 < uVar5);
        }
        local_b4 = local_b4 + 1;
        if (local_b4 < uVar4) {
          local_b8 = (uint)*(ushort *)(param_3 + local_b8 * 2);
        }
        uVar8 = uVar10;
        if ((uVar10 & uVar6) == 0) {
LAB_00035fb2:
          uVar6 = (uVar6 & uVar8 - 1) + uVar8;
        }
        else {
          do {
            uVar8 = uVar8 >> 1;
          } while ((uVar8 & uVar6) != 0);
          if (uVar8 != 0) goto LAB_00035fb2;
          uVar6 = 0;
        }
        uVar8 = uVar16;
        uVar5 = uVar11;
      } while (local_b4 != uVar4);
    }
    uVar7 = uVar7 - 1;
    puVar17 = puVar17 + -1;
    if (uVar7 == 0) {
      return 1;
    }
  } while( true );
}

undefined4
FUN_00036070(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_2c [8];

  iVar1 = __asan_internal_strlen(param_6);
  iVar4 = param_3 + param_5 + iVar1;
  iVar5 = iVar4 + 1;
  iVar2 = __asan_backtrace_alloc(param_1,iVar5,param_7,param_8);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    __asan_internal_memcpy(iVar2,param_2,param_3);
    __asan_internal_memcpy(iVar2 + param_3,param_4,param_5);
    __asan_internal_memcpy(iVar2 + param_3 + param_5,param_6,iVar1);
    *(undefined1 *)(iVar2 + iVar4) = 0;
    uVar3 = __asan_backtrace_open(iVar2,param_7,param_8,auStack_2c);
    __asan_backtrace_free(param_1,iVar2,iVar5,param_7,param_8);
  }
  return uVar3;
}

uint FUN_000360f8(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  char *__buf;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  stat sStack_80;

  pcVar8 = (char *)0x0;
  pcVar9 = (char *)0x0;
  while ((iVar1 = __lxstat(3,param_2,&sStack_80), -1 < iVar1 &&
         ((sStack_80.st_mode & 0xf000) == 0xa000))) {
    pcVar3 = (char *)0x80;
    while( true ) {
      __buf = (char *)__asan_backtrace_alloc(param_1,pcVar3,param_4,param_5);
      if (__buf == (char *)0x0) goto LAB_00036174;
      pcVar2 = (char *)readlink(param_2,__buf,(size_t)pcVar3);
      if ((int)pcVar2 < 0) {
        __asan_backtrace_free(param_1,__buf,pcVar3,param_4,param_5);
        goto LAB_00036174;
      }
      if (pcVar2 < pcVar3 + -1) break;
      __asan_backtrace_free(param_1,__buf,pcVar3,param_4,param_5);
      pcVar3 = (char *)((int)pcVar3 << 1);
    }
    __buf[(int)pcVar2] = '\0';
    pcVar2 = __buf;
    pcVar7 = pcVar3;
    if ((*__buf != '/') && (pcVar5 = strrchr(param_2,0x2f), pcVar5 != (char *)0x0)) {
      pcVar5 = pcVar5 + (1 - (int)param_2);
      iVar1 = __asan_internal_strlen(__buf);
      pcVar7 = pcVar5 + iVar1 + 1;
      pcVar2 = (char *)__asan_backtrace_alloc(param_1,pcVar7,param_4,param_5);
      if (pcVar2 == (char *)0x0) {
        uVar4 = 0xffffffff;
        goto LAB_000361a8;
      }
      __asan_internal_memcpy(pcVar2,param_2,pcVar5);
      uVar6 = __asan_internal_strlen(__buf);
      __asan_internal_memcpy(pcVar2 + (int)pcVar5,__buf,uVar6);
      iVar1 = __asan_internal_strlen(__buf);
      (pcVar2 + (int)pcVar5)[iVar1] = '\0';
      __asan_backtrace_free(param_1,__buf,pcVar3,param_4,param_5);
    }
    if (pcVar8 != (char *)0x0) {
      __asan_backtrace_free(param_1,pcVar8,pcVar9,param_4,param_5);
    }
    param_2 = pcVar2;
    pcVar8 = pcVar2;
    pcVar9 = pcVar7;
  }
LAB_00036174:
  pcVar3 = strrchr(param_2,0x2f);
  if (pcVar3 == (char *)0x0) {
    param_2 = "";
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = pcVar3 + (1 - (int)param_2);
  }
  uVar4 = FUN_00036070(param_1,param_2,pcVar3,"",0,param_3,param_4,param_5);
  if ((int)uVar4 < 0) {
    uVar6 = __asan_internal_strlen(".debug/");
    uVar4 = FUN_00036070(param_1,param_2,pcVar3,".debug/",uVar6,param_3,param_4,param_5);
    if ((int)uVar4 < 0) {
      uVar6 = __asan_internal_strlen("/usr/lib/debug/");
      uVar4 = FUN_00036070(param_1,"/usr/lib/debug/",uVar6,param_2,pcVar3,param_3,param_4,param_5);
      uVar4 = uVar4 | (int)uVar4 >> 0x1f;
      if (pcVar8 == (char *)0x0 || pcVar9 == (char *)0x0) {
        return uVar4;
      }
      goto LAB_000362ba;
    }
  }
LAB_000361a8:
  if (pcVar8 == (char *)0x0 || pcVar9 == (char *)0x0) {
    return uVar4;
  }
LAB_000362ba:
  __asan_backtrace_free(param_1,pcVar8,pcVar9,param_4,param_5);
  return uVar4;
}

bool FUN_000362f0(uint *param_1,int param_2,undefined *param_3,byte *param_4,uint param_5)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint extraout_r2;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint extraout_r3;
  int iVar22;
  uint uVar23;
  uint uVar24;
  byte *pbVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  undefined1 *puVar32;
  undefined1 *puVar33;
  undefined *puVar34;
  uint uVar35;
  undefined1 *puVar36;
  uint *puVar37;
  uint uVar38;
  int iVar39;
  bool bVar40;
  bool bVar41;
  byte *local_80;
  uint local_78;
  uint uStack_74;
  byte *local_68;
  undefined *local_58;
  undefined *local_50;
  byte local_3c;
  byte local_3b;
  byte local_3a;
  byte local_39;
  byte local_38;
  byte local_37;
  byte local_36;
  byte local_35;
  byte local_34;
  byte local_33;
  byte local_32;
  byte local_31;
  byte local_30;
  byte local_2f;
  byte local_2e;
  byte local_2d;
  byte local_2c;
  byte local_2b;
  byte local_2a;

  pbVar7 = (byte *)(param_2 + (int)param_1);
  pbVar8 = param_4 + param_5;
  local_68 = param_4;
  if (param_2 < 5) {
LAB_00036de4:
    if (pbVar8 != local_68) {
      return false;
    }
    uVar23 = 0;
    pbVar8 = (byte *)((int)param_1 + param_2 + -4);
    do {
      pbVar6 = pbVar8 + 1;
      uVar23 = (uint)*pbVar8 | uVar23 << 8;
      pbVar8 = pbVar6;
    } while (pbVar7 != pbVar6);
    if (param_5 < 0x15b0) {
      uVar27 = 0;
      uVar4 = 1;
      local_80 = param_4;
    }
    else {
      uVar27 = 0;
      uVar4 = 1;
      do {
        pbVar7 = param_4 + 0x10;
        do {
          pbVar8 = pbVar7 + 0x10;
          iVar22 = uVar4 + pbVar7[-0x10];
          iVar5 = (uint)pbVar7[-0xf] + iVar22;
          iVar28 = iVar5 + (uint)pbVar7[-0xe];
          iVar11 = iVar28 + (uint)pbVar7[-0xd];
          iVar12 = iVar11 + (uint)pbVar7[-0xc];
          iVar13 = iVar12 + (uint)pbVar7[-0xb];
          iVar14 = iVar13 + (uint)pbVar7[-10];
          iVar15 = iVar14 + (uint)pbVar7[-9];
          iVar16 = iVar15 + (uint)pbVar7[-8];
          iVar17 = iVar16 + (uint)pbVar7[-7];
          iVar18 = iVar17 + (uint)pbVar7[-6];
          iVar19 = iVar18 + (uint)pbVar7[-5];
          iVar20 = iVar19 + (uint)pbVar7[-4];
          iVar21 = iVar20 + (uint)pbVar7[-3];
          iVar39 = (uint)pbVar7[-2] + iVar21;
          uVar4 = (uint)pbVar7[-1] + iVar39;
          uVar27 = uVar27 + iVar22 + iVar5 + iVar28 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 +
                            iVar16 + iVar17 + iVar18 + iVar19 + iVar20 + iVar21 + iVar39 + uVar4;
          pbVar7 = pbVar8;
        } while (param_4 + 0x15c0 != pbVar8);
        param_5 = param_5 - 0x15b0;
        param_4 = param_4 + 0x15b0;
        uVar4 = uVar4 % 0xfff1;
        uVar27 = uVar27 % 0xfff1;
      } while (0x15af < param_5);
      local_80 = param_4;
    }
    if (0xf < param_5) {
      uVar26 = param_5 - 0x10;
      pbVar7 = local_80 + 0x10;
      do {
        pbVar8 = pbVar7 + 0x10;
        iVar5 = uVar4 + pbVar7[-0x10];
        iVar39 = (uint)pbVar7[-0xf] + iVar5;
        iVar28 = (uint)pbVar7[-0xe] + iVar39;
        iVar11 = iVar28 + (uint)pbVar7[-0xd];
        iVar19 = (uint)pbVar7[-0xc] + iVar11;
        iVar15 = (uint)pbVar7[-0xb] + iVar19;
        iVar12 = (uint)pbVar7[-10] + iVar15;
        iVar20 = (uint)pbVar7[-9] + iVar12;
        iVar16 = (uint)pbVar7[-8] + iVar20;
        iVar13 = (uint)pbVar7[-7] + iVar16;
        iVar21 = (uint)pbVar7[-6] + iVar13;
        iVar17 = (uint)pbVar7[-5] + iVar21;
        iVar14 = (uint)pbVar7[-4] + iVar17;
        iVar22 = (uint)pbVar7[-3] + iVar14;
        iVar18 = (uint)pbVar7[-2] + iVar22;
        uVar4 = (uint)pbVar7[-1] + iVar18;
        uVar27 = uVar27 + iVar5 + iVar39 + iVar28 + iVar11 + iVar19 + iVar15 + iVar12 + iVar20 +
                          iVar16 + iVar13 + iVar21 + iVar17 + iVar14 + iVar22 + iVar18 + uVar4;
        pbVar7 = pbVar8;
      } while (local_80 + (uVar26 & 0xfffffff0) + 0x20 != pbVar8);
      param_5 = param_5 & 0xf;
      local_80 = local_80 + ((uVar26 >> 4) + 1) * 0x10;
    }
    if (param_5 != 0) {
      pbVar7 = local_80;
      do {
        pbVar8 = pbVar7 + 1;
        uVar4 = uVar4 + *pbVar7;
        uVar27 = uVar27 + uVar4;
        pbVar7 = pbVar8;
      } while (pbVar8 != local_80 + param_5);
    }
    return uVar4 % 0xfff1 + (uVar27 % 0xfff1) * 0x10000 == uVar23;
  }
  local_58 = &DAT_000420ac;
  puVar9 = param_1;
LAB_00036324:
  if (((byte)*puVar9 & 0xf) != 8) {
    return false;
  }
  if (0x7f < (byte)*puVar9) {
    return false;
  }
  uVar23 = *(byte *)((int)puVar9 + 1) & 0x20;
  if ((*(byte *)((int)puVar9 + 1) & 0x20) != 0) {
    return false;
  }
  __aeabi_uldivmod((ushort)*puVar9 << 8 | (ushort)*puVar9 >> 8,0,0x1f,0);
  if (extraout_r2 != 0 || extraout_r3 != 0) {
    return false;
  }
  puVar9 = (uint *)((int)puVar9 + 2);
  local_78 = extraout_r2;
  uStack_74 = extraout_r3;
  if (((uint)puVar9 & 3) == 0) {
    uVar23 = 0;
  }
  else {
    puVar10 = puVar9;
    do {
      puVar9 = (uint *)((int)puVar10 + 1);
      bVar1 = (byte)*puVar10;
      uVar26 = uVar23 - 0x20;
      uVar29 = 0x20 - uVar23;
      uVar4 = uVar23 & 0xff;
      uVar27 = uVar23 & 0xff;
      uVar23 = uVar23 + 8;
      local_78 = local_78 | (uint)bVar1 << uVar27;
      uStack_74 = uStack_74 |
                  0 << uVar4 | (uint)bVar1 << (uVar26 & 0xff) | (uint)(bVar1 >> (uVar29 & 0xff));
      puVar10 = puVar9;
    } while (((uint)puVar9 & 3) != 0);
  }
  do {
    puVar10 = puVar9;
    if (uVar23 < 0xf) {
      if ((int)pbVar7 - (int)puVar9 < 4) {
        return false;
      }
      puVar10 = puVar9 + 1;
      uVar26 = *puVar9;
      uVar29 = uVar23 - 0x20;
      uVar24 = 0x20 - uVar23;
      uVar4 = uVar23 & 0xff;
      uVar27 = uVar23 & 0xff;
      uVar23 = uVar23 + 0x20;
      HintPreloadData(puVar10);
      local_78 = local_78 | uVar26 << uVar27;
      uStack_74 = uStack_74 | 0 << uVar4 | uVar26 << (uVar29 & 0xff) | uVar26 >> (uVar24 & 0xff);
    }
    uVar27 = uVar23 - 3;
    uVar4 = local_78 >> 1 & 3;
    if (uVar4 == 3) {
      return false;
    }
    if (uVar4 == 0) {
      uVar4 = uVar23 - 0xc >> 3;
      uVar23 = ~uVar4;
      pbVar6 = (byte *)((int)puVar10 + uVar23);
      if ((int)pbVar7 - (int)pbVar6 < 4) {
        return false;
      }
      pbVar25 = (byte *)((int)puVar10 + (3 - uVar4));
      uVar23 = (uint)CONCAT11(pbVar6[1],*(byte *)((int)puVar10 + uVar23));
      if (uVar23 != (~(uint)*(ushort *)(pbVar6 + 2) & 0xffff)) {
        return false;
      }
      if ((uint)((int)pbVar7 - (int)pbVar25) < uVar23) {
        return false;
      }
      if ((uint)((int)pbVar8 - (int)local_68) < uVar23) {
        return false;
      }
      pbVar6 = local_68 + uVar23;
      __asan_internal_memcpy(local_68,pbVar25,uVar23);
      puVar9 = (uint *)(pbVar25 + uVar23);
      uVar26 = 0;
      uStack_74 = 0;
      uVar23 = 0;
      local_68 = pbVar6;
      if (((uint)puVar9 & 3) != 0) {
        uVar23 = 0;
        puVar10 = puVar9;
        do {
          puVar9 = (uint *)((int)puVar10 + 1);
          bVar1 = (byte)*puVar10;
          uVar29 = uVar23 - 0x20;
          uVar24 = 0x20 - uVar23;
          uVar4 = uVar23 & 0xff;
          uVar27 = uVar23 & 0xff;
          uVar23 = uVar23 + 8;
          uVar26 = uVar26 | (uint)bVar1 << uVar27;
          uStack_74 = uStack_74 |
                      0 << uVar4 | (uint)bVar1 << (uVar29 & 0xff) | (uint)(bVar1 >> (uVar24 & 0xff))
          ;
          puVar10 = puVar9;
        } while (((uint)puVar9 & 3) != 0);
      }
    }
    else {
      uVar26 = local_78 >> 3 | uStack_74 << 0x1d;
      uStack_74 = uStack_74 >> 3;
      if (uVar4 == 1) {
        local_50 = &DAT_00041eac;
        puVar34 = local_58;
      }
      else {
        puVar9 = puVar10;
        if (uVar27 < 0xf) {
          if ((int)pbVar7 - (int)puVar10 < 4) {
            return false;
          }
          puVar9 = puVar10 + 1;
          uVar4 = *puVar10;
          HintPreloadData(puVar9);
          uVar26 = uVar26 | uVar4 << (uVar27 & 0xff);
          uStack_74 = uStack_74 |
                      0 << (uVar27 & 0xff) | uVar4 << (uVar23 - 0x23 & 0xff) |
                      uVar4 >> (0x20 - uVar27 & 0xff);
          uVar27 = uVar23 + 0x1d;
        }
        uVar4 = (uVar26 & 0x1f) + 0x101;
        uVar23 = (uVar26 >> 5 & 0x1f) + 1;
        bVar41 = 0x1d < uVar23;
        bVar40 = uVar23 == 0x1e;
        if (uVar23 < 0x1f) {
          bVar41 = 0x11d < uVar4;
          bVar40 = uVar4 == 0x11e;
        }
        uVar29 = uVar26 >> 10 & 0xf;
        uVar24 = uVar26 >> 0xe | uStack_74 << 0x12;
        uVar35 = uStack_74 >> 0xe;
        uVar38 = uVar27 - 0xe;
        if (bVar41 && !bVar40) {
          return false;
        }
        __asan_internal_memset(&local_3c,0,0x13);
        puVar37 = puVar9;
        if (uVar38 < 0xf) {
          if ((int)pbVar7 - (int)puVar9 < 4) {
            return false;
          }
          puVar37 = puVar9 + 1;
          uVar26 = *puVar9;
          HintPreloadData(puVar37);
          uVar24 = uVar24 | uVar26 << (uVar38 & 0xff);
          uVar35 = uVar35 | 0 << (uVar38 & 0xff) | uVar26 << (uVar27 - 0x2e & 0xff) |
                            uVar26 >> (0x20 - uVar38 & 0xff);
          uVar38 = uVar27 + 0x12;
        }
        local_2a = (byte)(uVar24 >> 6) & 7;
        local_2b = (byte)(uVar24 >> 3) & 7;
        local_3c = (byte)(uVar24 >> 9) & 7;
        uVar26 = uVar24 >> 0xc | uVar35 << 0x14;
        local_2c = (byte)uVar24 & 7;
        uStack_74 = uVar35 >> 0xc;
        puVar10 = puVar37;
        if (uVar29 == 0) {
          uVar27 = uVar38 - 0xc;
        }
        else {
          local_34 = (byte)(uVar24 >> 0xc) & 7;
          uVar27 = uVar38 - 0xf;
          uVar26 = uVar24 >> 0xf | uVar35 << 0x11;
          uStack_74 = uVar35 >> 0xf;
          if (uVar29 != 1) {
            uVar24 = uVar26;
            uVar35 = uStack_74;
            if (uVar27 < 0xf) {
              if ((int)pbVar7 - (int)puVar37 < 4) {
                return false;
              }
              puVar10 = puVar37 + 1;
              uVar35 = *puVar37;
              HintPreloadData(puVar10);
              uVar24 = uVar26 | uVar35 << (uVar27 & 0xff);
              uVar35 = uStack_74 |
                       0 << (uVar27 & 0xff) | uVar35 << (uVar38 - 0x2f & 0xff) |
                       uVar35 >> (0x20 - uVar27 & 0xff);
              uVar27 = uVar38 + 0x11;
            }
            local_35 = (byte)uVar24 & 7;
            uVar26 = uVar24 >> 3 | uVar35 << 0x1d;
            uStack_74 = uVar35;
            if (uVar29 == 2) {
LAB_00036d86:
              uStack_74 = uStack_74 >> 3;
              uVar27 = uVar27 - 3;
            }
            else {
              local_33 = (byte)(uVar24 >> 3) & 7;
              uVar26 = uVar24 >> 6 | uVar35 << 0x1a;
              if (uVar29 == 3) {
LAB_00036d94:
                uStack_74 = uStack_74 >> 6;
                uVar27 = uVar27 - 6;
              }
              else {
                local_36 = (byte)(uVar24 >> 6) & 7;
                uVar26 = uVar24 >> 9 | uVar35 << 0x17;
                if (uVar29 == 4) {
LAB_00036d7e:
                  uStack_74 = uStack_74 >> 9;
                  uVar27 = uVar27 - 9;
                }
                else {
                  local_32 = (byte)(uVar24 >> 9) & 7;
                  uVar26 = uVar24 >> 0xc | uVar35 << 0x14;
                  uStack_74 = uVar35 >> 0xc;
                  if (uVar29 == 5) {
                    uVar27 = uVar27 - 0xc;
                  }
                  else {
                    local_37 = (byte)(uVar24 >> 0xc) & 7;
                    uVar26 = uVar24 >> 0xf | uVar35 << 0x11;
                    uVar24 = uVar27 - 0xf;
                    uStack_74 = uVar35 >> 0xf;
                    if (uVar29 == 6) {
                      uVar27 = uVar24;
                    }
                    else {
                      uVar35 = uVar26;
                      uVar38 = uStack_74;
                      puVar9 = puVar10;
                      if (uVar24 < 0xf) {
                        if ((int)pbVar7 - (int)puVar10 < 4) {
                          return false;
                        }
                        puVar9 = puVar10 + 1;
                        uVar38 = *puVar10;
                        HintPreloadData(puVar9);
                        uVar35 = uVar26 | uVar38 << (uVar24 & 0xff);
                        uVar38 = uStack_74 |
                                 0 << (uVar24 & 0xff) | uVar38 << (uVar27 - 0x2f & 0xff) |
                                 uVar38 >> (0x20 - uVar24 & 0xff);
                        uVar24 = uVar27 + 0x11;
                      }
                      local_31 = (byte)uVar35 & 7;
                      uVar26 = uVar35 >> 3 | uVar38 << 0x1d;
                      uStack_74 = uVar38 >> 3;
                      puVar10 = puVar9;
                      if (uVar29 == 7) {
                        uVar27 = uVar24 - 3;
                      }
                      else {
                        local_38 = (byte)(uVar35 >> 3) & 7;
                        uVar26 = uVar35 >> 6 | uVar38 << 0x1a;
                        uStack_74 = uVar38 >> 6;
                        if (uVar29 == 8) {
                          uVar27 = uVar24 - 6;
                        }
                        else {
                          local_30 = (byte)(uVar35 >> 6) & 7;
                          uVar26 = uVar35 >> 9 | uVar38 << 0x17;
                          uStack_74 = uVar38 >> 9;
                          if (uVar29 == 9) {
                            uVar27 = uVar24 - 9;
                          }
                          else {
                            local_39 = (byte)(uVar35 >> 9) & 7;
                            uVar26 = uVar35 >> 0xc | uVar38 << 0x14;
                            uStack_74 = uVar38 >> 0xc;
                            if (uVar29 == 10) {
                              uVar27 = uVar24 - 0xc;
                            }
                            else {
                              local_2f = (byte)(uVar35 >> 0xc) & 7;
                              uVar26 = uVar35 >> 0xf | uVar38 << 0x11;
                              uVar27 = uVar24 - 0xf;
                              uStack_74 = uVar38 >> 0xf;
                              if (uVar29 != 0xb) {
                                uVar35 = uVar26;
                                if (uVar27 < 0xf) {
                                  if ((int)pbVar7 - (int)puVar9 < 4) {
                                    return false;
                                  }
                                  puVar10 = puVar9 + 1;
                                  uVar38 = *puVar9;
                                  HintPreloadData(puVar10);
                                  uVar35 = uVar26 | uVar38 << (uVar27 & 0xff);
                                  uStack_74 = uStack_74 |
                                              0 << (uVar27 & 0xff) |
                                              uVar38 << (uVar24 - 0x2f & 0xff) |
                                              uVar38 >> (0x20 - uVar27 & 0xff);
                                  uVar27 = uVar24 + 0x11;
                                }
                                local_3a = (byte)uVar35 & 7;
                                uVar26 = uVar35 >> 3 | uStack_74 << 0x1d;
                                if (uVar29 == 0xc) goto LAB_00036d86;
                                local_2e = (byte)(uVar35 >> 3) & 7;
                                uVar26 = uVar35 >> 6 | uStack_74 << 0x1a;
                                if (uVar29 == 0xd) goto LAB_00036d94;
                                local_3b = (byte)(uVar35 >> 6) & 7;
                                uVar26 = uVar35 >> 9 | uStack_74 << 0x17;
                                if (uVar29 == 0xe) goto LAB_00036d7e;
                                uVar26 = uVar35 >> 0xc | uStack_74 << 0x14;
                                uStack_74 = uStack_74 >> 0xc;
                                local_2d = (byte)(uVar35 >> 9) & 7;
                                uVar27 = uVar27 - 0xc;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar5 = FUN_00035ce4(&local_3c,0x13,param_3,param_3);
        if (iVar5 == 0) {
          return false;
        }
        puVar36 = param_3 + 0x1278;
        puVar33 = puVar36 + uVar4 + uVar23;
        if (puVar36 < puVar33) {
          puVar31 = puVar36;
          puVar9 = puVar10;
          do {
            puVar10 = puVar9;
            if (uVar27 < 0xf) {
              if ((int)pbVar7 - (int)puVar9 < 4) {
                return false;
              }
              puVar10 = puVar9 + 1;
              uVar29 = *puVar9;
              HintPreloadData(puVar10);
              uVar26 = uVar26 | uVar29 << (uVar27 & 0xff);
              uStack_74 = uStack_74 |
                          0 << (uVar27 & 0xff) | uVar29 << (uVar27 - 0x20 & 0xff) |
                          uVar29 >> (0x20 - uVar27 & 0xff);
              uVar27 = uVar27 + 0x20;
            }
            uVar3 = *(ushort *)(param_3 + (uVar26 & 0xff) * 2);
            if ((uVar3 & 0x1000) != 0) {
              return false;
            }
            uVar29 = (uVar3 & 0xfff) >> 9;
            iVar28 = uVar27 - uVar29;
            iVar5 = uVar29 + 1;
            uVar24 = uVar3 & 0x1ff;
            uVar26 = uVar26 >> iVar5 | uStack_74 << (0x20U - iVar5 & 0xff) |
                     uStack_74 >> (uVar29 - 0x1f & 0xff);
            uStack_74 = uStack_74 >> iVar5;
            if ((uVar3 & 0x1f0) == 0) {
              uVar27 = iVar28 - 1;
              puVar30 = puVar31 + 1;
              *puVar31 = (char)uVar24;
            }
            else if (uVar24 == 0x10) {
              if (puVar36 == puVar31) {
                return false;
              }
              uVar29 = (uVar26 & 3) + 3;
              uVar26 = uVar26 >> 2 | uStack_74 << 0x1e;
              uVar27 = iVar28 - 3;
              uStack_74 = uStack_74 >> 2;
              if ((uint)((int)puVar33 - (int)puVar31) < uVar29) {
                return false;
              }
              uVar2 = puVar31[-1];
              puVar30 = puVar31;
              if (uVar29 == 5) {
LAB_0003699a:
                puVar31 = puVar30 + 1;
                *puVar30 = uVar2;
              }
              else {
                if (uVar29 == 6) {
                  puVar30 = puVar31 + 1;
                  *puVar31 = uVar2;
                  goto LAB_0003699a;
                }
                if (uVar29 != 4) {
                  *puVar31 = uVar2;
                  puVar30 = puVar31 + 3;
                  puVar31[1] = uVar2;
                  puVar31[2] = uVar2;
                  goto LAB_00036814;
                }
              }
              *puVar31 = uVar2;
              puVar30 = puVar31 + 4;
              puVar31[1] = uVar2;
              puVar31[2] = uVar2;
              puVar31[3] = uVar2;
            }
            else if (uVar24 == 0x11) {
              uVar29 = uVar26 & 7;
              uVar26 = uVar26 >> 3 | uStack_74 << 0x1d;
              uVar27 = iVar28 - 4;
              uStack_74 = uStack_74 >> 3;
              if ((uint)((int)puVar33 - (int)puVar31) < uVar29 + 3) {
                return false;
              }
              puVar30 = puVar31;
              puVar32 = puVar31;
              switch(uVar29) {
              case 7:
                puVar32 = puVar31 + 1;
                *puVar31 = 0;
              case 6:
                puVar30 = puVar32 + 1;
                *puVar32 = 0;
              case 5:
                puVar31 = puVar30 + 1;
                *puVar30 = 0;
              case 4:
                puVar30 = puVar31 + 1;
                *puVar31 = 0;
              case 3:
                puVar31 = puVar30 + 1;
                *puVar30 = 0;
              case 2:
                puVar30 = puVar31 + 1;
                *puVar31 = 0;
              case 1:
                puVar31 = puVar30 + 1;
                *puVar30 = 0;
              default:
                puVar30 = puVar31 + 3;
                *puVar31 = 0;
                puVar31[1] = 0;
                puVar31[2] = 0;
              }
            }
            else {
              if (uVar24 != 0x12) {
                return false;
              }
              uVar29 = (uVar26 & 0x7f) + 0xb;
              uVar26 = uVar26 >> 7 | uStack_74 << 0x19;
              uVar27 = iVar28 - 8;
              uStack_74 = uStack_74 >> 7;
              if ((uint)((int)puVar33 - (int)puVar31) < uVar29) {
                return false;
              }
              puVar30 = puVar31 + uVar29;
              __asan_internal_memset(puVar31);
            }
LAB_00036814:
            puVar31 = puVar30;
            puVar9 = puVar10;
          } while (puVar30 < puVar33);
        }
        if (param_3[0x1378] == '\0') {
          return false;
        }
        iVar5 = FUN_00035ce4(puVar36,uVar4,param_3,param_3);
        if (iVar5 == 0) {
          return false;
        }
        local_50 = param_3 + 0x800;
        iVar5 = FUN_00035ce4(puVar36 + uVar4,uVar23,param_3);
        puVar34 = param_3;
        if (iVar5 == 0) {
          return false;
        }
      }
      while( true ) {
        while( true ) {
          puVar9 = puVar10;
          if (uVar27 < 0xf) {
            if ((int)pbVar7 - (int)puVar10 < 4) {
              return false;
            }
            puVar9 = puVar10 + 1;
            uVar23 = *puVar10;
            HintPreloadData(puVar9);
            uVar26 = uVar26 | uVar23 << (uVar27 & 0xff);
            uStack_74 = uStack_74 |
                        0 << (uVar27 & 0xff) | uVar23 << (uVar27 - 0x20 & 0xff) |
                        uVar23 >> (0x20 - uVar27 & 0xff);
            uVar27 = uVar27 + 0x20;
          }
          uVar23 = (uint)*(ushort *)(puVar34 + (uVar26 & 0xff) * 2);
          uVar29 = (uVar23 & 0xfff) >> 9;
          uVar4 = uVar23 & 0x1ff;
          if ((int)(uVar23 << 0x13) < 0) {
            uVar24 = (*(ushort *)
                       (puVar34 +
                       (uVar4 + ((uVar26 >> 8 | uStack_74 << 0x18) & ~(-1 << uVar29)) + 0x100) * 2)
                     & 0xfff) >> 9;
            uVar4 = *(ushort *)
                     (puVar34 +
                     (uVar4 + ((uVar26 >> 8 | uStack_74 << 0x18) & ~(-1 << uVar29)) + 0x100) * 2) &
                    0x1ff;
            iVar5 = uVar24 + 8;
            uVar23 = (uVar27 - 8) - uVar24;
            uVar26 = uVar26 >> iVar5 | uStack_74 << (0x20U - iVar5 & 0xff) |
                     uStack_74 >> (uVar24 - 0x18 & 0xff);
          }
          else {
            iVar5 = uVar29 + 1;
            uVar23 = (uVar27 - 1) - uVar29;
            uVar26 = uVar26 >> iVar5 | uStack_74 << (0x20U - iVar5 & 0xff) |
                     uStack_74 >> (uVar29 - 0x1f & 0xff);
          }
          uStack_74 = uStack_74 >> iVar5;
          if (0xff < uVar4) break;
          if (pbVar8 == local_68) {
            return false;
          }
          *local_68 = (byte)uVar4;
          HintPreloadData(local_68 + 1);
          uVar27 = uVar23;
          local_68 = local_68 + 1;
          puVar10 = puVar9;
        }
        if (uVar4 == 0x100) break;
        if (uVar4 < 0x109) {
          uVar4 = uVar4 - 0xfe;
        }
        else if (uVar4 == 0x11d) {
          uVar4 = 0x102;
        }
        else {
          if (0x11d < uVar4) {
            return false;
          }
          puVar10 = puVar9;
          if (uVar23 < 0xf) {
            if ((int)pbVar7 - (int)puVar9 < 4) {
              return false;
            }
            puVar10 = puVar9 + 1;
            uVar27 = *puVar9;
            HintPreloadData(puVar10);
            uVar26 = uVar26 | uVar27 << (uVar23 & 0xff);
            uStack_74 = uStack_74 |
                        0 << (uVar23 & 0xff) | uVar27 << (uVar23 - 0x20 & 0xff) |
                        uVar27 >> (0x20 - uVar23 & 0xff);
            uVar23 = uVar23 + 0x20;
          }
          uVar27 = uVar4 - 0x109 >> 2;
          uVar29 = uVar27 + 1;
          uVar4 = (uVar26 & ~(-1 << (uVar29 & 0xff))) +
                  ((uVar4 - 0x109 & 3) << (uVar29 & 0xff)) + (1 << (uVar27 & 0xff)) * 8 + 3;
          uVar23 = uVar23 - uVar29;
          uVar26 = uVar26 >> (uVar29 & 0xff) | uStack_74 << (0x20 - uVar29 & 0xff) |
                   uStack_74 >> (uVar27 - 0x1f & 0xff);
          uStack_74 = uStack_74 >> (uVar29 & 0xff);
          puVar9 = puVar10;
        }
        puVar37 = puVar9;
        if (uVar23 < 0xf) {
          if ((int)pbVar7 - (int)puVar9 < 4) {
            return false;
          }
          puVar37 = puVar9 + 1;
          uVar27 = *puVar9;
          HintPreloadData(puVar37);
          uVar26 = uVar26 | uVar27 << (uVar23 & 0xff);
          uStack_74 = uStack_74 |
                      0 << (uVar23 & 0xff) | uVar27 << (uVar23 - 0x20 & 0xff) |
                      uVar27 >> (0x20 - uVar23 & 0xff);
          uVar23 = uVar23 + 0x20;
        }
        uVar3 = *(ushort *)(local_50 + (uVar26 & 0xff) * 2);
        uVar27 = (uint)uVar3;
        uVar24 = (uVar27 & 0xfff) >> 9;
        uVar29 = uVar27 & 0x1ff;
        if ((int)(uVar27 << 0x13) < 0) {
          uVar3 = *(ushort *)
                   (local_50 +
                   (uVar29 + ((uVar26 >> 8 | uStack_74 << 0x18) & ~(-1 << uVar24)) + 0x100) * 2);
          uVar24 = (uVar3 & 0xfff) >> 9;
          uVar29 = uVar3 & 0x1ff;
          iVar5 = uVar24 + 8;
          uVar27 = (uVar23 - 8) - uVar24;
          uVar26 = uVar26 >> iVar5 | uStack_74 << (0x20U - iVar5 & 0xff) |
                   uStack_74 >> (uVar24 - 0x18 & 0xff);
        }
        else {
          iVar5 = uVar24 + 1;
          uVar27 = (uVar23 - 1) - uVar24;
          uVar26 = uVar26 >> iVar5 | uStack_74 << (0x20U - iVar5 & 0xff) |
                   uStack_74 >> (uVar24 - 0x1f & 0xff);
        }
        uStack_74 = uStack_74 >> iVar5;
        puVar10 = puVar37;
        if ((uVar3 & 0x1ff) == 0) {
          if (param_4 == local_68) {
            return false;
          }
          if ((uint)((int)pbVar8 - (int)local_68) < uVar4) {
            return false;
          }
          __asan_internal_memset(local_68,local_68[-1],uVar4);
          local_68 = local_68 + uVar4;
        }
        else {
          if (0x1d < uVar29) {
            return false;
          }
          if (uVar29 < 4) {
            uVar29 = uVar29 + 1;
          }
          else {
            if (uVar27 < 0xf) {
              if ((int)pbVar7 - (int)puVar37 < 4) {
                return false;
              }
              puVar10 = puVar37 + 1;
              uVar23 = *puVar37;
              HintPreloadData(puVar10);
              uVar26 = uVar26 | uVar23 << (uVar27 & 0xff);
              uStack_74 = uStack_74 |
                          0 << (uVar27 & 0xff) | uVar23 << (uVar27 - 0x20 & 0xff) |
                          uVar23 >> (0x20 - uVar27 & 0xff);
              uVar27 = uVar27 + 0x20;
            }
            uVar24 = uVar29 - 4 >> 1;
            uVar23 = uVar24 + 1;
            uVar29 = (uVar26 & ~(-1 << (uVar23 & 0xff))) +
                     ((uVar29 - 4 & 1) << (uVar23 & 0xff)) + (1 << (uVar24 & 0xff)) * 4 + 1;
            uVar27 = uVar27 - uVar23;
            uVar26 = uVar26 >> (uVar23 & 0xff) | uStack_74 << (0x20 - uVar23 & 0xff) |
                     uStack_74 >> (uVar24 - 0x1f & 0xff);
            uStack_74 = uStack_74 >> (uVar23 & 0xff);
          }
          if ((uint)((int)local_68 - (int)param_4) < uVar29) {
            return false;
          }
          if ((uint)((int)pbVar8 - (int)local_68) < uVar4) {
            return false;
          }
          if (uVar29 < uVar4) {
            pbVar6 = local_68;
            do {
              uVar23 = uVar29;
              if (uVar4 <= uVar29) {
                uVar23 = uVar4;
              }
              local_68 = pbVar6 + uVar23;
              __asan_internal_memcpy(pbVar6,(int)pbVar6 - uVar29,uVar23);
              uVar4 = uVar4 - uVar23;
              pbVar6 = local_68;
            } while (uVar4 != 0);
          }
          else {
            __asan_internal_memcpy(local_68,(int)local_68 - uVar29,uVar4);
            local_68 = local_68 + uVar4;
          }
        }
      }
    }
    if ((local_78 & 1) != 0) break;
    local_78 = uVar26;
  } while( true );
  if ((int)pbVar7 - (int)puVar9 < 5) goto LAB_00036de4;
  goto LAB_00036324;
}

undefined4
FUN_00037010(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int *param_7,uint *param_8)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;

  pbVar3 = (byte *)(param_2 + 3);
  uVar5 = 0;
  do {
    pbVar3 = pbVar3 + 1;
    uVar5 = (uint)*pbVar3 | uVar5 << 8;
  } while ((byte *)(param_2 + 0xb) != pbVar3);
  iVar4 = *param_7;
  if (((iVar4 == 0) || (*param_8 < uVar5)) &&
     (iVar4 = __asan_backtrace_alloc(param_1,uVar5,param_5,param_6), iVar4 == 0)) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_000362f0(param_2 + 0xc,param_3 + -0xc,param_4,iVar4,uVar5);
    if (iVar1 == 0) {
      return 1;
    }
    uVar2 = 1;
    *param_7 = iVar4;
    *param_8 = uVar5;
  }
  return uVar2;
}

int FUN_00037080(int param_1,undefined4 param_2,int param_3,int param_4,code *param_5,uint param_6,
                undefined4 param_7,undefined4 *param_8,undefined4 *param_9,undefined4 param_10,
                int param_11,uint param_12,int param_13,uint param_14)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  char cVar9;
  char *pcVar10;
  uint *puVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  undefined4 *puVar22;
  undefined **ppuVar23;
  uint *puVar24;
  uint uVar25;
  uint *puVar26;
  int iVar27;
  uint uVar28;
  int *piVar29;
  uint uVar30;
  bool bVar31;
  undefined8 uVar32;
  ulonglong uVar33;
  code *pcVar34;
  uint **ppuVar35;
  uint local_240;
  uint *local_23c;
  int local_234;
  uint local_21c;
  int local_214;
  uint local_210;
  uint *local_208;
  uint local_1fc;
  int local_1f8;
  int local_1f4;
  uint *local_1f0;
  byte *local_1e8;
  uint local_1e4;
  undefined4 local_1e0;
  uint local_1dc;
  undefined4 local_1d8 [3];
  uint *local_1cc [3];
  uint *local_1c0 [3];
  uint *local_1b4 [3];
  uint *local_1a8 [3];
  uint *local_19c [3];
  uint *local_190 [3];
  uint *local_184 [3];
  byte *local_178 [3];
  uint local_16c;
  uint *local_168;
  uint uStack_164;
  uint *local_160 [3];
  int local_154;
  char local_150;
  byte local_14f;
  char local_14e;
  short local_144;
  short local_142;
  int local_134;
  int local_130;
  ushort local_124;
  ushort local_122;
  stat local_120;
  uint local_c8 [41];

  if (param_12 == 0) {
    *param_8 = 0;
    *param_9 = 0;
  }
  iVar6 = __asan_backtrace_get_view(param_1,param_3,0,param_12,0x34,0,param_5,param_6,local_1d8);
  local_240 = param_3;
  if (iVar6 == 0) {
LAB_000370c8:
    bVar31 = false;
  }
  else {
    __asan_internal_memcpy(&local_154,local_1d8[0],0x34);
    __asan_backtrace_release_view(param_1,local_1d8,param_5,param_6);
    if (local_154 == 0x464c457f) {
      if (local_14e == '\x01') {
        if (local_150 == '\x01') {
          if (local_14f - 1 < 2) {
            if ((param_11 != 0) && (local_144 == 3)) {
              return -1;
            }
            local_23c = (uint *)(uint)local_122;
            local_21c = (uint)local_124;
            if (local_134 != 0 && (local_21c == 0 || local_23c == (uint *)0xffff)) {
              iVar6 = __asan_backtrace_get_view
                                (param_1,param_3,local_134,local_c8,4,0,param_5,param_6,local_c8);
              bVar31 = false;
              if (iVar6 == 0) goto LAB_000370cc;
              if (((local_21c != 0) ||
                  (local_21c = *(uint *)(local_c8[0] + 0x14), local_23c == (uint *)0xffff)) &&
                 (local_23c = *(uint **)(local_c8[0] + 0x18),
                 0xffff < local_23c && local_21c <= local_23c)) {
                local_23c = (uint *)((int)local_23c - 0x100);
              }
              __asan_backtrace_release_view(param_1,local_c8,param_5,param_6);
            }
            iVar6 = local_21c * 0x28 + -0x28;
            iVar6 = __asan_backtrace_get_view
                              (param_1,param_3,local_134 + 0x28,iVar6,iVar6,0,param_5,param_6,
                               local_1cc);
            if (iVar6 == 0) goto LAB_000370c8;
            puVar26 = local_1cc[0] + (int)local_23c * 10;
            uVar14 = puVar26[-5];
            uVar33 = (ulonglong)uVar14;
            pcVar34 = param_5;
            uVar28 = param_6;
            ppuVar35 = local_1c0;
            iVar6 = __asan_backtrace_get_view
                              (param_1,param_3,puVar26[-6],puVar26,uVar14,0,param_5,param_6,
                               local_1c0);
            if (iVar6 != 0) {
              puVar26 = local_c8;
              __asan_internal_memset(puVar26,0,0xa0);
              if (local_21c < 2) {
                local_1f4 = 0;
                __asan_backtrace_release_view(param_1,local_1cc,param_5,param_6);
                __asan_backtrace_release_view(param_1,local_1c0,param_5,param_6);
                bVar3 = false;
                bVar5 = false;
                bVar4 = false;
                local_1f8 = 0;
                local_208 = (uint *)0x0;
LAB_00037936:
                if (bVar5) {
                  __asan_backtrace_release_view(param_1,local_190,param_5,param_6);
                }
                local_1e0 = 0;
                if ((local_208 == (uint *)0x0) ||
                   (iVar6 = FUN_000360f8(param_1,param_2,local_208,param_5,param_6), iVar6 < 0)) {
                  if (bVar3) {
                    __asan_backtrace_release_view(param_1,local_184,param_5,param_6);
                  }
                }
                else {
                  iVar27 = FUN_00037080(param_1,param_2,iVar6,param_4,param_5,param_6,param_7,
                                        param_8,param_9,&local_1e0,0,1,local_1f8,local_1f4);
                  __asan_backtrace_release_view(param_1,local_184,param_5,param_6);
                  if (iVar27 < 0) {
LAB_00037ae6:
                    __asan_backtrace_close(iVar6,param_5,param_6);
                    return iVar27;
                  }
                }
                iVar6 = 0;
                uVar28 = 0;
                puVar21 = puVar26;
                do {
                  if (puVar21[1] != 0) {
                    uVar14 = *puVar21;
                    if ((uVar28 == 0) || ((int)uVar14 < (int)uVar28)) {
                      uVar28 = uVar14;
                    }
                    iVar27 = uVar14 + puVar21[1];
                    if (iVar6 < iVar27) {
                      iVar6 = iVar27;
                    }
                  }
                  puVar21 = puVar21 + 4;
                } while (puVar21 != local_c8 + 0x28);
                if ((uVar28 == 0) || (uVar14 = (uint)(iVar6 == 0), iVar6 == 0)) {
                  iVar6 = __asan_backtrace_close(param_3,param_5,param_6);
                  bVar31 = false;
                  if (iVar6 != 0) {
                    return 1;
                  }
                }
                else {
                  iVar27 = (int)(iVar6 - uVar28) >> 0x1f;
                  iVar6 = __asan_backtrace_get_view
                                    (param_1,param_3,uVar28,iVar27,iVar6 - uVar28,iVar27,param_5,
                                     param_6,&local_120);
                  bVar31 = false;
                  if (iVar6 != 0) {
                    iVar6 = __asan_backtrace_close(param_3,param_5,param_6);
                    if (iVar6 != 0) {
                      iVar6 = 1;
                      puVar21 = puVar26;
                      do {
                        if (puVar21[1] == 0) {
                          puVar21[2] = 0;
LAB_00037b20:
                          if (iVar6 == 10) goto LAB_00037cfc;
                        }
                        else {
                          puVar21[2] = (*puVar21 - uVar28) + (int)local_120.st_dev;
                          if (4 < iVar6 - 1U) goto LAB_00037b20;
                          uVar14 = uVar14 + 1;
                        }
                        puVar21 = puVar21 + 4;
                        iVar6 = iVar6 + 1;
                      } while( true );
                    }
                    bVar31 = true;
                  }
                }
                goto LAB_00037a12;
              }
              uVar30 = 0;
              uVar25 = 1;
              uVar18 = (param_12 ^ 1) & 1;
              local_23c = (uint *)0x0;
              local_1f8 = 0;
              local_1f4 = 0;
              local_208 = (uint *)0x0;
              bVar3 = false;
              local_1fc = 0;
              local_1f0 = (uint *)0x0;
              bVar5 = false;
              local_1e8 = (byte *)0x0;
              local_1e4 = 0;
              bVar2 = false;
              local_210 = 0;
              puVar21 = local_1cc[0];
              do {
                if (puVar21[1] == 2) {
                  local_210 = uVar25;
                }
                else if (puVar21[1] == 0xb) {
                  uVar30 = uVar25;
                }
                if (uVar14 <= *puVar21) {
                  bVar4 = false;
                  bVar31 = false;
                  (*param_5)(param_6,"ELF section name out of range");
                  goto LAB_000373b6;
                }
                iVar27 = 0;
                iVar6 = *puVar21 + (int)local_1c0[0];
                pcVar10 = ".debug_info";
                ppuVar23 = &PTR_s__debug_line_00054eac;
                while (iVar7 = __asan_internal_strcmp(iVar6,pcVar10), iVar7 != 0) {
                  iVar27 = iVar27 + 1;
                  if (iVar27 == 10) goto LAB_00037322;
                  pcVar10 = *ppuVar23;
                  ppuVar23 = ppuVar23 + 1;
                }
                uVar19 = puVar21[4];
                local_c8[iVar27 * 4 + 1] = puVar21[5];
                uVar20 = puVar21[2];
                local_c8[iVar27 * 4] = uVar19;
                local_c8[iVar27 * 4 + 3] = (uVar20 & 0xfff) >> 0xb;
LAB_00037322:
                uVar19 = uVar18;
                if (param_13 != 0) {
                  uVar19 = 1;
                }
                if (uVar19 != 0) {
                  if ((!bVar2) &&
                     (iVar27 = __asan_internal_strcmp(iVar6,".note.gnu.build-id"), iVar27 == 0)) {
                    ppuVar35 = local_19c;
                    uVar33 = (ulonglong)puVar21[5];
                    pcVar34 = param_5;
                    uVar28 = param_6;
                    iVar27 = __asan_backtrace_get_view
                                       (param_1,param_3,puVar21[4],0,puVar21[5],0,param_5,param_6,
                                        ppuVar35);
                    puVar24 = local_19c[0];
                    if (iVar27 == 0) {
                      bVar31 = false;
                      bVar4 = false;
                      goto LAB_000373b6;
                    }
                    if ((local_19c[0][2] == 3) && (*local_19c[0] == 4)) {
                      puVar11 = local_19c[0] + 3;
                      iVar27 = __asan_internal_strncmp(puVar11,&DAT_00041da0);
                      if (iVar27 == 0) {
                        uVar19 = puVar24[1];
                        uVar20 = *puVar24 + 3 & 0xfffffffc;
                        if (puVar21[5] <= uVar19 + 0xc + uVar20) {
                          local_1e8 = (byte *)((int)puVar11 + uVar20);
                          local_1e4 = uVar19;
                        }
                      }
                    }
                    if ((param_14 != 0) &&
                       ((local_1e4 != param_14 ||
                        (iVar27 = __asan_internal_memcmp(local_1e8,param_13), iVar27 != 0)))) {
                      bVar4 = false;
                      bVar2 = true;
                      bVar31 = false;
                      goto LAB_000373b6;
                    }
                    bVar2 = true;
                  }
                  if (param_12 == 0 && !bVar5) {
                    iVar27 = __asan_internal_strcmp(iVar6,".gnu_debuglink");
                    if (iVar27 == 0) {
                      ppuVar35 = local_190;
                      uVar33 = (ulonglong)puVar21[5];
                      pcVar34 = param_5;
                      uVar28 = param_6;
                      iVar27 = __asan_backtrace_get_view
                                         (param_1,param_3,puVar21[4],ppuVar35,puVar21[5],0,param_5,
                                          param_6,ppuVar35);
                      puVar24 = local_190[0];
                      if (iVar27 == 0) {
                        bVar4 = false;
                        bVar31 = false;
                        bVar5 = false;
                        goto LAB_000373b6;
                      }
                      iVar27 = __asan_internal_strnlen(local_190[0],puVar21[5]);
                      uVar19 = iVar27 + 3U & 0xfffffffc;
                      if (puVar21[5] < uVar19 + 4) {
                        bVar5 = true;
                      }
                      else {
                        local_1fc = *(uint *)((int)puVar24 + uVar19);
                        bVar5 = true;
                        local_1f0 = puVar24;
                      }
                    }
                    else {
                      bVar5 = false;
                    }
                  }
                }
                if ((!bVar3) &&
                   (iVar27 = __asan_internal_strcmp(iVar6,".gnu_debugaltlink"), iVar27 == 0)) {
                  ppuVar35 = local_184;
                  uVar33 = (ulonglong)puVar21[5];
                  pcVar34 = param_5;
                  uVar28 = param_6;
                  iVar27 = __asan_backtrace_get_view(param_1,param_3,puVar21[4]);
                  puVar24 = local_184[0];
                  if (iVar27 == 0) {
                    bVar4 = false;
                    bVar31 = false;
                    goto LAB_000373b6;
                  }
                  local_208 = local_184[0];
                  uVar19 = __asan_internal_strnlen(local_184[0],puVar21[5]);
                  if (uVar19 < puVar21[5]) {
                    bVar3 = true;
                    local_1f4 = puVar21[5] - (uVar19 + 1);
                    local_1f8 = (int)puVar24 + uVar19 + 1;
                  }
                  else {
                    bVar3 = true;
                  }
                }
                if (((local_142 == 0x15) && (-1 < local_130 << 0x1e)) && (puVar21[1] == 1)) {
                  iVar6 = __asan_internal_strcmp(iVar6,&DAT_00041dc8);
                  if (iVar6 == 0) {
                    ppuVar35 = local_160;
                    uVar33 = (ulonglong)puVar21[5];
                    pcVar34 = param_5;
                    uVar28 = param_6;
                    iVar6 = __asan_backtrace_get_view(param_1,param_3,puVar21[4]);
                    if (iVar6 == 0) {
                      bVar4 = false;
                      bVar31 = false;
                      goto LAB_000373b6;
                    }
                    local_16c = puVar21[3];
                    uStack_164 = puVar21[5];
                    local_168 = local_160[0];
                    local_23c = &local_16c;
                  }
                }
                uVar25 = uVar25 + 1;
                puVar21 = puVar21 + 10;
              } while (local_21c != uVar25);
              if (local_210 == 0) {
                local_210 = uVar30;
              }
              if (local_210 == 0) {
                uVar18 = 0;
              }
              if (uVar18 == 0) {
                bVar4 = false;
LAB_00037730:
                __asan_backtrace_release_view
                          (param_1,local_1cc,param_5,param_6,uVar33,pcVar34,uVar28,ppuVar35);
                __asan_backtrace_release_view(param_1,local_1c0,param_5,param_6);
                if (local_1e8 != (byte *)0x0) {
                  iVar6 = __asan_internal_strlen("/usr/lib/debug/.build-id/");
                  iVar27 = __asan_internal_strlen(".debug");
                  iVar12 = iVar6 + iVar27 + (local_1e4 + 1) * 2;
                  iVar7 = __asan_backtrace_alloc(param_1,iVar12,param_5,param_6);
                  if (iVar7 != 0) {
                    __asan_internal_memcpy(iVar7,"/usr/lib/debug/.build-id/",iVar6);
                    pcVar10 = (char *)(iVar7 + iVar6);
                    if (local_1e4 != 0) {
                      pbVar13 = local_1e8;
                      do {
                        pbVar15 = pbVar13 + 1;
                        bVar1 = *pbVar13;
                        bVar17 = bVar1 & 0xf;
                        cVar9 = (bVar1 >> 4) + 0x57;
                        if (bVar1 < 0xa0) {
                          cVar9 = (bVar1 >> 4) + 0x30;
                        }
                        *pcVar10 = cVar9;
                        cVar9 = bVar17 + 0x57;
                        if (bVar17 < 10) {
                          cVar9 = bVar17 + 0x30;
                        }
                        pcVar10[1] = cVar9;
                        if (pbVar15 + ~(uint)local_1e8 == (byte *)0x0) {
                          pcVar10[2] = '/';
                          pcVar10 = pcVar10 + 3;
                        }
                        else {
                          pcVar10 = pcVar10 + 2;
                        }
                        pbVar13 = pbVar15;
                      } while (local_1e8 + local_1e4 != pbVar15);
                    }
                    __asan_internal_memcpy(pcVar10,".debug",iVar27);
                    pcVar10[iVar27] = '\0';
                    iVar6 = __asan_backtrace_open(iVar7,param_5,param_6,&local_120);
                    __asan_backtrace_free(param_1,iVar7,iVar12,param_5,param_6);
                    if (-1 < iVar6) {
                      __asan_backtrace_release_view(param_1,local_19c,param_5,param_6);
                      if (bVar5) {
                        __asan_backtrace_release_view(param_1,local_190,param_5,param_6);
                      }
                      if (bVar3) {
                        __asan_backtrace_release_view(param_1,local_184,param_5,param_6);
                      }
                      iVar27 = FUN_00037080(param_1,"",iVar6,param_4,param_5,param_6,param_7,param_8
                                            ,param_9,0,0,1,0,0);
                      if (-1 < iVar27) goto LAB_000378a8;
                      goto LAB_00037ae6;
                    }
                  }
                }
                if (bVar2) {
                  __asan_backtrace_release_view(param_1,local_19c,param_5,param_6);
                }
                if (local_23c != (uint *)0x0) {
                  __asan_backtrace_release_view(param_1,local_23c + 3,param_5,param_6);
                }
                if ((local_1f0 != (uint *)0x0) &&
                   (iVar6 = FUN_000360f8(param_1,param_2,local_1f0,param_5,param_6), -1 < iVar6)) {
                  if (local_1fc == 0) {
LAB_0003785a:
                    __asan_backtrace_release_view(param_1,local_190,param_5,param_6);
                    if (bVar3) {
                      __asan_backtrace_release_view(param_1,local_184,param_5,param_6);
                    }
                    iVar27 = FUN_00037080(param_1,"",iVar6,param_4,param_5,param_6,param_7,param_8,
                                          param_9,0,0,1,0,0);
                    if (iVar27 < 0) {
                      __asan_backtrace_close(iVar6,param_5,param_6);
                      return iVar27;
                    }
LAB_000378a8:
                    __asan_backtrace_close(param_3,param_5,param_6);
                    return iVar27;
                  }
                  iVar27 = __fxstat(3,iVar6,&local_120);
                  if (iVar27 < 0) {
                    piVar29 = __errno_location();
                    (*param_5)(param_6,"fstat",*piVar29);
                  }
                  else {
                    uVar32 = VectorShiftRight(CONCAT44(local_120.st_size,local_120.st_size),0x20);
                    iVar27 = __asan_backtrace_get_view
                                       (param_1,iVar6,0,local_120.st_size,uVar32,param_5,param_6,
                                        local_178);
                    if (iVar27 != 0) {
                      uVar28 = 0xffffffff;
                      pbVar13 = local_178[0] + local_120.st_size;
                      for (; local_178[0] < pbVar13; local_178[0] = local_178[0] + 1) {
                        uVar28 = *(uint *)(&DAT_0004238c + ((*local_178[0] ^ uVar28) & 0xff) * 4) ^
                                 uVar28 >> 8;
                      }
                      __asan_backtrace_release_view(param_1,local_178,param_5,param_6);
                      if (~uVar28 == local_1fc) goto LAB_0003785a;
                    }
                  }
                  __asan_backtrace_close(iVar6,param_5,param_6);
                }
                goto LAB_00037936;
              }
              uVar14 = local_1cc[0][local_210 * 10 + -4];
              if (uVar14 < local_21c) {
                uVar30 = local_1cc[0][local_210 * 10 + -5];
                uVar33 = (ulonglong)uVar30;
                pcVar34 = param_5;
                uVar28 = param_6;
                ppuVar35 = local_1b4;
                iVar6 = __asan_backtrace_get_view
                                  (param_1,param_3,local_1cc[0][local_210 * 10 + -6],uVar30,uVar30,0
                                   ,param_5,param_6,local_1b4);
                if (iVar6 == 0) {
                  bVar4 = false;
                  bVar31 = false;
                }
                else {
                  ppuVar35 = local_1a8;
                  uVar30 = local_1cc[0][uVar14 * 10 + -5];
                  uVar33 = (ulonglong)uVar30;
                  pcVar34 = param_5;
                  uVar28 = param_6;
                  iVar6 = __asan_backtrace_get_view
                                    (param_1,param_3,local_1cc[0][uVar14 * 10 + -6],uVar30,uVar30,0,
                                     param_5,param_6,ppuVar35);
                  if (iVar6 == 0) {
                    bVar31 = true;
                    bVar4 = false;
                  }
                  else {
                    puVar8 = (undefined4 *)__asan_backtrace_alloc(param_1,0xc,param_5,param_6);
                    if (puVar8 != (undefined4 *)0x0) {
                      uVar14 = local_1cc[0][uVar14 * 10 + -5];
                      if (local_1cc[0][local_210 * 10 + -5] >> 4 == 0) {
                        iVar6 = __asan_backtrace_alloc(param_1,0,param_5,param_6);
                        if (iVar6 == 0) goto LAB_00037c86;
                        iVar27 = 0;
                      }
                      else {
                        puVar24 = local_1b4[0] + (local_1cc[0][local_210 * 10 + -5] >> 4) * 4;
                        iVar27 = 0;
                        puVar21 = local_1b4[0];
                        do {
                          if ((((byte)puVar21[3] & 0xf) - 1 < 2) &&
                             (*(short *)((int)puVar21 + 0xe) != 0)) {
                            iVar27 = iVar27 + 1;
                          }
                          puVar21 = puVar21 + 4;
                        } while (puVar21 != puVar24);
                        iVar6 = __asan_backtrace_alloc(param_1,iVar27 * 0xc,param_5,param_6);
                        if (iVar6 == 0) {
LAB_00037c86:
                          bVar4 = true;
                          uVar33 = (ulonglong)param_6;
                          __asan_backtrace_free(param_1,puVar8,0xc,param_5,param_6);
                          bVar31 = true;
                          goto LAB_000373b6;
                        }
                        local_214 = 0;
                        do {
                          if ((((byte)local_1b4[0][3] & 0xf) - 1 < 2) &&
                             (*(short *)((int)local_1b4[0] + 0xe) != 0)) {
                            if (uVar14 <= *local_1b4[0]) {
                              (*param_5)(param_6,"symbol string index out of range",0);
                              __asan_backtrace_free(param_1,iVar6,iVar27 * 0xc,param_5,param_6);
                              goto LAB_00037c86;
                            }
                            iVar7 = iVar6 + local_214 * 0xc;
                            *(uint *)(iVar6 + local_214 * 0xc) = *local_1b4[0] + (int)local_1a8[0];
                            uVar30 = local_1b4[0][1];
                            if (((local_23c != (uint *)0x0) &&
                                (uVar18 = *local_23c, uVar18 <= uVar30)) &&
                               (uVar30 < uVar18 + local_23c[2])) {
                              uVar30 = *(uint *)(local_23c[1] + (uVar30 - uVar18));
                            }
                            *(uint *)(iVar7 + 4) = uVar30 + param_4;
                            *(uint *)(iVar7 + 8) = local_1b4[0][2];
                            local_214 = local_214 + 1;
                          }
                          local_1b4[0] = local_1b4[0] + 4;
                        } while (local_1b4[0] != puVar24);
                      }
                      __asan_backtrace_qsort(iVar6,iVar27,0xc,&LAB_00035ccc_1);
                      puVar8[1] = iVar6;
                      puVar8[2] = iVar27;
                      *puVar8 = 0;
                      __asan_backtrace_release_view(param_1,local_1b4,param_5,param_6);
                      *param_8 = 1;
                      if (*(int *)(param_1 + 4) == 0) {
                        puVar16 = (undefined4 *)(param_1 + 0x18);
                        for (puVar22 = *(undefined4 **)(param_1 + 0x18);
                            puVar22 != (undefined4 *)0x0; puVar22 = (undefined4 *)*puVar22) {
                          puVar16 = puVar22;
                        }
                        *puVar16 = puVar8;
                        bVar4 = true;
                      }
                      else {
                        do {
                          piVar29 = (int *)(param_1 + 0x18);
                          while( true ) {
                            DataMemoryBarrier(0x1b);
                            if ((int *)*piVar29 == (int *)0x0) break;
                            piVar29 = (int *)*piVar29;
                          }
                          DataMemoryBarrier(0x1b);
                          do {
                            ExclusiveAccess(piVar29);
                            bVar31 = *piVar29 == 0;
                            if (!bVar31) goto LAB_00037c52;
                            bVar31 = (bool)hasExclusiveAccess(piVar29);
                          } while (!bVar31);
                          *piVar29 = (int)puVar8;
                          bVar31 = true;
LAB_00037c52:
                          DataMemoryBarrier(0x1b);
                        } while (!bVar31);
                        bVar4 = true;
                      }
                      goto LAB_00037730;
                    }
                    bVar4 = true;
                    bVar31 = true;
                  }
                }
              }
              else {
                bVar4 = false;
                bVar31 = false;
                (*param_5)(param_6,"ELF symbol table strtab link out of range");
              }
LAB_000373b6:
              __asan_backtrace_release_view
                        (param_1,local_1cc,param_5,param_6,uVar33,pcVar34,uVar28,ppuVar35);
              __asan_backtrace_release_view(param_1,local_1c0,param_5,param_6);
              if (bVar31) {
                __asan_backtrace_release_view
                          (param_1,local_1b4,param_5,param_6,uVar33,pcVar34,uVar28,ppuVar35);
              }
              bVar31 = false;
              if (bVar4) {
                bVar31 = false;
                goto LAB_00037410;
              }
              goto LAB_000373e6;
            }
            __asan_backtrace_release_view(param_1,local_1cc,param_5,param_6);
            bVar31 = false;
            local_23c = (uint *)0x0;
            bVar2 = false;
            goto LAB_00037252;
          }
          bVar31 = false;
          (*param_5)(param_6,"executable file has unknown endianness");
        }
        else {
          bVar31 = false;
          (*param_5)(param_6,"executable file is unexpected ELF class");
        }
      }
      else {
        bVar31 = false;
        (*param_5)(param_6,"executable file is unrecognized ELF version");
      }
    }
    else {
      bVar31 = false;
      (*param_5)(param_6,"executable file is not ELF");
    }
  }
  goto LAB_000370cc;
LAB_00037cfc:
  iVar6 = 0;
  local_234 = 0;
  puVar21 = puVar26;
  do {
    if (puVar21[1] == 0) {
      uVar28 = puVar21[0x15];
      if (uVar28 != 0) {
        if (iVar6 == 0) {
          iVar6 = __asan_backtrace_alloc(param_1,0x13b4,param_5,param_6);
          if (iVar6 != 0) {
            uVar28 = puVar21[0x15];
            goto LAB_00037d36;
          }
LAB_00037fb0:
          bVar31 = true;
          local_240 = -1;
          goto LAB_00037a12;
        }
LAB_00037d36:
        local_1dc = 0;
        local_178[0] = (byte *)0x0;
        if (0xb < uVar28) {
          uVar30 = puVar21[0x16];
          iVar27 = __asan_internal_memcmp(uVar30,&DAT_00041e4c,4);
          if ((iVar27 == 0) &&
             (iVar27 = FUN_00037010(param_1,uVar30,uVar28,iVar6,param_5,param_6,&local_1dc,local_178
                                   ), iVar27 == 0)) goto LAB_00037fb0;
        }
        puVar21[3] = 0;
        puVar21[1] = (uint)local_178[0];
        puVar21[2] = local_1dc;
      }
    }
    puVar21 = puVar21 + 4;
    local_234 = local_234 + 1;
  } while (local_234 != 5);
  iVar27 = 0;
  local_240 = uVar14;
  do {
    uVar28 = puVar26[1];
    if ((uVar28 != 0) && (puVar26[3] != 0)) {
      if (iVar6 == 0) {
        iVar6 = __asan_backtrace_alloc(param_1,0x13b4,param_5,param_6);
        if (iVar6 != 0) {
          uVar28 = puVar26[1];
          goto LAB_00037dc4;
        }
LAB_00037f64:
        bVar31 = true;
        local_240 = -1;
        goto LAB_00037a12;
      }
LAB_00037dc4:
      if ((uVar28 < 0xc) || (piVar29 = (int *)puVar26[2], *piVar29 != 1)) {
LAB_00037dd6:
        uVar28 = 0;
        uVar14 = 0;
      }
      else {
        uVar14 = __asan_backtrace_alloc(param_1,piVar29[1],param_5,param_6);
        if (uVar14 == 0) goto LAB_00037f64;
        iVar7 = FUN_000362f0(piVar29 + 3,uVar28 - 0xc,iVar6,uVar14,piVar29[1]);
        if (iVar7 == 0) goto LAB_00037dd6;
        uVar28 = piVar29[1];
      }
      puVar26[2] = uVar14;
      puVar26[1] = uVar28;
      local_240 = local_240 - 1;
      puVar26[3] = 0;
    }
    iVar27 = iVar27 + 1;
    puVar26 = puVar26 + 4;
  } while (iVar27 != 5);
  if (iVar6 != 0) {
    __asan_backtrace_free(param_1,iVar6,0x13b4,param_5,param_6);
  }
  if (local_240 == 0) {
    __asan_backtrace_release_view(param_1,&local_120,param_5,param_6);
  }
  bVar31 = local_240 != 0;
  iVar6 = __asan_backtrace_dwarf_add
                    (param_1,param_4,local_c8[2],local_c8[1],local_c8[6],local_c8[5],local_c8[10],
                     local_c8[9],local_c8[0xe],local_c8[0xd],local_c8[0x12],local_c8[0x11],
                     local_14f == 2,local_1e0,param_5,param_6,param_7,param_10);
  if (iVar6 != 0) {
    *param_9 = 1;
    return 1;
  }
  local_240 = -1;
LAB_00037a12:
  if (bVar4) {
    local_23c = (uint *)0x0;
    bVar5 = false;
    bVar2 = false;
    bVar3 = false;
LAB_00037410:
    __asan_backtrace_release_view(param_1,local_1a8,param_5,param_6);
LAB_000373e6:
    if (bVar5) {
      __asan_backtrace_release_view(param_1,local_190,param_5,param_6);
    }
    if (bVar3) {
      __asan_backtrace_release_view(param_1,local_184,param_5,param_6);
    }
LAB_00037252:
    if (bVar2) {
      __asan_backtrace_release_view(param_1,local_19c,param_5,param_6);
    }
    goto LAB_000370d0;
  }
LAB_000370cc:
  local_23c = (uint *)0x0;
LAB_000370d0:
  if (bVar31) {
    __asan_backtrace_release_view(param_1,&local_120,param_5,param_6);
  }
  if (local_23c != (uint *)0x0) {
    __asan_backtrace_release_view(param_1,local_23c + 3,param_5,param_6);
  }
  if (local_240 != -1) {
    __asan_backtrace_close(local_240,param_5,param_6);
  }
  return 0;
}

undefined4 FUN_00037fe4(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  int local_1c [2];

  pcVar3 = (char *)param_1[1];
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    iVar1 = param_3[7];
    if (iVar1 == -1) {
      return 0;
    }
    pcVar3 = (char *)param_3[6];
    param_3[7] = 0xffffffff;
  }
  else {
    if (param_3[7] != -1) {
      __asan_backtrace_close(param_3[7],param_3[1],param_3[2]);
      pcVar3 = (char *)param_1[1];
      param_3[7] = 0xffffffff;
    }
    iVar1 = __asan_backtrace_open(pcVar3,param_3[1],param_3[2],auStack_24);
    if (iVar1 < 0) {
      return 0;
    }
  }
  iVar1 = FUN_00037080(*param_3,pcVar3,iVar1,*param_1,param_3[1],param_3[2],&local_20,param_3[4],
                       local_1c,0,0,0,0,0);
  if ((iVar1 != 0) && (local_1c[0] != 0)) {
    puVar2 = (undefined4 *)param_3[3];
    *(undefined4 *)param_3[5] = 1;
    *puVar2 = local_20;
  }
  return 0;
}

undefined4
__asan_backtrace_uncompress_zdebug
          (undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
          undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __asan_backtrace_alloc(param_1,0x13b4,param_4,param_5);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    *param_6 = 0;
    *param_7 = 0;
    if ((param_3 < 0xc) || (iVar2 = __asan_internal_memcmp(param_2,&DAT_00041e4c,4), iVar2 != 0)) {
      uVar3 = 1;
    }
    else {
      uVar3 = FUN_00037010(param_1,param_2,param_3,iVar1,param_4,param_5,param_6,param_7);
    }
    __asan_backtrace_free(param_1,iVar1,0x13b4,param_4,param_5);
  }
  return uVar3;
}

undefined4
__asan_backtrace_initialize
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 *param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_54;
  undefined1 auStack_50 [4];
  undefined4 *local_4c;
  int local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 **ppuStack_3c;
  int *local_38;
  undefined1 *puStack_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_4c = &DAT_00035ca5;
  iVar2 = FUN_00037080();
  if (iVar2 == 0) {
    return 0;
  }
  if (-1 < iVar2) {
    param_3 = 0xffffffff;
  }
  local_40 = param_5;
  local_48 = param_1;
  uStack_44 = param_4;
  ppuStack_3c = &local_4c;
  local_38 = &local_54;
  puStack_34 = auStack_50;
  local_30 = param_2;
  local_2c = param_3;
  dl_iterate_phdr(0x37fe5,&local_48);
  if (*(int *)(param_1 + 4) == 0) {
    if (local_54 == 0) {
      if (*(int *)(param_1 + 0x14) == 0) {
        *(undefined1 **)(param_1 + 0x14) = &LAB_00035cbc_1;
      }
    }
    else {
      *(undefined1 **)(param_1 + 0x14) = &LAB_00035fbc_1;
    }
  }
  else {
    if (local_54 == 0) {
      piVar4 = (int *)(param_1 + 0x14);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        if (*piVar4 != 0) goto LAB_000381be;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = (int)&LAB_00035cbc_1;
LAB_000381be:
      DataMemoryBarrier(0x1b);
    }
    else {
      DataMemoryBarrier(0x1b);
      *(undefined1 **)(param_1 + 0x14) = &LAB_00035fbc_1;
    }
    if (*(int *)(param_1 + 4) != 0) {
      puVar3 = *(undefined4 **)(param_1 + 0xc);
      DataMemoryBarrier(0x1b);
      *param_6 = puVar3;
      goto LAB_00038180;
    }
  }
  puVar3 = *(undefined4 **)(param_1 + 0xc);
  *param_6 = puVar3;
LAB_00038180:
  if (puVar3 == (undefined4 *)0x0 || puVar3 == &DAT_00035ca5) {
    *param_6 = local_4c;
  }
  return 1;
}

undefined4
__asan_backtrace_get_view
          (undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6,
          code *param_7,undefined4 param_8,int *param_9)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int extraout_r1;
  uint __len;

  if (param_6 == 0) {
    iVar1 = getpagesize();
    __aeabi_uidivmod(param_3,iVar1);
    __len = param_5 + extraout_r1 + iVar1 + -1 & -iVar1;
    pvVar2 = mmap((void *)0x0,__len,1,2,param_2,param_3 - extraout_r1);
    if (pvVar2 != (void *)0xffffffff) {
      param_9[1] = (int)pvVar2;
      *param_9 = extraout_r1 + (int)pvVar2;
      param_9[2] = __len;
      return 1;
    }
    piVar3 = __errno_location();
    (*param_7)(param_8,&DAT_000427a0,*piVar3);
  }
  else {
    (*param_7)(param_8,"file size too large",0);
  }
  return 0;
}

void __asan_backtrace_release_view
               (undefined4 param_1,int param_2,code *UNRECOVERED_JUMPTABLE,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  iVar1 = munmap(*(void **)(param_2 + 4),*(size_t *)(param_2 + 8));
  if (iVar1 < 0) {
    piVar2 = __errno_location();


    (*UNRECOVERED_JUMPTABLE)(param_4,"munmap",*piVar2);
    return;
  }
  return;
}

void FUN_000382dc(int param_1,undefined4 *param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;

  piVar5 = *(int **)(param_1 + 0x24);
  uVar4 = 0;
  piVar2 = piVar5;
  piVar3 = (int *)(param_1 + 0x24);
  if (piVar5 != (int *)0x0) {
    while( true ) {
      piVar1 = piVar2;
      piVar2 = (int *)*piVar1;
      uVar4 = uVar4 + 1;
      if (piVar2 == (int *)0x0) break;
      if ((uint)piVar2[1] < *(uint *)(*piVar3 + 4)) {
        piVar3 = piVar1;
      }
    }
    if (0xf < uVar4) {
      if (param_3 <= (uint)((int *)*piVar3)[1]) {
        return;
      }
      *piVar3 = *(int *)*piVar3;
      piVar5 = *(int **)(param_1 + 0x24);
    }
  }
  *param_2 = piVar5;
  param_2[1] = param_3;
  *(undefined4 **)(param_1 + 0x24) = param_2;
  return;
}

void __asan_backtrace_free(int param_1,void *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_3 < 0x10000) {
    if (*(int *)(param_1 + 4) == 0) {
      if (param_3 < 8) {
        return;
      }
    }
    else {
LAB_00038352:
      piVar3 = (int *)(param_1 + 0x20);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      if (iVar2 != 0) {
        return;
      }
      if (param_3 < 8) goto LAB_00038370;
    }
  }
  else {
    iVar2 = getpagesize();
    if (((iVar2 - 1U & ((uint)param_2 | param_3)) == 0) &&
       (iVar2 = munmap(param_2,param_3), iVar2 == 0)) {
      return;
    }
    if (*(int *)(param_1 + 4) != 0) goto LAB_00038352;
  }
  FUN_000382dc(param_1,param_2,param_3);
LAB_00038370:
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}

int * __asan_backtrace_alloc(int param_1,uint param_2,code *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;

  if (*(int *)(param_1 + 4) == 0) {
    piVar5 = *(int **)(param_1 + 0x24);
    piVar7 = (int *)(param_1 + 0x24);
    if (piVar5 != (int *)0x0) {
      do {
        uVar6 = piVar5[1];
        if (param_2 <= uVar6) {
          uVar4 = param_2 + 7 & 0xfffffff8;
          *piVar7 = *piVar5;
          if ((uVar4 < uVar6) && (7 < uVar6 - uVar4)) {
            FUN_000382dc(param_1,(int)piVar5 + uVar4);
          }
          if (*(int *)(param_1 + 4) == 0) {
            return piVar5;
          }
          DataMemoryBarrier(0x1b);
          *(undefined4 *)(param_1 + 0x20) = 0;
          return piVar5;
        }
        piVar3 = (int *)*piVar5;
        piVar7 = piVar5;
joined_r0x0003840c:
        piVar5 = piVar3;
      } while (piVar5 != (int *)0x0);
      if (*(int *)(param_1 + 4) != 0) {
        DataMemoryBarrier(0x1b);
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
    }
  }
  else {
    piVar7 = (int *)(param_1 + 0x20);
    do {
      ExclusiveAccess(piVar7);
      iVar2 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = 1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      piVar3 = (int *)*(int *)(param_1 + 0x24);
      piVar7 = (int *)(param_1 + 0x24);
      goto joined_r0x0003840c;
    }
  }
  iVar2 = getpagesize();
  uVar6 = (param_2 - 1) + iVar2 & -iVar2;
  piVar7 = mmap((void *)0x0,uVar6,3,0x22,-1,0);
  if (piVar7 == (int *)0xffffffff) {
    piVar7 = (int *)0x0;
    if (param_3 != (code *)0x0) {
      piVar3 = __errno_location();
      piVar7 = (int *)0x0;
      (*param_3)(param_4,&DAT_000427a0,*piVar3);
    }
  }
  else {
    uVar4 = param_2 + 7 & 0xfffffff8;
    if (uVar4 < uVar6) {
      __asan_backtrace_free(param_1,uVar4 + (int)piVar7,uVar6 - uVar4,param_3,param_4);
    }
  }
  return piVar7;
}

int __asan_backtrace_vector_grow
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar3 = param_5[2];
  if (uVar3 < param_2) {
    uVar4 = param_5[1] + param_2;
    if (param_5[1] == 0) {
      uVar3 = uVar4 * 0x10;
    }
    else {
      uVar1 = getpagesize();
      if (uVar4 < uVar1) {
        uVar3 = uVar4 * 2;
        if (uVar1 <= uVar4 * 2) {
          uVar3 = uVar1;
        }
      }
      else {
        uVar3 = (uVar1 + uVar4 * 2) - 1 & -uVar1;
      }
    }
    iVar5 = __asan_backtrace_alloc(param_1,uVar3,param_3,param_4);
    if (iVar5 == 0) {
      return 0;
    }
    if (*param_5 != 0) {
      __asan_internal_memcpy(iVar5,*param_5,param_5[1]);
      __asan_backtrace_free(param_1,*param_5,param_5[2] + param_5[1],param_3,param_4);
    }
    iVar2 = param_5[1];
    *param_5 = iVar5;
    uVar3 = uVar3 - iVar2;
  }
  else {
    iVar5 = *param_5;
    iVar2 = param_5[1];
  }
  param_5[1] = param_2 + iVar2;
  param_5[2] = uVar3 - param_2;
  return iVar5 + iVar2;
}

void __asan_backtrace_vector_finish(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = param_2[1];
  param_2[1] = 0;
  *param_2 = iVar1 + *param_2;
  return;
}

undefined4
__asan_backtrace_vector_release
          (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = param_2[1] + 7U & 0xfffffff8;
  __asan_backtrace_free(param_1,uVar1 + *param_2,(param_2[2] + param_2[1]) - uVar1,param_3,param_4);
  param_2[2] = 0;
  if (param_2[1] == 0) {
    *param_2 = 0;
  }
  return 1;
}

void FUN_00038568(undefined4 param_1)

{
  (*(code *)&LAB_00014208)(param_1,0,DAT_000552d4);
  return;
}

void _DT_FINI(void)

{
  return;
}
