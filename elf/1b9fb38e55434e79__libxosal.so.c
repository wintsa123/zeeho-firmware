void _DT_INIT(void)

{
  FUN_000138bc();
  return;
}

void __thiscall XOSAL::Semaphore::Semaphore(Semaphore *this)

{
  Semaphore(this);
  return;
}

char * strerror(int __errnum)

{
  char *pcVar1;

  pcVar1 = strerror(__errnum);
  return pcVar1;
}

void XOSAL::Thread::setPriority(void)

{
  setPriority();
  return;
}

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;

  iVar1 = connect(__fd,__addr,__len);
  return iVar1;
}

void __thiscall XOSAL::Condition::Condition(Condition *this)

{
  Condition(this);
  return;
}

void __thiscall XOSAL::Condition::wait(Condition *this,Mutex *param_1)

{
  wait(this,param_1);
  return;
}

void pthread_exit(void *__retval)

{

  pthread_exit(__retval);
}

void __aeabi_ldivmod(void)

{
  __aeabi_ldivmod();
  return;
}

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;

  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;

  p_Var1 = signal(__sig,__handler);
  return p_Var1;
}

int epoll_create(int __size)

{
  int iVar1;

  iVar1 = epoll_create(__size);
  return iVar1;
}

int pthread_attr_setschedpolicy(pthread_attr_t *__attr,int __policy)

{
  int iVar1;

  iVar1 = pthread_attr_setschedpolicy(__attr,__policy);
  return iVar1;
}

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = vsnprintf(__s,__maxlen,__format,__arg);
  return iVar1;
}

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;

  pcVar1 = fgets(__s,__n,__stream);
  return pcVar1;
}

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;

  sVar1 = recv(__fd,__buf,__n,__flags);
  return sVar1;
}

void __thiscall XOSAL::Mutex::~Mutex(Mutex *this)

{
  ~Mutex(this);
  return;
}

int sem_getvalue(sem_t *__sem,int *__sval)

{
  int iVar1;

  iVar1 = sem_getvalue(__sem,__sval);
  return iVar1;
}

int listen(int __fd,int __n)

{
  int iVar1;

  iVar1 = listen(__fd,__n);
  return iVar1;
}

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;

  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = pthread_cond_wait(__cond,__mutex);
  return iVar1;
}

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
  int iVar1;

  iVar1 = sem_init(__sem,__pshared,__value);
  return iVar1;
}

void dlclose(void)

{
  dlclose();
  return;
}

void * shmat(int __shmid,void *__shmaddr,int __shmflg)

{
  void *pvVar1;

  pvVar1 = shmat(__shmid,__shmaddr,__shmflg);
  return pvVar1;
}

int sched_get_priority_max(int __algorithm)

{
  int iVar1;

  iVar1 = sched_get_priority_max(__algorithm);
  return iVar1;
}

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}

void __thiscall XOSAL::Thread::requestExitAndWait(Thread *this)

{
  requestExitAndWait(this);
  return;
}

void __thiscall XOSAL::Thread::run(Thread *this,char *param_1,int param_2,int param_3)

{
  run(this,param_1,param_2,param_3);
  return;
}

int sem_destroy(sem_t *__sem)

{
  int iVar1;

  iVar1 = sem_destroy(__sem);
  return iVar1;
}

int pthread_cond_timedwait(pthread_cond_t *__cond,pthread_mutex_t *__mutex,timespec *__abstime)

{
  int iVar1;

  iVar1 = pthread_cond_timedwait(__cond,__mutex,__abstime);
  return iVar1;
}

int pthread_attr_setschedparam(pthread_attr_t *__attr,sched_param *__param)

{
  int iVar1;

  iVar1 = pthread_attr_setschedparam(__attr,__param);
  return iVar1;
}

void perror(char *__s)

{
  perror(__s);
  return;
}

void __thiscall XOSAL::Thread::~Thread(Thread *this)

{
  ~Thread(this);
  return;
}

void dlopen(void)

{
  dlopen();
  return;
}

void __thiscall XOSAL::Semaphore::wait(Semaphore *this)

{
  wait(this);
  return;
}

void __thiscall XOSAL::Mutex::lock(Mutex *this)

{
  lock(this);
  return;
}

void backtrace_symbols(void)

{
  backtrace_symbols();
  return;
}

int shmdt(void *__shmaddr)

{
  int iVar1;

  iVar1 = shmdt(__shmaddr);
  return iVar1;
}

int usleep(__useconds_t __useconds)

{
  int iVar1;

  iVar1 = usleep(__useconds);
  return iVar1;
}

int pthread_mutex_trylock(pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = pthread_mutex_trylock(__mutex);
  return iVar1;
}

void free(void *__ptr)

{
  free(__ptr);
  return;
}

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;

  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}

int fseek(FILE *__stream,long __off,int __whence)

{
  int iVar1;

  iVar1 = fseek(__stream,__off,__whence);
  return iVar1;
}

void __thiscall XOSAL::Connection::connect(Connection *this)

{
  connect(this);
  return;
}

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
  int iVar1;

  iVar1 = accept(__fd,__addr,__addr_len);
  return iVar1;
}

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;

  iVar1 = socket(__domain,__type,__protocol);
  return iVar1;
}

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;

  iVar1 = ioctl(__fd,__request);
  return iVar1;
}

void __thiscall XOSAL::Thread::join(Thread *this)

{
  join(this);
  return;
}

int epoll_wait(int __epfd,epoll_event *__events,int __maxevents,int __timeout)

{
  int iVar1;

  iVar1 = epoll_wait(__epfd,__events,__maxevents,__timeout);
  return iVar1;
}

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}

size_t strlen(char *__s)

{
  size_t sVar1;

  sVar1 = strlen(__s);
  return sVar1;
}

int unlink(char *__name)

{
  int iVar1;

  iVar1 = unlink(__name);
  return iVar1;
}

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;

  iVar1 = pthread_create(__newthread,__attr,__start_routine,__arg);
  return iVar1;
}

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}

FILE * fopen64(char *__filename,char *__modes)

{
  FILE *pFVar1;

  pFVar1 = fopen64(__filename,__modes);
  return pFVar1;
}

long ftell(FILE *__stream)

{
  long lVar1;

  lVar1 = ftell(__stream);
  return lVar1;
}

void __thiscall XOSAL::Condition::~Condition(Condition *this)

{
  ~Condition(this);
  return;
}

int sem_post(sem_t *__sem)

{
  int iVar1;

  iVar1 = sem_post(__sem);
  return iVar1;
}

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}

void backtrace(void)

{
  backtrace();
  return;
}

int pthread_cond_destroy(pthread_cond_t *__cond)

{
  int iVar1;

  iVar1 = pthread_cond_destroy(__cond);
  return iVar1;
}

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = pthread_mutex_destroy(__mutex);
  return iVar1;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

int open64(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = open64(__file,__oflag);
  return iVar1;
}

void XOSAL::Sleep::sleep(int param_1)

{
  sleep(param_1);
  return;
}

void __thiscall XOSAL::Mutex::Mutex(Mutex *this)

{
  Mutex(this);
  return;
}

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  int iVar1;

  iVar1 = pthread_mutex_init(__mutex,__mutexattr);
  return iVar1;
}

void __thiscall XOSAL::Thread::exitPending(Thread *this)

{
  exitPending(this);
  return;
}

int shutdown(int __fd,int __how)

{
  int iVar1;

  iVar1 = shutdown(__fd,__how);
  return iVar1;
}

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;

  iVar1 = bind(__fd,__addr,__len);
  return iVar1;
}

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;

  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}

void __thiscall XOSAL::Thread::~Thread(Thread *this)

{
  ~Thread(this);
  return;
}

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;

  iVar1 = fprintf(__stream,__format);
  return iVar1;
}

char * strdup(char *__s)

{
  char *pcVar1;

  pcVar1 = strdup(__s);
  return pcVar1;
}

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = malloc(__size);
  return pvVar1;
}

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
  void *pvVar1;

  pvVar1 = mmap64(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}

int sched_get_priority_min(int __algorithm)

{
  int iVar1;

  iVar1 = sched_get_priority_min(__algorithm);
  return iVar1;
}

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;

  iVar1 = sigaction(__sig,__act,__oact);
  return iVar1;
}

int sem_timedwait(sem_t *__sem,timespec *__abstime)

{
  int iVar1;

  iVar1 = sem_timedwait(__sem,__abstime);
  return iVar1;
}

void __thiscall XOSAL::Mutex::unlock(Mutex *this)

{
  unlock(this);
  return;
}

int pthread_attr_init(pthread_attr_t *__attr)

{
  int iVar1;

  iVar1 = pthread_attr_init(__attr);
  return iVar1;
}

uint sleep(uint __seconds)

{
  uint uVar1;

  uVar1 = sleep(__seconds);
  return uVar1;
}

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;

  sVar1 = send(__fd,__buf,__n,__flags);
  return sVar1;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

int prctl(int __option,...)

{
  int iVar1;

  iVar1 = prctl(__option);
  return iVar1;
}

void __thiscall XOSAL::Condition::signal(Condition *this)

{
  signal(this);
  return;
}

void __thiscall XOSAL::Semaphore::~Semaphore(Semaphore *this)

{
  ~Semaphore(this);
  return;
}

void __thiscall XOSAL::Connection::disconnect(Connection *this)

{
  disconnect(this);
  return;
}

int shmctl(int __shmid,int __cmd,shmid_ds *__buf)

{
  int iVar1;

  iVar1 = shmctl(__shmid,__cmd,__buf);
  return iVar1;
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

void __thiscall XOSAL::Semaphore::signal(Semaphore *this)

{
  signal(this);
  return;
}

void LogPrint(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,char *param_6,...)

{
  LogPrint(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

void SystemTime::getUs(void)

{
  getUs();
  return;
}

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
  int iVar1;

  iVar1 = pthread_cond_init(__cond,__cond_attr);
  return iVar1;
}

int epoll_ctl(int __epfd,int __op,int __fd,epoll_event *__event)

{
  int iVar1;

  iVar1 = epoll_ctl(__epfd,__op,__fd,__event);
  return iVar1;
}

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}

void * operator_new(uint param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(param_1);
  return pvVar1;
}

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;

  iVar1 = setsockopt(__fd,__level,__optname,__optval,__optlen);
  return iVar1;
}

int sem_wait(sem_t *__sem)

{
  int iVar1;

  iVar1 = sem_wait(__sem);
  return iVar1;
}

void exit(int __status)

{

  exit(__status);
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

void __thiscall XOSAL::Thread::Thread(Thread *this,void *param_1)

{
  Thread(this,param_1);
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

int pthread_join(pthread_t __th,void **__thread_return)

{
  int iVar1;

  iVar1 = pthread_join(__th,__thread_return);
  return iVar1;
}

int getpagesize(void)

{
  int iVar1;

  iVar1 = getpagesize();
  return iVar1;
}

int shmget(key_t __key,size_t __size,int __shmflg)

{
  int iVar1;

  iVar1 = shmget(__key,__size,__shmflg);
  return iVar1;
}

void processEntry entry(void)

{
  undefined4 in_r3;

  XOSAL::Mutex::Mutex((Mutex *)&DAT_0002a4dc);
  __aeabi_atexit(&DAT_0002a4dc,XOSAL::Mutex::~Mutex,&DAT_0002a204,in_r3);
  return;
}

void FUN_000138bc(void)

{
  __gmon_start__();
  return;
}

void FUN_000138e0(void)

{
  return;
}

void FUN_0001390c(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_0002a214 == '\0') {
    __cxa_finalize(DAT_0002a204);
    FUN_000138e0();
    DAT_0002a214 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

Condition * __thiscall XOSAL::Condition::Condition(Condition *this)

{
  pthread_cond_t *__cond;

  __cond = calloc(0x30,1);
  *(_struct_16 **)this = &__cond->__data;
  if (__cond == (pthread_cond_t *)0x0) {
    LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/Condition.cpp","Condition",0x1e,
             "NULL != mCond\n");

    exit(-1);
  }
  pthread_cond_init(__cond,(pthread_condattr_t *)0x0);
  return this;
}

Condition * __thiscall XOSAL::Condition::~Condition(Condition *this)

{
  pthread_cond_destroy(*(pthread_cond_t **)this);
  free(*(void **)this);
  return this;
}

int __thiscall XOSAL::Condition::wait(Condition *this,Mutex *param_1)

{
  int iVar1;

  iVar1 = pthread_cond_wait(*(pthread_cond_t **)this,*(pthread_mutex_t **)param_1);
  return -iVar1;
}

int __thiscall XOSAL::Condition::wait(Condition *this,Mutex *param_1)

{
  int iVar1;

  iVar1 = pthread_cond_wait(*(pthread_cond_t **)this,*(pthread_mutex_t **)param_1);
  return -iVar1;
}

int __thiscall XOSAL::Condition::wait(Condition *this,Mutex *param_1,long param_2)

{
  int iVar1;
  int *piVar2;
  int extraout_r2;
  undefined4 uVar3;
  undefined4 uVar4;
  timespec local_28;

  uVar3 = (undefined4)((longlong)param_2 * 1000000);
  uVar4 = (undefined4)((ulonglong)((longlong)param_2 * 1000000) >> 0x20);
  local_28.tv_sec = 0;
  local_28.tv_nsec = 0;
  iVar1 = clock_gettime(0,&local_28);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Condition.cpp","wait",0x44,
             "get time failed(%d)\n",*piVar2);
    iVar1 = -1;
  }
  else {
    iVar1 = __aeabi_ldivmod(uVar3,uVar4,1000000000,0);
    iVar1 = local_28.tv_sec + iVar1;
    local_28.tv_sec = iVar1;
    __aeabi_ldivmod(uVar3,uVar4,1000000000,0);
    local_28.tv_nsec = extraout_r2 + local_28.tv_nsec;
    if (local_28.tv_nsec < 1000000000) {
    }
    else {
      local_28.tv_nsec = local_28.tv_nsec + -1000000000;
      local_28.tv_sec = iVar1 + 1;
    }
    iVar1 = pthread_cond_timedwait(*(pthread_cond_t **)this,*(pthread_mutex_t **)param_1,&local_28);
    iVar1 = -iVar1;
  }
  return iVar1;
}

int __thiscall XOSAL::Condition::wait(Condition *this,Mutex *param_1,long param_2)

{
  int iVar1;
  int *piVar2;
  int extraout_r2;
  undefined4 uVar3;
  undefined4 uVar4;
  timespec local_28;

  uVar3 = (undefined4)((longlong)param_2 * 1000000);
  uVar4 = (undefined4)((ulonglong)((longlong)param_2 * 1000000) >> 0x20);
  local_28.tv_sec = 0;
  local_28.tv_nsec = 0;
  iVar1 = clock_gettime(0,&local_28);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Condition.cpp","wait",0x6a,
             "get time failed(%d)\n",*piVar2);
    iVar1 = -1;
  }
  else {
    iVar1 = __aeabi_ldivmod(uVar3,uVar4,1000000000,0);
    iVar1 = local_28.tv_sec + iVar1;
    local_28.tv_sec = iVar1;
    __aeabi_ldivmod(uVar3,uVar4,1000000000,0);
    local_28.tv_nsec = extraout_r2 + local_28.tv_nsec;
    if (local_28.tv_nsec < 1000000000) {
    }
    else {
      local_28.tv_nsec = local_28.tv_nsec + -1000000000;
      local_28.tv_sec = iVar1 + 1;
    }
    iVar1 = pthread_cond_timedwait(*(pthread_cond_t **)this,*(pthread_mutex_t **)param_1,&local_28);
    iVar1 = -iVar1;
  }
  return iVar1;
}

void __thiscall XOSAL::Condition::signal(Condition *this)

{
  (*(code *)&LAB_000135dc)(*(undefined4 *)this);
  return;
}

void __thiscall XOSAL::Condition::broadcast(Condition *this)

{
  (*(code *)&LAB_0001349c)(*(undefined4 *)this);
  return;
}

undefined4 __thiscall ConnectionSktWorker::threadLoop(ConnectionSktWorker *this)

{
  int iVar1;
  ssize_t sVar2;
  void *__buf;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  size_t __size;
  int iVar6;
  Mutex *this_00;
  ssize_t sVar7;
  int local_48;
  int iStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  int iStack_34;
  size_t local_30;
  int iStack_2c;

  if (*(int *)(this + 8) == 0) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","threadLoop",0x60,
             "als is null\n");
  }
  else {
LAB_00013bf4:
    iVar1 = XOSAL::Thread::exitPending((Thread *)this);
    if (iVar1 == 0) {
      iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_48 = 0;
      local_38 = 0;
      local_30 = 0;
      iVar1 = 0;
      iStack_34 = iStack_44;
      iStack_2c = iStack_44;
      do {
        sVar2 = recv(**(int **)(this + 8),&local_48,0x20,0x4000);
        __size = local_30;
        if (0 < sVar2) goto joined_r0x00013cf0;
        iVar6 = *(int *)(this + 8);
        if (*(int *)(iVar6 + 0x1c) == 1) {
          sVar2 = -1;
          goto LAB_00013ca2;
        }
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Connection.cpp","threadLoop",0x7e,
                 "recv failed(%d) errno:%s %d, reTry=%d mIsStall=%d\n",sVar2,pcVar4,*piVar3,iVar1,
                 *(undefined4 *)(*(int *)(this + 8) + 0x1c));
        XOSAL::Sleep::sleep(10);
        if (sVar2 == -1) {
          if (*piVar3 != 0xb) goto LAB_00013ca0;
        }
        else if (sVar2 != 0) goto LAB_00013ca0;
        iVar1 = iVar1 + 1;
      } while (iVar1 != 0xb);
      __size = local_30;
      if (sVar2 == 0) {
joined_r0x00013cf0:
        local_30 = __size;
        if (local_48 != 0x112233) {
          iVar6 = *(int *)(this + 8);
LAB_00013c3c:
          if (*(int *)(iVar6 + 0x1c) == 0) {
            LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","threadLoop",0x8a,
                     " disconnect return from recv failed(%d) magic=0x%x\n",sVar2,local_48);
            return 0;
          }
          return 0;
        }
        if (iStack_44 == 0) {
          if (*(code **)(this + 0xc) == (code *)0x0) {
            LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Connection.cpp","threadLoop",0xa5,
                     "connection cbk is null\n");
          }
          else {
            (**(code **)(this + 0xc))(*(undefined4 *)(this + 0x10),local_40,0,__size);
          }
        }
        else if (iStack_44 == 2) {
          __buf = malloc(__size);
          while (sVar2 = recv(**(int **)(this + 8),__buf,__size,0x4000), sVar2 < 1) {
            piVar3 = __errno_location();
            pcVar4 = strerror(*piVar3);
            iVar5 = *piVar3;
            sVar7 = sVar2;
            iVar6 = iVar1;
            LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Connection.cpp","threadLoop",0xb5,
                     "recv failed(%d) errno:%s %d, reTry=%d\n",sVar2,pcVar4,iVar5,iVar1);
            XOSAL::Sleep::sleep(10);
            if (sVar2 != -1) {
              if (sVar2 == 0) goto LAB_00013e52;
LAB_00013e28:
              free(__buf);
              LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","threadLoop",
                       0xbe,"recv notify data failed\n",sVar7,pcVar4,iVar5,iVar6);
              goto LAB_00013bf4;
            }
            if (*piVar3 != 0xb) goto LAB_00013e28;
LAB_00013e52:
            if (9 < iVar1) {
              if (sVar2 != 0) goto LAB_00013e28;
              break;
            }
            iVar1 = iVar1 + 1;
            __size = local_30;
          }
          if (*(code **)(this + 0xc) == (code *)0x0) {
            free(__buf);
            LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Connection.cpp","threadLoop",199,
                     "connection cbk is null\n");
          }
          else {
            (**(code **)(this + 0xc))(*(undefined4 *)(this + 0x10),local_40,__buf,local_30);
          }
        }
        else {
          if (iStack_44 != 1) {
            LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","threadLoop",0xd6,
                     "unknown header id(%d)\n",iStack_44);
            return 0;
          }
          this_00 = *(Mutex **)(*(int *)(this + 8) + 8);
          XOSAL::Mutex::lock(this_00);
          iVar1 = *(int *)(this + 8);
          *(size_t *)(iVar1 + 0x18) = local_30;
          *(undefined4 *)(iVar1 + 0x14) = 1;
          XOSAL::Condition::signal(*(Condition **)(iVar1 + 0xc));
          XOSAL::Mutex::unlock(this_00);
          XOSAL::Semaphore::wait(*(Semaphore **)(*(int *)(this + 8) + 4));
        }
      }
      else {
LAB_00013ca0:
        iVar6 = *(int *)(this + 8);
LAB_00013ca2:
        if ((*(int *)(iVar6 + 0x1c) != 0) || (local_48 != 0x112233)) goto LAB_00013c3c;
        LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Connection.cpp","threadLoop",0x90,
                 "recv again\n");
      }
      goto LAB_00013bf4;
    }
  }
  return 0;
}

ConnectionSktWorker * __thiscall
ConnectionSktWorker::~ConnectionSktWorker(ConnectionSktWorker *this)

{
  *(undefined ***)this = &PTR__ConnectionSktWorker_00029e74;
  XOSAL::Thread::~Thread((Thread *)this);
  return this;
}

ConnectionSktWorker * __thiscall
ConnectionSktWorker::~ConnectionSktWorker(ConnectionSktWorker *this)

{
  *(undefined ***)this = &PTR__ConnectionSktWorker_00029e74;
  XOSAL::Thread::~Thread((Thread *)this);
  operator_delete(this,0x14);
  return this;
}

undefined4 __thiscall XOSAL::Connection::connect(Connection *this)

{
  int *piVar1;
  Semaphore *pSVar2;
  Condition *pCVar3;
  Mutex *pMVar4;
  int iVar5;
  size_t __n;
  int iVar6;
  Thread *this_00;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *__s;
  undefined4 local_a0;
  undefined4 uStack_9c;
  sockaddr local_98 [7];

  local_a0 = 10;
  uStack_9c = 0;
  piVar1 = malloc(0x20);
  *(int **)(this + 8) = piVar1;
  if (piVar1 == (int *)0x0) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","connect",0x107,
             "alloc socket memory failed\n");
    uVar8 = 0xffffffff;
  }
  else {
    iVar7 = *(int *)(this + 0xc);
    piVar1[5] = 0;
    *piVar1 = 0;
    piVar1[7] = 0;
    if (iVar7 == 0) {
      piVar1[1] = 0;
      piVar1[2] = 0;
      piVar1[3] = 0;
    }
    else {
      pSVar2 = operator_new(4);
      Semaphore::Semaphore(pSVar2);
      piVar1[1] = (int)pSVar2;
      pCVar3 = operator_new(4);
      Condition::Condition(pCVar3);
      piVar1[3] = (int)pCVar3;
      pMVar4 = operator_new(4);
      Mutex::Mutex(pMVar4);
      piVar1[2] = (int)pMVar4;
      if (piVar1[3] == 0) {
        LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","connect",0x124,
                 "create mutex failed\n");
        pSVar2 = (Semaphore *)piVar1[1];
        if (pSVar2 != (Semaphore *)0x0) {
          Semaphore::~Semaphore(pSVar2);
          operator_delete(pSVar2,4);
        }
        pCVar3 = (Condition *)piVar1[3];
        if (pCVar3 != (Condition *)0x0) {
          Condition::~Condition(pCVar3);
          operator_delete(pCVar3,4);
        }
        free(*(void **)(this + 8));
        *(undefined4 *)(this + 8) = 0;
        return 0xffffffff;
      }
    }
    iVar7 = 0x65;
    do {
      iVar5 = socket(1,1,0);
      if (iVar5 < 0) {
        LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","connect",0x138,
                 "create socket failed\n");
        *piVar1 = iVar5;
      }
      else {
        __s = *(char **)this;
        memset(local_98,0,0x6e);
        __n = strlen(__s);
        if (__n + 1 < 0x6d) {
          local_98[0].sa_data[0] = '\0';
          memcpy(local_98[0].sa_data + 1,__s,__n);
          local_98[0].sa_family = 1;
          iVar6 = ::connect(iVar5,local_98,__n + 3);
          if (-1 < iVar6) {
            *piVar1 = iVar5;
            iVar7 = setsockopt(iVar5,1,0x15,&local_a0,8);
            if (iVar7 < 0) {
              LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Connection.cpp","connect",0x156,
                       "set send timeout time failed\n");
            }
            if (*(int *)(this + 0xc) == 0) {
              LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Connection.cpp","connect",0x15b,
                       "this connection has not a notifier.\n");
              piVar1[4] = 0;
              return 0;
            }
            this_00 = operator_new(0x14);
            uVar8 = *(undefined4 *)(this + 0xc);
            uVar9 = *(undefined4 *)(this + 0x10);
            Thread::Thread(this_00,(void *)0x0);
            *(int **)(this_00 + 8) = piVar1;
            *(undefined ***)this_00 = &PTR__ConnectionSktWorker_00029e74;
            *(undefined4 *)(this_00 + 0xc) = uVar8;
            *(undefined4 *)(this_00 + 0x10) = uVar9;
            piVar1[4] = (int)this_00;
            Thread::run(this_00,"notifier listener",0x32,-10);
            return 0;
          }
          LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","connect",0x143,
                   "connect failed\n");
          iVar5 = close(iVar5);
          if (iVar5 != 0) {
            LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","connect",0x145,
                     "close failed\n");
          }
        }
        else {
          LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp",
                   "socket_make_sockaddr_un",0x41,"namelen > sun_path\'s size\n");
          LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","connect",0x13c,
                   "socket_make_sockaddr_un failed\n");
          iVar5 = close(iVar5);
          if (iVar5 != 0) {
            LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","connect",0x13e,
                     "close failed\n");
            *piVar1 = -1;
            goto LAB_00014102;
          }
        }
        *piVar1 = -1;
      }
LAB_00014102:
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    if (*(int *)(this + 0xc) != 0) {
      pMVar4 = (Mutex *)piVar1[2];
      if (pMVar4 != (Mutex *)0x0) {
        Mutex::~Mutex(pMVar4);
        operator_delete(pMVar4,4);
      }
      pSVar2 = (Semaphore *)piVar1[1];
      if (pSVar2 != (Semaphore *)0x0) {
        Semaphore::~Semaphore(pSVar2);
        operator_delete(pSVar2,4);
      }
      pCVar3 = (Condition *)piVar1[3];
      if (pCVar3 != (Condition *)0x0) {
        Condition::~Condition(pCVar3);
        operator_delete(pCVar3,4);
      }
    }
    free(*(void **)(this + 8));
    uVar8 = 0xfffffffe;
    *(undefined4 *)(this + 8) = 0;
  }
  return uVar8;
}

Connection * __thiscall
XOSAL::Connection::Connection
          (Connection *this,char *param_1,int param_2,_func_void_void_ptr_uint_void_ptr_int *param_3
          ,void *param_4)

{
  *(char **)this = param_1;
  *(int *)(this + 4) = param_2;
  *(_func_void_void_ptr_uint_void_ptr_int **)(this + 0xc) = param_3;
  *(void **)(this + 0x10) = param_4;
  connect(this);
  return this;
}

ssize_t __thiscall XOSAL::Connection::send(Connection *this,uchar *param_1,int param_2)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;

  piVar5 = *(int **)(this + 8);
  if (piVar5 == (int *)0x0) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","send",0x17b,
             "pSocket is null\n");
    return -1;
  }
  iVar4 = 0;
  do {
    while( true ) {
      sVar1 = ::send(*piVar5,param_1,param_2,0x4000);
      if (0 < sVar1) {
        return sVar1;
      }
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Connection.cpp","send",0x18c,
               "send failed(%d) errno:%s %d, reTry=%d\n",sVar1,pcVar3,*piVar2,iVar4);
      Sleep::sleep(10);
      if (sVar1 == -1) break;
      if (sVar1 != 0) {
        return sVar1;
      }
      iVar4 = iVar4 + 1;
      if (iVar4 == 0xb) {
        return 0;
      }
    }
    if (*piVar2 != 0xb) {
      return -1;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0xb);
  return -1;
}

ssize_t XOSAL::Connection::recv(uchar *param_1,int param_2)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  Mutex *this;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  int iStack_34;
  size_t local_30;
  int iStack_2c;

  piVar4 = *(int **)(param_1 + 8);
  if (piVar4 == (int *)0x0) {
    sVar1 = -1;
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","recv",0x19e,
             "pSocket is null\n");
  }
  else if (*(int *)(param_1 + 0xc) == 0) {
    iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_48 = 0;
    local_38 = 0;
    local_30 = 0;
    uVar6 = 0;
    iStack_34 = iStack_44;
    iStack_2c = iStack_44;
    do {
      sVar1 = ::recv(*piVar4,&local_48,0x20,0x4000);
      if (0 < sVar1) break;
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Connection.cpp","recv",0x1dc,
               "recv failed(%d) errno:%s %d, reTry=%d\n",sVar1,pcVar3,*piVar2,uVar6);
      Sleep::sleep(10);
      if (sVar1 == -1) {
        if (*piVar2 != 0xb) break;
      }
      else if (sVar1 != 0) break;
      uVar6 = uVar6 + 1;
    } while (uVar6 != 0xb);
    if (iStack_44 == 1) {
      while (sVar1 = ::recv(*piVar4,(void *)param_2,local_30,0x4000), sVar1 < 1) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        uVar7 = uVar6;
        LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Connection.cpp","recv",500,
                 "recv failed(%d) errno:%s %d, reTry=%d\n",sVar1,pcVar3,*piVar2,uVar6);
        Sleep::sleep(10);
        if (sVar1 != -1) {
          if (sVar1 == 0) goto LAB_000146a4;
LAB_0001470c:
          piVar2 = __errno_location();
          iVar5 = *piVar2;
LAB_0001466e:
          pcVar3 = strerror(iVar5);
          LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","recv",0x1fc,
                   "recv failed(%d) %s %d\n",sVar1,pcVar3,*piVar2,uVar7);
          goto LAB_0001469c;
        }
        iVar5 = *piVar2;
        if (iVar5 != 0xb) goto LAB_0001466e;
LAB_000146a4:
        if (9 < uVar6) {
          if (sVar1 == 0) {
            return 0;
          }
          goto LAB_0001470c;
        }
        uVar6 = uVar6 + 1;
      }
    }
    else {
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","recv",0x1e4,
               "bad header id(%d)\n",iStack_44);
LAB_0001469c:
      sVar1 = -1;
    }
  }
  else {
    this = (Mutex *)piVar4[2];
    Mutex::lock(this);
    if ((piVar4[5] != 0) ||
       (Condition::wait((Condition *)piVar4[3],(Mutex *)piVar4[2]), piVar4[5] != 0)) {
      iVar5 = 0;
      piVar4[5] = 0;
      do {
        sVar1 = ::recv(*piVar4,(void *)param_2,piVar4[6],0x4000);
        if (0 < sVar1) break;
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Connection.cpp","recv",0x1bf,
                 "recv failed(%d) errno:%s %d, reTry=%d\n",sVar1,pcVar3,*piVar2,iVar5);
        Sleep::sleep(10);
        if (sVar1 == -1) {
          if (*piVar2 != 0xb) {
            Semaphore::signal((Semaphore *)piVar4[1]);
            goto LAB_00014562;
          }
        }
        else if (sVar1 != 0) break;
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0xb);
      Semaphore::signal((Semaphore *)piVar4[1]);
      if (-1 < sVar1) {
        Mutex::unlock(this);
        return sVar1;
      }
LAB_00014562:
      piVar4 = __errno_location();
      pcVar3 = strerror(*piVar4);
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","recv",0x1c8,
               "recv failed(%d) %s %d\n",sVar1,pcVar3,*piVar4);
    }
    sVar1 = -1;
    Mutex::unlock(this);
  }
  return sVar1;
}

undefined4 __thiscall XOSAL::Connection::disconnect(Connection *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  Semaphore *this_00;
  Condition *this_01;
  Mutex *this_02;

  piVar4 = *(int **)(this + 8);
  if (piVar4 == (int *)0x0) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","disconnect",0x20e,
             "pSocket is null\n");
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = *piVar4;
    if (iVar1 < 0) {
      LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/Connection.cpp","disconnect",0x213,
               "0 <= pSocket->mSocket\n");

      exit(-1);
    }
    iVar3 = *(int *)(this + 0xc);
    piVar4[7] = 1;
    if (iVar3 != 0) {
      (**(code **)(*(int *)piVar4[4] + 8))();
      iVar1 = *piVar4;
    }
    shutdown(iVar1,2);
    iVar1 = close(*piVar4);
    if (iVar1 != 0) {
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","disconnect",0x220,
               "close failed\n");
    }
    if (*(int *)(this + 0xc) != 0) {
      Condition::signal((Condition *)piVar4[3]);
      Semaphore::signal((Semaphore *)piVar4[1]);
      Thread::requestExitAndWait((Thread *)piVar4[4]);
      this_00 = (Semaphore *)piVar4[1];
      if (this_00 != (Semaphore *)0x0) {
        Semaphore::~Semaphore(this_00);
        operator_delete(this_00,4);
      }
      this_01 = (Condition *)piVar4[3];
      if (this_01 != (Condition *)0x0) {
        Condition::~Condition(this_01);
        operator_delete(this_01,4);
      }
      this_02 = (Mutex *)piVar4[2];
      if (this_02 != (Mutex *)0x0) {
        Mutex::~Mutex(this_02);
        operator_delete(this_02,4);
      }
      if ((int *)piVar4[4] != (int *)0x0) {
        (**(code **)(*(int *)piVar4[4] + 4))();
      }
    }
    free(*(void **)(this + 8));
    uVar2 = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  return uVar2;
}

Connection * __thiscall XOSAL::Connection::~Connection(Connection *this)

{
  disconnect(this);
  return this;
}

LibraryLoader * __thiscall XOSAL::LibraryLoader::LibraryLoader(LibraryLoader *this,char *param_1)

{
  undefined4 uVar1;

  uVar1 = dlopen(param_1,2);
  *(undefined4 *)this = uVar1;
  return this;
}

void XOSAL::LibraryLoader::getSymbol(char *param_1)

{
  if (*(int *)param_1 == 0) {
    return;
  }
  dlsym();
  return;
}

LibraryLoader * __thiscall XOSAL::LibraryLoader::~LibraryLoader(LibraryLoader *this)

{
  if (*(int *)this != 0) {
    dlclose();
  }
  return this;
}

ListenerSktWorker * __thiscall ListenerSktWorker::~ListenerSktWorker(ListenerSktWorker *this)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int *__ptr;
  undefined4 *puVar5;
  Mutex *this_00;

  *(undefined ***)this = &PTR__ListenerSktWorker_00029ea0;
  puVar1 = *(undefined4 **)(this + 0xc);
  while (puVar1 != (undefined4 *)0x0) {
    iVar4 = *(int *)(this + 8);
    puVar5 = (undefined4 *)*puVar1;
    *puVar1 = 0;
    __ptr = (int *)puVar1[1];
    XOSAL::Mutex::unlock(*(Mutex **)(iVar4 + 0xac));
    iVar4 = epoll_ctl(*(int *)(*(int *)(this + 8) + 0x10),2,*__ptr,(epoll_event *)0x0);
    if (iVar4 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","~ListenerSktWorker",0xdb,
               "epoll_fd failed: %s\n",pcVar3);
    }
    this_00 = (Mutex *)__ptr[0x21];
    if (this_00 != (Mutex *)0x0) {
      XOSAL::Mutex::~Mutex(this_00);
      operator_delete(this_00,4);
    }
    iVar4 = close(*__ptr);
    if (iVar4 != 0) {
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","~ListenerSktWorker",0xdf,
               "close failed\n");
    }
    free((void *)__ptr[0x1e]);
    free(__ptr);
    operator_delete(puVar1,8);
    puVar1 = puVar5;
  }
  free(*(void **)(*(int *)(this + 8) + 0x28));
  *(undefined4 *)(*(int *)(this + 8) + 0x28) = 0;
  XOSAL::Thread::~Thread((Thread *)this);
  return this;
}

undefined4 __thiscall ListenerSktWorker::threadLoop(ListenerSktWorker *this)

{
  int iVar1;
  ssize_t sVar2;
  char *pcVar3;
  Mutex *pMVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;

  piVar14 = *(int **)(this + 8);
  if (piVar14 == (int *)0x0) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","threadLoop",0xf2,
             "als is null\n");
  }
  else {
LAB_00014ada:
    if (*piVar14 == 0) {
      iVar9 = *(int *)(this + 8);
      iVar1 = epoll_wait(*(int *)(iVar9 + 0x10),*(epoll_event **)(iVar9 + 0x28),0x80,0x32);
      iVar6 = *(int *)(this + 8);
      *(int *)(iVar9 + 0x2c) = iVar1;
      iVar1 = *(int *)(iVar6 + 0x2c);
      *(undefined4 *)(iVar6 + 0x30) = 0;
      if (iVar1 != 0) {
        iVar9 = 0;
LAB_00014af8:
        if (iVar9 < iVar1) {
LAB_00014afe:
          uVar8 = *(uint *)(*(int *)(iVar6 + 0x28) + iVar9 * 0x10);
          iVar9 = *(int *)(*(int *)(iVar6 + 0x28) + iVar9 * 0x10 + 8);
          if ((uVar8 & 0x19) == 1) {
            iVar13 = *(int *)(iVar6 + 0xc);
            if (iVar9 == iVar13) {
              *(int *)(iVar6 + 0x30) = *(int *)(iVar6 + 0x30) + 1;
              piVar7 = calloc(0x88,1);
              if (piVar7 == (int *)0x0) {
                LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","createConn",
                         0x1c6,"malloc per conn buffer failed\n");
LAB_00014de2:
                LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","threadLoop",
                         0x109,"create fd(%d) conn failed\n",iVar13);
              }
              else {
                pMVar4 = operator_new(4);
                XOSAL::Mutex::Mutex(pMVar4);
                piVar7[0x21] = (int)pMVar4;
                piVar7[0x1f] = 0x400;
                pvVar5 = malloc(0x400);
                piVar7[0x20] = 0;
                piVar7[0x1e] = (int)pvVar5;
                if (pvVar5 == (void *)0x0) {
                  LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","createConn",
                           0x1d3,"alloc read buffer failed\n");
                  pMVar4 = (Mutex *)piVar7[0x21];
                  if (pMVar4 != (Mutex *)0x0) {
                    XOSAL::Mutex::~Mutex(pMVar4);
                    operator_delete(pMVar4,4);
                  }
LAB_00014ddc:
                  free(piVar7);
                  goto LAB_00014de2;
                }
                iVar1 = accept(*(int *)(*(int *)(this + 8) + 0xc),(sockaddr *)(piVar7 + 1),
                               (socklen_t *)(piVar7 + 0x1d));
                *piVar7 = iVar1;
                if (iVar1 < 0) {
                  piVar12 = __errno_location();
                  if (*piVar12 != 0xb) {
                    pcVar3 = strerror(*piVar12);
                    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","createConn"
                             ,0x1ed,"accept error errno: %s\n",pcVar3);
                    pMVar4 = (Mutex *)piVar7[0x21];
                    if (pMVar4 != (Mutex *)0x0) {
                      XOSAL::Mutex::~Mutex(pMVar4);
                      operator_delete(pMVar4,4);
                    }
                    free((void *)piVar7[0x1e]);
                    goto LAB_00014ddc;
                  }
                }
                else {
                  *(int *)(*(int *)(this + 8) + 0x20) = iVar1;
                  iVar1 = *(int *)(this + 8);
                  *(undefined4 *)(iVar1 + 0x18) = 0x80000001;
                  while (iVar1 = epoll_ctl(*(int *)(iVar1 + 0x10),1,*piVar7,
                                           (epoll_event *)(iVar1 + 0x18)), iVar1 < 0) {
                    piVar12 = __errno_location();
                    pcVar3 = strerror(*piVar12);
                    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","createConn"
                             ,0x1e4,"epoll_fd failed: %s\n",pcVar3);
                    usleep(50000);
                    iVar1 = *(int *)(this + 8);
                  }
                }
                XOSAL::Mutex::lock(*(Mutex **)(*(int *)(this + 8) + 0xac));
                puVar11 = *(undefined4 **)(this + 0xc);
                if (*(undefined4 **)(this + 0xc) == (undefined4 *)0x0) {
                  puVar11 = operator_new(8);
                  *(undefined4 **)(this + 0xc) = puVar11;
                  *puVar11 = 0;
                  puVar11[1] = piVar7;
                }
                else {
                  do {
                    puVar10 = puVar11;
                    puVar11 = (undefined4 *)*puVar10;
                  } while (puVar11 != (undefined4 *)0x0);
                  puVar11 = operator_new(8);
                  *puVar11 = 0;
                  puVar11[1] = piVar7;
                  *puVar10 = puVar11;
                }
                XOSAL::Mutex::unlock(*(Mutex **)(*(int *)(this + 8) + 0xac));
                (*(code *)piVar14[2])(piVar14[1],piVar7,0,0,0);
              }
              goto LAB_00014b60;
            }
            if (-1 < (int)(uVar8 << 0x1f)) goto code_r0x00014b74;
            *(int *)(iVar6 + 0x30) = *(int *)(iVar6 + 0x30) + 1;
            if (iVar9 < 0) goto LAB_00014c5a;
            XOSAL::Mutex::lock(*(Mutex **)(iVar6 + 0xac));
            piVar7 = *(int **)(this + 0xc);
            goto joined_r0x00014b96;
          }
          if (((int)(uVar8 << 0x1c) < 0) || ((int)(uVar8 << 0x1b) < 0)) {
            *(int *)(iVar6 + 0x30) = *(int *)(iVar6 + 0x30) + 1;
          }
          else {
            LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","getEvent",0x199,
                     "epoll error curEvents:%u\n",uVar8);
            *(int *)(*(int *)(this + 8) + 0x30) = *(int *)(*(int *)(this + 8) + 0x30) + 1;
          }
          if (-1 < iVar9) {
            XOSAL::Mutex::lock(*(Mutex **)(*(int *)(this + 8) + 0xac));
            for (piVar7 = *(int **)(this + 0xc); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
              piVar12 = (int *)piVar7[1];
              if (iVar9 == *piVar12) {
                XOSAL::Mutex::unlock(*(Mutex **)(*(int *)(this + 8) + 0xac));
                (*(code *)piVar14[2])(piVar14[1],piVar12,1,0,0);
                goto LAB_00014b60;
              }
            }
            XOSAL::Mutex::unlock(*(Mutex **)(*(int *)(this + 8) + 0xac));
          }
          LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","threadLoop",0x116,
                   "found fd(%d) conn failed\n",iVar9);
          goto LAB_00014b60;
        }
      }
      goto LAB_00014ada;
    }
  }
  return 0;
code_r0x00014b74:
  iVar9 = *(int *)(iVar6 + 0x30) + 1;
  *(int *)(iVar6 + 0x30) = iVar9;
  if (iVar1 <= iVar9) goto LAB_00014ada;
  goto LAB_00014afe;
joined_r0x00014b96:
  if (piVar7 == (int *)0x0) goto LAB_00014c50;
  piVar12 = (int *)piVar7[1];
  if (iVar9 == *piVar12) {
    iVar1 = 0xb;
    XOSAL::Mutex::unlock(*(Mutex **)(*(int *)(this + 8) + 0xac));
    sVar2 = recv(*piVar12,(void *)piVar12[0x1e],piVar12[0x1f],0x4000);
    goto LAB_00014c1a;
  }
  piVar7 = (int *)*piVar7;
  goto joined_r0x00014b96;
LAB_00014c1a:
  if (sVar2 == -1) {
    piVar7 = __errno_location();
    iVar6 = *piVar7;
    if (iVar6 != 0xb) goto LAB_00014c28;
  }
  else if (sVar2 != 0) goto LAB_00014e2c;
  iVar1 = iVar1 + -1;
  if (iVar1 == 0) goto LAB_00014e2c;
  sVar2 = recv(*piVar12,(void *)piVar12[0x1e],piVar12[0x1f],0x4000);
  piVar7 = __errno_location();
  pcVar3 = strerror(*piVar7);
  LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","threadLoop",0x125,
           "recv error: %s\n",pcVar3);
  goto LAB_00014c1a;
LAB_00014e2c:
  if (sVar2 < 1) {
    piVar7 = __errno_location();
    iVar6 = *piVar7;
LAB_00014c28:
    pcVar3 = strerror(iVar6);
    LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Listener.cpp","threadLoop",0x130,
             "read data failed: %s\n",pcVar3);
  }
  else {
    iVar1 = piVar14[1];
    piVar12[0x20] = sVar2;
    (*(code *)piVar14[2])(iVar1,piVar12,2,piVar12[0x1e],sVar2);
  }
LAB_00014b60:
  iVar6 = *(int *)(this + 8);
  iVar1 = *(int *)(iVar6 + 0x2c);
  iVar9 = *(int *)(iVar6 + 0x30);
  goto LAB_00014af8;
LAB_00014c50:
  XOSAL::Mutex::unlock(*(Mutex **)(*(int *)(this + 8) + 0xac));
LAB_00014c5a:
  LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","threadLoop",0x135,
           "found fd(%d) conn failed\n",iVar9);
  goto LAB_00014b60;
}

ListenerSktWorker * __thiscall ListenerSktWorker::~ListenerSktWorker(ListenerSktWorker *this)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  int *__ptr;
  Mutex *this_00;

  *(undefined ***)this = &PTR__ListenerSktWorker_00029ea0;
  puVar1 = *(undefined4 **)(this + 0xc);
  while (puVar1 != (undefined4 *)0x0) {
    iVar4 = *(int *)(this + 8);
    puVar5 = (undefined4 *)*puVar1;
    *puVar1 = 0;
    __ptr = (int *)puVar1[1];
    XOSAL::Mutex::unlock(*(Mutex **)(iVar4 + 0xac));
    iVar4 = epoll_ctl(*(int *)(*(int *)(this + 8) + 0x10),2,*__ptr,(epoll_event *)0x0);
    if (iVar4 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","~ListenerSktWorker",0xdb,
               "epoll_fd failed: %s\n",pcVar3);
    }
    this_00 = (Mutex *)__ptr[0x21];
    if (this_00 != (Mutex *)0x0) {
      XOSAL::Mutex::~Mutex(this_00);
      operator_delete(this_00,4);
    }
    iVar4 = close(*__ptr);
    if (iVar4 != 0) {
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","~ListenerSktWorker",0xdf,
               "close failed\n");
    }
    free((void *)__ptr[0x1e]);
    free(__ptr);
    operator_delete(puVar1,8);
    puVar1 = puVar5;
  }
  free(*(void **)(*(int *)(this + 8) + 0x28));
  *(undefined4 *)(*(int *)(this + 8) + 0x28) = 0;
  XOSAL::Thread::~Thread((Thread *)this);
  operator_delete(this,0x10);
  return this;
}

char * XOSAL::Listener::msgName(int param_1)

{
  switch(param_1) {
  case 0:
    return "connected";
  case 1:
    return "disconnected";
  case 2:
    return "recv";
  case 3:
    return "send";
  default:
    return "unknown";
  }
}

void __thiscall XOSAL::Listener::Listener(Listener *this,char *param_1,int param_2)

{
  *(char **)this = param_1;
  *(int *)(this + 4) = param_2;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}

void __thiscall XOSAL::Listener::~Listener(Listener *this)

{
  if (*(int *)(this + 8) != 0) {
    LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/Listener.cpp","~Listener",0x249,
             "NULL == m_priv\n");

    exit(-1);
  }
  return;
}

void __thiscall
XOSAL::Listener::setMsgCbk
          (Listener *this,_func_void_void_ptr_void_ptr_int_uchar_ptr_int *param_1,void *param_2)

{
  if (*(int *)(this + 8) == 0) {
    *(_func_void_void_ptr_void_ptr_int_uchar_ptr_int **)(this + 0xc) = param_1;
    *(void **)(this + 0x10) = param_2;
    return;
  }
  LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","setMsgCbk",0x252,
           "als is not null\n");
  return;
}

undefined4 __thiscall XOSAL::Listener::run(Listener *this)

{
  undefined4 *puVar1;
  Mutex *this_00;
  int iVar2;
  size_t __n;
  int iVar3;
  Thread *this_01;
  void *pvVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  sockaddr local_98 [7];

  local_a0 = 10;
  uStack_9c = 0;
  puVar1 = malloc(0xb0);
  *(undefined4 **)(this + 8) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","run",0x266,
             "Alloc Skt failed\n");
    return 0xfffffffd;
  }
  memset(puVar1 + 3,0,0xa4);
  uVar6 = *(undefined4 *)(this + 0xc);
  uVar7 = *(undefined4 *)(this + 0x10);
  *puVar1 = 0;
  puVar1[1] = uVar7;
  puVar1[2] = uVar6;
  this_00 = operator_new(4);
  Mutex::Mutex(this_00);
  puVar1[0x2b] = this_00;
  iVar2 = socket(1,1,0);
  if (-1 < iVar2) {
    pcVar9 = *(char **)this;
    memset(local_98,0,0x6e);
    __n = strlen(pcVar9);
    if (__n + 1 < 0x6d) {
      local_98[0].sa_data[0] = '\0';
      memcpy(local_98[0].sa_data + 1,pcVar9,__n);
      local_98[0].sa_family = 1;
      unlink(local_98[0].sa_data);
      local_a4 = 1;
      iVar3 = setsockopt(iVar2,1,2,&local_a4,4);
      if (iVar3 < 0) {
        LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp",
                 "socket_local_server_bind",0x6b,"set reuse address failed\n");
      }
      else {
        iVar3 = bind(iVar2,local_98,__n + 3);
        if (-1 < iVar3) {
          iVar3 = listen(iVar2,4);
          if (-1 < iVar3) {
            iVar3 = setsockopt(iVar2,1,0x14,&local_a0,8);
            if (iVar3 < 0) {
              LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Listener.cpp","run",0x290,
                       "set recive timeout failed\n");
            }
            iVar3 = setsockopt(iVar2,1,0x15,&local_a0,8);
            if (iVar3 < 0) {
              LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Listener.cpp","run",0x295,
                       "set send timeout failed\n");
            }
            puVar1[3] = iVar2;
            this_01 = operator_new(0x10);
            Thread::Thread(this_01,(void *)0x0);
            *(undefined4 **)(this_01 + 8) = puVar1;
            *(undefined ***)this_01 = &PTR__ListenerSktWorker_00029ea0;
            *(undefined4 *)(this_01 + 0xc) = 0;
            puVar8 = puVar1;
            while ((int)puVar8[4] < 1) {
              iVar2 = epoll_create(0x80);
              puVar8[4] = iVar2;
              puVar8 = *(undefined4 **)(this_01 + 8);
              if (0 < (int)puVar8[4]) break;
              piVar5 = __errno_location();
              pcVar9 = strerror(*piVar5);
              LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp",
                       "ListenerSktWorker",0xac,"epoll_create failed: %s\n",pcVar9);
              usleep(50000);
              puVar8 = *(undefined4 **)(this_01 + 8);
            }
            puVar8[8] = puVar8[3];
            iVar2 = *(int *)(this_01 + 8);
            *(undefined4 *)(iVar2 + 0x18) = 0x80002019;
            while (iVar2 = epoll_ctl(*(int *)(iVar2 + 0x10),1,*(int *)(iVar2 + 0xc),
                                     (epoll_event *)(iVar2 + 0x18)), iVar2 < 0) {
              piVar5 = __errno_location();
              pcVar9 = strerror(*piVar5);
              LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp",
                       "ListenerSktWorker",0xbc,"epoll_fd failed: %s\n",pcVar9);
              usleep(50000);
              iVar2 = *(int *)(this_01 + 8);
            }
            iVar2 = *(int *)(this_01 + 8);
            pvVar4 = calloc(0x80,0x10);
            *(void **)(iVar2 + 0x28) = pvVar4;
            puVar1[0x2a] = this_01;
            Thread::run(this_01,"listener",-1,-10);
            return 0;
          }
          iVar2 = close(iVar2);
          if (iVar2 != 0) {
            LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","run",0x288,
                     "close failed\n");
          }
          goto LAB_00015448;
        }
      }
    }
    iVar2 = close(iVar2);
    if (iVar2 != 0) {
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","run",0x27f,
               "close failed\n");
    }
  }
LAB_00015448:
  free(*(void **)(this + 8));
  return 0xfffffffd;
}

undefined4 __thiscall XOSAL::Listener::stall(Listener *this)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  Thread *this_00;
  int *__ptr;
  Mutex *pMVar8;

  puVar5 = *(undefined4 **)(this + 8);
  if (puVar5 == (undefined4 *)0x0) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","stall",0x2a8,
             "skt is null\n");
    uVar2 = 0xffffffff;
  }
  else {
    *puVar5 = 1;
    (**(code **)(*(int *)puVar5[0x2a] + 8))();
    if ((int)puVar5[3] < 0) {
      LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/Listener.cpp","stall",0x2ae,
               "0 <= als->skt_fd\n");

      exit(-1);
    }
    shutdown(puVar5[3],2);
    iVar1 = close(puVar5[3]);
    if (iVar1 != 0) {
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","stall",0x2b3,
               "close failed\n");
    }
    Thread::requestExitAndWait((Thread *)puVar5[0x2a]);
    this_00 = (Thread *)puVar5[0x2a];
    if (this_00 != (Thread *)0x0) {
      if (*(code **)(*(int *)this_00 + 4) == ListenerSktWorker::~ListenerSktWorker) {
        *(undefined ***)this_00 = &PTR__ListenerSktWorker_00029ea0;
        if (*(undefined4 **)(this_00 + 0xc) != (undefined4 *)0x0) {
          puVar6 = *(undefined4 **)(this_00 + 0xc);
          do {
            iVar1 = *(int *)(this_00 + 8);
            puVar7 = (undefined4 *)*puVar6;
            *puVar6 = 0;
            __ptr = (int *)puVar6[1];
            Mutex::unlock(*(Mutex **)(iVar1 + 0xac));
            iVar1 = epoll_ctl(*(int *)(*(int *)(this_00 + 8) + 0x10),2,*__ptr,(epoll_event *)0x0);
            if (iVar1 < 0) {
              piVar3 = __errno_location();
              pcVar4 = strerror(*piVar3);
              LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp",
                       "~ListenerSktWorker",0xdb,"epoll_fd failed: %s\n",pcVar4);
            }
            pMVar8 = (Mutex *)__ptr[0x21];
            if (pMVar8 != (Mutex *)0x0) {
              Mutex::~Mutex(pMVar8);
              operator_delete(pMVar8,4);
            }
            iVar1 = close(*__ptr);
            if (iVar1 != 0) {
              LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp",
                       "~ListenerSktWorker",0xdf,"close failed\n");
            }
            free((void *)__ptr[0x1e]);
            free(__ptr);
            operator_delete(puVar6,8);
            puVar6 = puVar7;
          } while (puVar7 != (undefined4 *)0x0);
        }
        free(*(void **)(*(int *)(this_00 + 8) + 0x28));
        *(undefined4 *)(*(int *)(this_00 + 8) + 0x28) = 0;
        Thread::~Thread(this_00);
        operator_delete(this_00,0x10);
      }
      else {
        (**(code **)(*(int *)this_00 + 4))(this_00);
      }
    }
    pMVar8 = (Mutex *)puVar5[0x2b];
    puVar5[0x2a] = 0;
    if (pMVar8 != (Mutex *)0x0) {
      Mutex::~Mutex(pMVar8);
      operator_delete(pMVar8,4);
    }
    puVar5[0x2b] = 0;
    free(*(void **)(this + 8));
    uVar2 = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  return uVar2;
}

int __thiscall XOSAL::Listener::response(Listener *this,void *param_1,uchar *param_2,int param_3)

{
  ssize_t sVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined8 uStack_28;
  int local_20;
  undefined4 uStack_1c;

  if (*(int *)(this + 8) == 0) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","response",0x2cf,
             "skt is null\n");
    iVar2 = -1;
  }
  else if (param_1 == (void *)0x0) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","response",0x2d4,
             "opaque is null\n");
    iVar2 = -2;
  }
  else {
    uStack_28._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_28._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_2c = 0;
    local_38 = 0x112233;
    local_20 = 0;
    local_34 = 1;
    uStack_30 = 0;
    uStack_1c = (undefined4)uStack_28;
    uStack_28 = SystemTime::getUs();
    local_20 = param_3;
    Mutex::lock(*(Mutex **)((int)param_1 + 0x84));
    sVar1 = send(*(int *)param_1,&local_38,0x20,0);
    if (sVar1 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","response",0x2e2,
               "send header error: %s\n",pcVar4);
      Mutex::unlock(*(Mutex **)((int)param_1 + 0x84));
      iVar2 = -3;
    }
    else {
      sVar1 = send(*(int *)param_1,param_2,param_3,0);
      if (sVar1 < 0) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","response",0x2e9,
                 "send data error: %s\n",pcVar4);
        Mutex::unlock(*(Mutex **)((int)param_1 + 0x84));
        iVar2 = -3;
      }
      else {
        Mutex::unlock(*(Mutex **)((int)param_1 + 0x84));
        iVar2 = sVar1 + 0x20;
      }
    }
  }
  return iVar2;
}

ssize_t __thiscall XOSAL::Listener::notify(Listener *this,void *param_1,uint param_2,uint param_3)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined8 uStack_20;
  uint local_18;
  undefined4 uStack_14;

  if (*(int *)(this + 8) == 0) {
    sVar1 = -1;
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","notify",0x2fb,
             "skt is null\n");
  }
  else if (param_1 == (void *)0x0) {
    sVar1 = -2;
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","notify",0x300,
             "opaque is null\n");
  }
  else {
    uStack_20._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_20._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_24 = 0;
    local_2c = 0;
    local_18 = 0;
    local_30 = 0x112233;
    local_28 = param_2;
    uStack_14 = (undefined4)uStack_20;
    uStack_20 = SystemTime::getUs();
    local_18 = param_3;
    Mutex::lock(*(Mutex **)((int)param_1 + 0x84));
    sVar1 = send(*(int *)param_1,&local_30,0x20,0);
    if (sVar1 < 0) {
      piVar2 = __errno_location();
      sVar1 = -3;
      pcVar3 = strerror(*piVar2);
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","notify",0x30e,
               "send error: %s\n",pcVar3);
      Mutex::unlock(*(Mutex **)((int)param_1 + 0x84));
    }
    else {
      Mutex::unlock(*(Mutex **)((int)param_1 + 0x84));
    }
  }
  return sVar1;
}

ssize_t __thiscall
XOSAL::Listener::notify(Listener *this,void *param_1,uint param_2,void *param_3,int param_4)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined8 uStack_20;
  int local_18;
  undefined4 uStack_14;

  if (*(int *)(this + 8) == 0) {
    sVar1 = -1;
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","notify",799,"skt is null\n"
            );
  }
  else if (param_1 == (void *)0x0) {
    sVar1 = -2;
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","notify",0x324,
             "opaque is null\n");
  }
  else if (param_4 < 0x100) {
    uStack_20._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_20._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_24 = 0;
    local_2c = 2;
    local_18 = 0;
    local_30 = 0x112233;
    local_28 = param_2;
    uStack_14 = (undefined4)uStack_20;
    uStack_20 = SystemTime::getUs();
    local_18 = param_4;
    Mutex::lock(*(Mutex **)((int)param_1 + 0x84));
    sVar1 = send(*(int *)param_1,&local_30,0x20,0);
    if (sVar1 < 0) {
      piVar2 = __errno_location();
      sVar1 = -3;
      pcVar3 = strerror(*piVar2);
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","notify",0x337,
               "send error: %s\n",pcVar3);
      Mutex::unlock(*(Mutex **)((int)param_1 + 0x84));
    }
    else {
      sVar1 = send(*(int *)param_1,param_3,param_4,0);
      if (sVar1 < 0) {
        piVar2 = __errno_location();
        sVar1 = -3;
        pcVar3 = strerror(*piVar2);
        LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","notify",0x33e,
                 "send data error: %s\n",pcVar3);
        Mutex::unlock(*(Mutex **)((int)param_1 + 0x84));
      }
      else {
        Mutex::unlock(*(Mutex **)((int)param_1 + 0x84));
      }
    }
  }
  else {
    sVar1 = -2;
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","notify",0x329,
             "notify data too large(%d), max is %d\n",param_4,0x100);
  }
  return sVar1;
}

undefined4 __thiscall XOSAL::Listener::closeClient(Listener *this,void *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  Mutex *this_00;
  int *__ptr;
  int iVar8;

  if ((param_1 == (void *)0x0) || (*(int *)(this + 8) == 0)) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","closeClient",0x34c,
             "opaque is null\n");
    uVar1 = 0xfffffffe;
  }
  else {
    iVar7 = *(int *)(*(int *)(this + 8) + 0xa8);
    iVar8 = *(int *)param_1;
    Mutex::lock(*(Mutex **)(*(int *)(iVar7 + 8) + 0xac));
    if (*(undefined4 **)(iVar7 + 0xc) != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
      puVar6 = *(undefined4 **)(iVar7 + 0xc);
      do {
        __ptr = (int *)puVar6[1];
        puVar5 = (undefined4 *)*puVar6;
        if (iVar8 == *__ptr) {
          if (puVar4 == (undefined4 *)0x0) {
            *(undefined4 **)(iVar7 + 0xc) = puVar5;
          }
          else {
            *puVar4 = puVar5;
          }
          iVar8 = *(int *)(iVar7 + 8);
          *puVar6 = 0;
          Mutex::unlock(*(Mutex **)(iVar8 + 0xac));
          iVar7 = epoll_ctl(*(int *)(*(int *)(iVar7 + 8) + 0x10),2,*__ptr,(epoll_event *)0x0);
          if (iVar7 < 0) {
            piVar2 = __errno_location();
            pcVar3 = strerror(*piVar2);
            LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","destroyConn",0x168,
                     "epoll_fd failed: %s\n",pcVar3);
            usleep(50000);
          }
          this_00 = (Mutex *)__ptr[0x21];
          if (this_00 != (Mutex *)0x0) {
            Mutex::~Mutex(this_00);
            operator_delete(this_00,4);
          }
          iVar7 = close(*__ptr);
          if (iVar7 != 0) {
            LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","destroyConn",0x16d,
                     "close failed\n");
          }
          free((void *)__ptr[0x1e]);
          free(__ptr);
          operator_delete(puVar6,8);
          return 0;
        }
        puVar4 = puVar6;
        puVar6 = puVar5;
      } while (puVar5 != (undefined4 *)0x0);
    }
    Mutex::unlock(*(Mutex **)(*(int *)(iVar7 + 8) + 0xac));
    LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Listener.cpp","destroyConn",0x178,
             "fd(%d) cant be found in Conn list\n",iVar8);
    uVar1 = 0;
  }
  return uVar1;
}

void FUN_00015ee8(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsnprintf(&DAT_0002a38c,0x3f,param_1,&uStack_c);
  return;
}

void LogInit(char *param_1)

{
  int iVar1;

  if (DAT_0002a4cc == (FILE *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0002a374);
    DAT_0002a4cc = fopen64(param_1,"wb+");
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0002a374);
    iVar1 = pthread_create((pthread_t *)&DAT_0002a218,(pthread_attr_t *)0x0,
                           (__start_routine *)&LAB_00015e18_1,(void *)0x0);
    if (iVar1 != 0) {
      puts("pthread create error");
      return;
    }
  }
  return;
}

void LogPrint(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,char *param_6,...)

{
  int iVar1;
  undefined1 uStack00000008;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_0002a21c);
  if (param_6 != (char *)0x0) {
    vsnprintf(&DAT_0002a3cc,0xff,param_6,&uStack00000008);
  }
  if (param_1 != (char *)0x0) {
    FUN_00015ee8(param_1,param_2,param_3,param_4,param_5);
  }
  if (DAT_0002a4cc == (FILE *)0x0) {
    printf("%s%s",&DAT_0002a38f,&DAT_0002a3cc);
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0002a374);
    iVar1 = fseek(DAT_0002a4cc,DAT_0002a4d4,0);
    if (iVar1 < 0) {
      puts("log2file seek failed");
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0002a374);
    }
    else {
      fprintf(DAT_0002a4cc,"%s%s",&DAT_0002a38c,&DAT_0002a3cc);
      DAT_0002a4d4 = ftell(DAT_0002a4cc);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0002a374);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0002a21c);
  return;
}

Mutex * __thiscall XOSAL::Mutex::Mutex(Mutex *this)

{
  pthread_mutex_t *__mutex;

  __mutex = calloc(0x18,1);
  *(__pthread_mutex_s **)this = &__mutex->__data;
  if (__mutex == (pthread_mutex_t *)0x0) {
    LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/Mutex.cpp","Mutex",0x1a,"NULL != mMutex\n"
            );

    exit(-1);
  }
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  return this;
}

Mutex * __thiscall XOSAL::Mutex::Mutex(Mutex *this,char *param_1)

{
  pthread_mutex_t *__mutex;

  __mutex = calloc(0x18,1);
  *(__pthread_mutex_s **)this = &__mutex->__data;
  if (__mutex == (pthread_mutex_t *)0x0) {
    LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/Mutex.cpp","Mutex",0x22,"NULL != mMutex\n"
            );

    exit(-1);
  }
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  return this;
}

Mutex * __thiscall XOSAL::Mutex::~Mutex(Mutex *this)

{
  pthread_mutex_destroy(*(pthread_mutex_t **)this);
  free(*(void **)this);
  return this;
}

int __thiscall XOSAL::Mutex::lock(Mutex *this)

{
  int iVar1;

  iVar1 = pthread_mutex_lock(*(pthread_mutex_t **)this);
  return -iVar1;
}

void __thiscall XOSAL::Mutex::unlock(Mutex *this)

{
  pthread_mutex_unlock(*(pthread_mutex_t **)this);
  return;
}

int __thiscall XOSAL::Mutex::tryLock(Mutex *this)

{
  int iVar1;

  iVar1 = pthread_mutex_trylock(*(pthread_mutex_t **)this);
  return -iVar1;
}

Semaphore * __thiscall XOSAL::Semaphore::Semaphore(Semaphore *this)

{
  sem_t *__sem;
  int iVar1;

  __sem = calloc(0x10,1);
  *(char **)this = __sem->__size;
  if (__sem == (sem_t *)0x0) {
    LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/Semaphore.cpp","Semaphore",0x21,
             "NULL != mSem\n");

    exit(-1);
  }
  iVar1 = sem_init(__sem,0,0);
  if (iVar1 == -1) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Semaphore.cpp","Semaphore",0x25,
             "init sem failed\n");
    return this;
  }
  return this;
}

Semaphore * __thiscall XOSAL::Semaphore::~Semaphore(Semaphore *this)

{
  sem_destroy(*(sem_t **)this);
  free(*(void **)this);
  return this;
}

int __thiscall XOSAL::Semaphore::wait(Semaphore *this)

{
  int iVar1;

  iVar1 = sem_wait(*(sem_t **)this);
  return -iVar1;
}

undefined4 __thiscall XOSAL::Semaphore::wait(Semaphore *this,long param_1)

{
  int iVar1;
  int *piVar2;
  int extraout_r2;
  undefined4 uVar3;
  undefined4 uVar4;
  timespec local_20;

  uVar3 = (undefined4)((longlong)param_1 * 1000000);
  uVar4 = (undefined4)((ulonglong)((longlong)param_1 * 1000000) >> 0x20);
  iVar1 = clock_gettime(0,&local_20);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Semaphore.cpp","wait",0x40,
             "get time failed(%d)\n",*piVar2);
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = __aeabi_ldivmod(uVar3,uVar4,1000000000,0);
    iVar1 = local_20.tv_sec + iVar1;
    local_20.tv_sec = iVar1;
    __aeabi_ldivmod(uVar3,uVar4,1000000000,0);
    local_20.tv_nsec = extraout_r2 + local_20.tv_nsec;
    if (999999999 < local_20.tv_nsec) {
      local_20.tv_sec = iVar1 + 1;
      local_20.tv_nsec = local_20.tv_nsec + -1000000000;
    }
    iVar1 = sem_timedwait(*(sem_t **)this,&local_20);
    if (iVar1 == -1) {
      piVar2 = __errno_location();
      LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Semaphore.cpp","wait",0x4f,
               "timeout errno=%d\n",*piVar2);
      if (*piVar2 == 0x6e) {
        return 0xffffff92;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}

void __thiscall XOSAL::Semaphore::signal(Semaphore *this)

{
  int iVar1;
  int *piVar2;
  int local_c;

  local_c = 0;
  iVar1 = sem_getvalue(*(sem_t **)this,&local_c);
  if (((iVar1 == 0) && (local_c < 1)) && (iVar1 = sem_post(*(sem_t **)this), iVar1 == -1)) {
    piVar2 = __errno_location();
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Semaphore.cpp","signal",0x65,
             "sem_post failed errno=%d\n",*piVar2);
  }
  return;
}

void __thiscall XOSAL::Semaphore::post(Semaphore *this)

{
  int iVar1;
  int *piVar2;

  iVar1 = sem_post(*(sem_t **)this);
  if (iVar1 == -1) {
    piVar2 = __errno_location();
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Semaphore.cpp","post",0x6f,
             "sem_post failed errno=%d\n",*piVar2);
    return;
  }
  return;
}

ShareMemory * __thiscall
XOSAL::ShareMemory::ShareMemory(ShareMemory *this,uchar *param_1,int param_2,bool param_3)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;

  *this = (ShareMemory)0x1;
  this[0x28] = (ShareMemory)0x1;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar1 = open64("/dev/mem",2);
  *(int *)(this + 0x2c) = iVar1;
  if (iVar1 < 0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0x7b,
             "open %s failed\n","/dev/mem");
    *(undefined4 *)(this + 0x2c) = 0xffffffff;
    return this;
  }
  iVar1 = open64("/dev/cache",2);
  *(int *)(this + 0x30) = iVar1;
  if (iVar1 < 0) {
    iVar1 = close(*(int *)(this + 0x2c));
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0x83,
               "close failed\n");
    }
    *(undefined4 *)(this + 0x2c) = 0xffffffff;
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0x85,
             "open %s failed\n","/dev/cache");
    return this;
  }
  iVar1 = getpagesize();
  uVar3 = iVar1 - 1U & (uint)param_1;
  pvVar2 = mmap64((void *)0x0,(iVar1 - 1U) + param_2 + uVar3 & -iVar1,3,0x2001,*(int *)(this + 0x2c)
                  ,(ulonglong)(-iVar1 & (uint)param_1));
  if (pvVar2 == (void *)0xffffffff) {
    *(undefined4 *)(this + 0x1c) = 0;
  }
  else {
    iVar1 = (int)pvVar2 + uVar3;
    *(int *)(this + 0x1c) = iVar1;
    if (iVar1 != 0) {
      *(int *)(this + 0x20) = param_2;
      *(undefined4 *)(this + 4) = 1;
      *(uchar **)(this + 0xc) = param_1;
      *(int *)(this + 0x10) = param_2;
      *(undefined4 *)(this + 0x14) = 0xffffffff;
      *(undefined4 *)(this + 0x18) = 0xffffffff;
      *(undefined4 *)(this + 8) = 0x18;
      return this;
    }
  }
  iVar1 = close(*(int *)(this + 0x2c));
  if (iVar1 != 0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0x8d,
             "close failed\n");
  }
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  iVar1 = close(*(int *)(this + 0x30));
  if (iVar1 != 0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0x90,
             "close failed\n");
  }
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0x92,
           "map phys mem failed\n");
  return this;
}

ShareMemory * __thiscall XOSAL::ShareMemory::ShareMemory(ShareMemory *this,int param_1,bool param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;

  uVar1 = getpagesize();
  *this = (ShareMemory)0x0;
  this[0x28] = (ShareMemory)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  iVar6 = 0x201;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  while (iVar2 = shmget(0,param_1 + -1 + uVar1 & ~uVar1,0x1b6), iVar2 == -1) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    if ((iVar2 != 0x11) || (iVar6 = iVar6 + -1, iVar6 == 0)) goto LAB_0001672a;
    pcVar5 = strerror(0x11);
    LogPrint("<2>[xxxxxxxxxx][%s %s %s %d] WRN: ","","src/ShareMemory.cpp","ShareMemory",0xd0,
             "sharedKey(%u) is exist.  (errno=%d/%s)\n",0,0x11,pcVar5);
  }
  pvVar3 = shmat(iVar2,(void *)0x0,0);
  if (pvVar3 != (void *)0xffffffff) {
    *(void **)(this + 0x1c) = pvVar3;
    *(int *)(this + 0x10) = param_1;
    *(int *)(this + 0x18) = iVar2;
    *(int *)(this + 0x20) = param_1;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    this[0x28] = (ShareMemory)0x0;
    *this = (ShareMemory)0x0;
    *(undefined4 *)(this + 8) = 0x18;
    return this;
  }
  LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",200,
           "mmap for %d Failed\n",iVar2);
  iVar6 = shmctl(iVar2,0,(shmid_ds *)0x0);
  if (iVar6 == -1) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0xcb,
             "delete for %d failed\n",*(undefined4 *)(this + 0x18));
    piVar4 = __errno_location();
    iVar2 = *piVar4;
  }
  else {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
  }
LAB_0001672a:
  pcVar5 = strerror(iVar2);
  LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0xd3,
           "malloc for sharedKey(%u) failed(errno=%d/%s)\n",0,iVar2,pcVar5);
  return this;
}

ShareMemory * __thiscall
XOSAL::ShareMemory::ShareMemory(ShareMemory *this,Info_t *param_1,bool param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;

  *this = (ShareMemory)0x0;
  this[0x28] = (ShareMemory)0x1;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  if (param_1 != (Info_t *)0x0) {
    if (*(int *)param_1 == 0) {
      pvVar4 = shmat(*(int *)(param_1 + 0x14),(void *)0x0,0);
      if (pvVar4 != (void *)0xffffffff) {
        uVar8 = *(undefined4 *)(param_1 + 0xc);
        uVar7 = *(undefined4 *)param_1;
        uVar10 = *(undefined4 *)(param_1 + 4);
        *this = (ShareMemory)0x0;
        *(void **)(this + 0x1c) = pvVar4;
        uVar9 = *(undefined4 *)(param_1 + 8);
        uVar6 = *(undefined4 *)(param_1 + 0x10);
        uVar5 = *(undefined4 *)(param_1 + 0x14);
        *(undefined4 *)(this + 0x20) = uVar8;
        *(undefined4 *)(this + 0x10) = uVar8;
        *(undefined4 *)(this + 0x14) = uVar6;
        *(undefined4 *)(this + 0x18) = uVar5;
        *(undefined4 *)(this + 4) = uVar7;
        *(undefined4 *)(this + 8) = uVar10;
        *(undefined4 *)(this + 0xc) = uVar9;
        return this;
      }
      piVar1 = __errno_location();
      uVar5 = *(undefined4 *)(param_1 + 0x14);
      iVar3 = *piVar1;
      pcVar2 = strerror(iVar3);
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0xf9,
               "mmap for shrmid(%d) failed(errno=%d/%s)\n",uVar5,iVar3,pcVar2);
    }
    else if (*(int *)param_1 == 1) {
      iVar3 = open64("/dev/mem",2);
      *(int *)(this + 0x2c) = iVar3;
      if (iVar3 < 0) {
        LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0x100,
                 "open %s failed\n","/dev/mem");
        *(undefined4 *)(this + 0x2c) = 0xffffffff;
      }
      else {
        iVar3 = open64("/dev/cache",2);
        *(int *)(this + 0x30) = iVar3;
        if (iVar3 < 0) {
          iVar3 = close(*(int *)(this + 0x2c));
          if (iVar3 != 0) {
            LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",
                     0x108,"close failed\n");
          }
          *(undefined4 *)(this + 0x2c) = 0xffffffff;
          LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0x10a
                   ,"open %s failed\n","/dev/cache");
        }
        else {
          iVar3 = getpagesize();
          uVar11 = iVar3 - 1U & *(uint *)(param_1 + 8);
          pvVar4 = mmap64((void *)0x0,(iVar3 - 1U) + *(int *)(param_1 + 0xc) + uVar11 & -iVar3,3,
                          0x2001,*(int *)(this + 0x2c),(ulonglong)(*(uint *)(param_1 + 8) & -iVar3))
          ;
          if (pvVar4 == (void *)0xffffffff) {
            *(undefined4 *)(this + 0x1c) = 0;
          }
          else {
            iVar3 = (int)pvVar4 + uVar11;
            *(int *)(this + 0x1c) = iVar3;
            if (iVar3 != 0) {
              uVar8 = *(undefined4 *)(param_1 + 0xc);
              uVar7 = *(undefined4 *)param_1;
              uVar10 = *(undefined4 *)(param_1 + 4);
              uVar5 = *(undefined4 *)(param_1 + 8);
              uVar6 = *(undefined4 *)(param_1 + 0x10);
              uVar9 = *(undefined4 *)(param_1 + 0x14);
              *this = (ShareMemory)0x1;
              *(undefined4 *)(this + 0x20) = uVar8;
              *(undefined4 *)(this + 0x10) = uVar8;
              *(undefined4 *)(this + 4) = uVar7;
              *(undefined4 *)(this + 8) = uVar10;
              *(undefined4 *)(this + 0xc) = uVar5;
              *(undefined4 *)(this + 0x14) = uVar6;
              *(undefined4 *)(this + 0x18) = uVar9;
              return this;
            }
          }
          iVar3 = close(*(int *)(this + 0x2c));
          if (iVar3 != 0) {
            LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",
                     0x11b,"close failed\n");
          }
          *(undefined4 *)(this + 0x2c) = 0xffffffff;
          iVar3 = close(*(int *)(this + 0x30));
          if (iVar3 != 0) {
            LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",
                     0x11e,"close failed\n");
          }
          *(undefined4 *)(this + 0x30) = 0xffffffff;
          LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0x120
                   ,"mmap for phys memory failed\n");
        }
      }
    }
    else {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0x124,
               "unkown type\n");
    }
  }
  return this;
}

ShareMemory * __thiscall XOSAL::ShareMemory::~ShareMemory(ShareMemory *this)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  void *__shmaddr;
  undefined4 uVar5;
  uint __len;
  int iVar6;
  shmid_ds sStack_6c;

  __shmaddr = *(void **)(this + 0x1c);
  if (__shmaddr != (void *)0x0) {
    if (*(int *)(this + 4) == 0) {
      if (this[0x28] == (ShareMemory)0x0) {
        iVar1 = shmdt(__shmaddr);
        if (iVar1 == -1) {
          piVar2 = __errno_location();
          uVar5 = *(undefined4 *)(this + 0x1c);
          pcVar3 = strerror(*piVar2);
          LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","~ShareMemory",
                   0x145,"unshare 0x%08x failed:%s\n",uVar5,pcVar3);
        }
        iVar1 = shmctl(*(int *)(this + 0x18),2,&sStack_6c);
        if (iVar1 == -1) {
          LogPrint("<2>[xxxxxxxxxx][%s %s %s %d] WRN: ","","src/ShareMemory.cpp","~ShareMemory",
                   0x149,"got shmid state failed.\n");
        }
        iVar1 = shmctl(*(int *)(this + 0x18),0,&sStack_6c);
        if (iVar1 == -1) {
          piVar2 = __errno_location();
          uVar5 = *(undefined4 *)(this + 0x18);
          pcVar3 = strerror(*piVar2);
          LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","~ShareMemory",
                   0x14e,"delete shmid(%d) failed:%s\n",uVar5,pcVar3);
        }
      }
      else {
        iVar1 = shmdt(__shmaddr);
        if (iVar1 == -1) {
          LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","~ShareMemory",
                   0x135,"unshare 0x%08x failed, shmkey=%u, shmid=%d\n",*(undefined4 *)(this + 0x1c)
                   ,*(undefined4 *)(this + 0x14),*(undefined4 *)(this + 0x18));
        }
      }
    }
    else if (*(int *)(this + 4) == 1) {
      iVar1 = getpagesize();
      iVar6 = *(int *)(this + 0x20);
      uVar4 = iVar1 - 1;
      __len = iVar6 + uVar4 + ((uint)__shmaddr & uVar4) & -iVar1;
      iVar1 = munmap((void *)((uint)__shmaddr & ~uVar4),__len);
      if (iVar1 != 0) {
        LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","freevirt",0x41,
                 "munmap failed virt=0x%x(0x%x), size=%d(%d)\n",__shmaddr,
                 (void *)((uint)__shmaddr & ~uVar4),iVar6,__len);
      }
      *(undefined4 *)(this + 0x1c) = 0;
      if (-1 < *(int *)(this + 0x2c)) {
        iVar1 = close(*(int *)(this + 0x2c));
        if (iVar1 != 0) {
          LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","~ShareMemory",
                   0x15a,"close failed\n");
        }
        *(undefined4 *)(this + 0x2c) = 0xffffffff;
      }
      if ((-1 < *(int *)(this + 0x30)) && (iVar1 = close(*(int *)(this + 0x30)), iVar1 != 0)) {
        LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","~ShareMemory",0x160,
                 "close failed\n");
      }
    }
  }
  return this;
}

ShareMemory __thiscall XOSAL::ShareMemory::isCached(ShareMemory *this)

{
  return *this;
}

undefined4 __thiscall XOSAL::ShareMemory::data(ShareMemory *this)

{
  return *(undefined4 *)(this + 0x1c);
}

undefined4 __thiscall XOSAL::ShareMemory::size(ShareMemory *this)

{
  return *(undefined4 *)(this + 0x20);
}

int XOSAL::ShareMemory::flush(uchar *param_1,int param_2)

{
  return -(*param_1 ^ 1);
}

int XOSAL::ShareMemory::invalid(uchar *param_1,int param_2)

{
  return -(*param_1 ^ 1);
}

undefined4 __thiscall XOSAL::ShareMemory::cacheSize(ShareMemory *this)

{
  return *(undefined4 *)(this + 0x24);
}

ShareMemory * __thiscall XOSAL::ShareMemory::info(ShareMemory *this)

{
  return this + 4;
}

undefined4 signal_proc_init(void)

{
  int iVar1;
  undefined4 uVar2;
  _union_1051 local_9c;
  undefined1 auStack_98 [128];
  undefined4 local_18;

  memset(auStack_98,0,0x88);
  local_9c.sa_handler = (__sighandler_t)&LAB_00016d40_1;
  local_18 = 4;
  iVar1 = sigaction(0xb,(sigaction *)&local_9c,(sigaction *)0x0);
  if (iVar1 < 0) {
    perror("SIGSEGV");
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = sigaction(2,(sigaction *)&local_9c,(sigaction *)0x0);
    if (iVar1 < 0) {
      perror("SIGINT");
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = sigaction(3,(sigaction *)&local_9c,(sigaction *)0x0);
      if (iVar1 < 0) {
        perror("SIGQUIT");
        uVar2 = 0xffffffff;
      }
      else {
        iVar1 = sigaction(6,(sigaction *)&local_9c,(sigaction *)0x0);
        if (iVar1 < 0) {
          perror("SIGABRT");
          uVar2 = 0xffffffff;
        }
        else {
          iVar1 = sigaction(7,(sigaction *)&local_9c,(sigaction *)0x0);
          if (iVar1 < 0) {
            perror("SIGBUS");
            uVar2 = 0xffffffff;
          }
          else {
            signal(0xd,(__sighandler_t)0x1);
            uVar2 = 0;
          }
        }
      }
    }
  }
  return uVar2;
}

void XOSAL::Sleep::sleepSecond(int param_1)

{
  if (param_1 < 1) {
    return;
  }
  ::sleep(param_1);
  return;
}

void XOSAL::Sleep::sleepUs(int param_1)

{
  if (param_1 < 1) {
    return;
  }
  usleep(param_1);
  return;
}

void XOSAL::Sleep::sleep(int param_1)

{
  __useconds_t __useconds;

  __useconds = (param_1 % 1000) * 1000;
  if (999 < param_1) {
    ::sleep(param_1 / 1000);
  }
  if ((int)__useconds < 1) {
    return;
  }
  usleep(__useconds);
  return;
}

int SystemTime::getMs(void)

{
  int iVar1;
  timeval local_10;

  local_10.tv_sec = 0;
  local_10.tv_usec = 0;
  iVar1 = gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  if (iVar1 != 0) {
    LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/SystemTime.cpp","getMs",0x18,"false\n");

    exit(-1);
  }
  return local_10.tv_sec * 1000 + local_10.tv_usec / 1000;
}

longlong SystemTime::getUs(void)

{
  int iVar1;
  timeval local_10;

  local_10.tv_sec = 0;
  local_10.tv_usec = 0;
  iVar1 = gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  if (iVar1 != 0) {
    LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/SystemTime.cpp","getUs",0x26,"false\n");

    exit(-1);
  }
  return (longlong)local_10.tv_sec * 1000000 + (longlong)local_10.tv_usec;
}

void SystemTime::get(timespec_s *param_1)

{
  int iVar1;
  timeval local_10;

  local_10.tv_sec = 0;
  local_10.tv_usec = 0;
  iVar1 = gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  if (iVar1 != 0) {
    LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/SystemTime.cpp","get",0x33,"false\n");

    exit(-1);
  }
  *(__time_t *)param_1 = local_10.tv_sec;
  *(__time_t *)(param_1 + 4) = local_10.tv_sec >> 0x1f;
  *(__suseconds_t *)(param_1 + 8) = local_10.tv_usec;
  *(__suseconds_t *)(param_1 + 0xc) = local_10.tv_usec >> 0x1f;
  return;
}

bool __thiscall XOSAL::Thread::readyToRun(Thread *this)

{
  return *(int *)(*(int *)(this + 4) + 0x10) == 0;
}

undefined4 __thiscall XOSAL::Thread::requestExit(Thread *this)

{
  int iVar1;
  undefined4 uVar2;
  Mutex *this_00;

  this_00 = *(Mutex **)(*(int *)(this + 4) + 4);
  Mutex::lock(this_00);
  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0xc) == 3) {
    *(undefined4 *)(iVar1 + 0xc) = 1;
  }
  else {
    LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Thread.cpp","requestExit",0x79,
             "is not runing\n");
    iVar1 = *(int *)(this + 4);
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x10);
  Mutex::unlock(this_00);
  return uVar2;
}

undefined4 __thiscall XOSAL::Thread::run(Thread *this,char *param_1,int param_2,int param_3)

{
  char *pcVar1;
  sched_param sVar2;
  int iVar3;
  uint __algorithm;
  undefined4 uVar4;
  Mutex *this_00;
  int iVar5;
  uint uVar6;
  sched_param local_50;
  pthread_attr_t pStack_4c;

  this_00 = *(Mutex **)(*(int *)(this + 4) + 4);
  Mutex::lock(this_00);
  iVar3 = *(int *)(this + 4);
  if (*(int *)(iVar3 + 0xc) == 3) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Thread.cpp","run",0xae,
             "%s already runing\n",param_1);
    uVar4 = 0xffffffff;
  }
  else {
    if (param_3 == -1) {
      __algorithm = 1;
    }
    else if (param_3 == 0) {
      __algorithm = 2;
    }
    else {
      __algorithm = (uint)(param_3 == 1);
    }
    iVar5 = 0x32 - param_2;
    if (0x32 < param_2 || param_2 == -1) {
      LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Thread.cpp","run",0xbc,
               "%s\'s priority(%d) out of range(%d)\n",param_1,param_2,0x32);
      iVar3 = *(int *)(this + 4);
      iVar5 = 0;
      param_2 = 0x32;
    }
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 3;
    pcVar1 = (char *)0x0;
    if (param_1 != (char *)0x0) {
      pcVar1 = strdup(param_1);
    }
    *(char **)(iVar3 + 0x20) = pcVar1;
    *(uint *)(iVar3 + 0x14) = __algorithm;
    *(int *)(iVar3 + 0x18) = param_2;
    pthread_attr_init(&pStack_4c);
    sched_get_priority_min(__algorithm);
    iVar3 = sched_get_priority_max(__algorithm);
    sVar2.__sched_priority = iVar3 - iVar5;
    if (param_1 == (char *)0x0) {
      param_1 = "Unkown";
    }
    uVar6 = __algorithm;
    local_50.__sched_priority = sVar2.__sched_priority;
    LogPrint("<1>[   xosal  ][%s %s %s %d] INF: ","","src/Thread.cpp","run",0xd9,
             "thread(%s) sched=%d pri=%d\n",param_1,__algorithm,sVar2.__sched_priority);
    pthread_attr_setschedpolicy(&pStack_4c,__algorithm);
    pthread_attr_setschedparam(&pStack_4c,&local_50);
    iVar3 = pthread_create(*(pthread_t **)(this + 4),&pStack_4c,_threadLoop,this);
    if (iVar3 != 0) {
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Thread.cpp","run",0xe0,
               "create thread failed.\n",param_1,uVar6,sVar2.__sched_priority);
      *(undefined4 *)(*(int *)(this + 4) + 0x10) = 0xffffffff;
    }
    pthread_attr_destroy(&pStack_4c);
    uVar4 = *(undefined4 *)(*(int *)(this + 4) + 0x10);
  }
  Mutex::unlock(this_00);
  return uVar4;
}

Thread * __thiscall XOSAL::Thread::Thread(Thread *this,void *param_1)

{
  void *pvVar1;
  Mutex *this_00;
  Condition *this_01;

  *(undefined **)this = &DAT_00029ec8;
  pvVar1 = calloc(0x24,1);
  if (pvVar1 == (void *)0x0) {
    LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/Thread.cpp","Thread",0x44,"NULL != priv\n"
            );

    exit(-1);
  }
  *(void **)((int)pvVar1 + 0x1c) = param_1;
  *(undefined4 *)((int)pvVar1 + 0xc) = 0;
  *(undefined4 *)((int)pvVar1 + 0x10) = 0;
  *(undefined4 *)((int)pvVar1 + 0x20) = 0;
  this_00 = operator_new(4);
  Mutex::Mutex(this_00);
  *(Mutex **)((int)pvVar1 + 4) = this_00;
  this_01 = operator_new(4);
  Condition::Condition(this_01);
  *(Condition **)((int)pvVar1 + 8) = this_01;
  *(void **)(this + 4) = pvVar1;
  *(undefined4 *)((int)pvVar1 + 0x14) = 1;
  *(undefined4 *)((int)pvVar1 + 0x18) = 99;
  return this;
}

undefined4 XOSAL::Thread::setPriority(void)

{
  return 0;
}

bool __thiscall XOSAL::Thread::isRunning(Thread *this)

{
  int iVar1;
  Mutex *this_00;

  this_00 = *(Mutex **)(*(int *)(this + 4) + 4);
  Mutex::lock(this_00);
  iVar1 = *(int *)(*(int *)(this + 4) + 0xc);
  Mutex::unlock(this_00);
  return iVar1 == 3;
}

pthread_t __thiscall XOSAL::Thread::requestExitAndWait(Thread *this)

{
  pthread_t pVar1;
  pthread_t *ppVar2;
  Mutex *this_00;

  this_00 = *(Mutex **)(*(int *)(this + 4) + 4);
  Mutex::lock(this_00);
  ppVar2 = *(pthread_t **)(this + 4);
  pVar1 = pthread_self();
  if (*ppVar2 == pVar1) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Thread.cpp","requestExitAndWait",0x89,
             "Thread (this=%p): don\'t call waitForExit() from this Thread object\'s thread. It\'s a guaranteed deadlock!\n"
             ,this);
    pVar1 = 0xffffffff;
  }
  else {
    if (ppVar2[3] == 3) {
      ppVar2[3] = 1;
    }
    while (ppVar2[3] == 1) {
      Condition::wait((Condition *)ppVar2[2],(Mutex *)ppVar2[1]);
      ppVar2 = *(pthread_t **)(this + 4);
    }
    pVar1 = ppVar2[4];
  }
  Mutex::unlock(this_00);
  return pVar1;
}

bool __thiscall XOSAL::Thread::exitPending(Thread *this)

{
  int iVar1;
  Mutex *this_00;

  this_00 = *(Mutex **)(*(int *)(this + 4) + 4);
  Mutex::lock(this_00);
  iVar1 = *(int *)(*(int *)(this + 4) + 0xc);
  Mutex::unlock(this_00);
  return iVar1 != 3;
}

void XOSAL::Thread::_threadLoop(void *param_1)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  pthread_t pVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  Mutex *this;
  int iVar11;

  pVar4 = pthread_self();
  if (**(pthread_t **)((int)param_1 + 4) != pVar4) {
    LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/Thread.cpp","_threadLoop",0x104,
             "pthread_equal(PV(self->mPrivateData)->mThread, pthread_self())\n");

    exit(-1);
  }
  setPriority();
  pcVar6 = *(char **)(*(int *)((int)param_1 + 4) + 0x20);
  if (pcVar6 != (char *)0x0) {
    cVar9 = *pcVar6;
    if (cVar9 != '\0') {
      bVar3 = 0;
      bVar2 = 0;
      pcVar7 = pcVar6;
      do {
        if (cVar9 == '.') {
          bVar3 = 1;
        }
        else if (cVar9 == '@') {
          bVar2 = 1;
        }
        pcVar7 = pcVar7 + 1;
        cVar9 = *pcVar7;
      } while (cVar9 != '\0');
      bVar1 = (bool)(bVar3 ^ 1 | bVar2);
      if ((int)pcVar7 - (int)pcVar6 < 0xf) {
        bVar1 = true;
      }
      if (!bVar1) {
        pcVar6 = pcVar6 + ((int)pcVar7 - (int)pcVar6) + -0xf;
      }
    }
    prctl(0xf,pcVar6,0,0,0);
  }
  iVar11 = 1;
  iVar10 = *(int *)param_1;
  while( true ) {
    if (*(code **)(iVar10 + 0x14) == readyToRun + 1) {
      uVar5 = (uint)(*(int *)(*(int *)((int)param_1 + 4) + 0x10) == 0);
    }
    else {
      uVar5 = (**(code **)(iVar10 + 0x14))(param_1);
    }
    if ((uVar5 != 0) && (iVar11 = exitPending(param_1), iVar11 == 0)) break;
    this = *(Mutex **)(*(int *)((int)param_1 + 4) + 4);
    Mutex::lock(this);
    iVar10 = *(int *)((int)param_1 + 4);
    iVar8 = *(int *)(iVar10 + 0xc);
    while( true ) {
      if (iVar8 == 1) goto LAB_0001752e;
      Mutex::unlock(this);
      iVar10 = *(int *)param_1;
      if (iVar11 != 0) break;
      iVar11 = (**(code **)(iVar10 + 0x10))(param_1);
      this = *(Mutex **)(*(int *)((int)param_1 + 4) + 4);
      Mutex::lock(this);
      if (iVar11 == 0) goto LAB_00017568;
LAB_00017524:
      iVar10 = *(int *)((int)param_1 + 4);
      iVar11 = 0;
      iVar8 = *(int *)(iVar10 + 0xc);
    }
  }
  iVar11 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
  this = *(Mutex **)(*(int *)((int)param_1 + 4) + 4);
  Mutex::lock(this);
  if (iVar11 != 0) goto LAB_00017524;
LAB_00017568:
  iVar10 = *(int *)((int)param_1 + 4);
LAB_0001752e:
  *(undefined4 *)(iVar10 + 0xc) = 2;
  Condition::signal(*(Condition **)(iVar10 + 8));
  Mutex::unlock(this);

  pthread_exit((void *)0x0);
}

undefined4 __thiscall XOSAL::Thread::join(Thread *this)

{
  pthread_t pVar1;
  pthread_t *ppVar2;
  undefined4 uVar3;
  Mutex *this_00;

  this_00 = *(Mutex **)(*(int *)(this + 4) + 4);
  Mutex::lock(this_00);
  ppVar2 = *(pthread_t **)(this + 4);
  pVar1 = pthread_self();
  if (*ppVar2 == pVar1) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Thread.cpp","join",0xee,
             "Thread (this=%p): don\'t call join() from this Thread object\'s thread. It\'s a guaranteed deadlock!\n"
             ,this);
    uVar3 = 0xfffffffd;
  }
  else {
    while (ppVar2[3] == 3) {
      Condition::wait((Condition *)ppVar2[2],(Mutex *)ppVar2[1]);
      ppVar2 = *(pthread_t **)(this + 4);
    }
    if (ppVar2[3] == 0) {
      LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Thread.cpp","join",0xf8,
               "thread is not run\n");
    }
    else {
      pthread_join(*ppVar2,(void **)0x0);
    }
    uVar3 = *(undefined4 *)(*(int *)(this + 4) + 0x10);
  }
  Mutex::unlock(this_00);
  return uVar3;
}

Thread * __thiscall XOSAL::Thread::~Thread(Thread *this)

{
  void *__ptr;
  Mutex *this_00;
  Condition *this_01;

  *(undefined **)this = &DAT_00029ec8;
  join(this);
  __ptr = *(void **)(this + 4);
  if (*(void **)((int)__ptr + 0x20) != (void *)0x0) {
    free(*(void **)((int)__ptr + 0x20));
    __ptr = *(void **)(this + 4);
    *(undefined4 *)((int)__ptr + 0x20) = 0;
  }
  this_00 = *(Mutex **)((int)__ptr + 4);
  if (this_00 != (Mutex *)0x0) {
    Mutex::~Mutex(this_00);
    operator_delete(this_00,4);
    __ptr = *(void **)(this + 4);
  }
  this_01 = *(Condition **)((int)__ptr + 8);
  if (this_01 != (Condition *)0x0) {
    Condition::~Condition(this_01);
    operator_delete(this_01,4);
    __ptr = *(void **)(this + 4);
  }
  free(__ptr);
  return this;
}

Thread * __thiscall XOSAL::Thread::~Thread(Thread *this)

{
  ~Thread(this);
  operator_delete(this,8);
  return this;
}

void __thiscall VsnPrinter::printf(VsnPrinter *this,char *param_1,uint param_2,char *param_3,...)

{
  char *pcStack_4;

  pcStack_4 = param_3;
  vsnprintf((char *)this,(size_t)(param_1 + -1),(char *)param_2,&pcStack_4);
  return;
}

undefined4 * hwmem_alloc(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *__ptr;
  int iVar2;

  __ptr = calloc(0xc,1);
  if (__ptr == (undefined4 *)0x0) {
    puts("alloc info structure failed");
  }
  else {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar2 = ioctl(DAT_0002a210,0xc0244301);
    if (iVar2 == 0) {
      *__ptr = 0;
      __ptr[1] = uVar1;
      __ptr[2] = param_1;
    }
    else {
      printf("alloc mem(%d) failed\n",param_1);
      free(__ptr);
      __ptr = (undefined4 *)0x0;
    }
  }
  return __ptr;
}

undefined4 * hwmem_noncache_alloc(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *__ptr;
  int iVar2;

  __ptr = calloc(0xc,1);
  if (__ptr == (undefined4 *)0x0) {
    puts("alloc info structure failed");
  }
  else {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar2 = ioctl(DAT_0002a210,0xc024430c);
    if (iVar2 == 0) {
      *__ptr = 0;
      __ptr[1] = uVar1;
      __ptr[2] = param_1;
    }
    else {
      printf("alloc mem(%d) failed\n",param_1);
      free(__ptr);
      __ptr = (undefined4 *)0x0;
    }
  }
  return __ptr;
}

void hwmem_free(lambo86_mem_addr *param_1)

{
  int iVar1;
  undefined1 auStack_34 [4];
  uint local_30;

  if (param_1 == (lambo86_mem_addr *)0x0) {
    return;
  }
  local_30 = *(uint *)(param_1 + 4);
  iVar1 = ioctl(DAT_0002a210,0x40244303,auStack_34);
  if (iVar1 != 0) {
    printf("free mem(0x%x) failed\n",local_30);
  }
  free(param_1);
  return;
}

undefined4 hwmem_init(void)

{
  int iVar1;
  undefined4 uVar2;

  XOSAL::Mutex::lock((Mutex *)&DAT_0002a4dc);
  if (DAT_0002a210 < 0) {
    DAT_0002a210 = open64("/dev/chunkmem",2);
    if (-1 < DAT_0002a210) {
      printf("open %s success\n","/dev/chunkmem");
      goto LAB_00017854;
    }
    printf("open %s failed\n","/dev/chunkmem");
LAB_00017908:
    uVar2 = 0xffffffff;
    DAT_0002a210 = -1;
  }
  else {
LAB_00017854:
    if (DAT_0002a20c < 0) {
      DAT_0002a20c = open64("/dev/sp_ipc",2);
      if (DAT_0002a20c < 0) {
        printf("open %s failed\n","/dev/sp_ipc");
        DAT_0002a20c = -1;
        iVar1 = close(DAT_0002a210);
        if (iVar1 != 0) {
          puts("close failed");
        }
        goto LAB_00017908;
      }
      printf("open %s success\n","/dev/sp_ipc");
    }
    if (DAT_0002a208 < 0) {
      DAT_0002a208 = open64("/dev/cache",2);
      if (DAT_0002a208 < 0) {
        printf("open %s failed\n","/dev/cache");
        DAT_0002a208 = -1;
        iVar1 = close(DAT_0002a20c);
        if (iVar1 != 0) {
          puts("close failed");
        }
        DAT_0002a20c = -1;
        iVar1 = close(DAT_0002a210);
        if (iVar1 != 0) {
          puts("close failed");
        }
        goto LAB_00017908;
      }
      printf("open %s success\n","/dev/cache");
    }
    uVar2 = 0;
    DAT_0002a4d8 = DAT_0002a4d8 + 1;
  }
  XOSAL::Mutex::unlock((Mutex *)&DAT_0002a4dc);
  return uVar2;
}

undefined4 hwmem_deinit(void)

{
  int iVar1;
  undefined4 uVar2;

  XOSAL::Mutex::lock((Mutex *)&DAT_0002a4dc);
  if (DAT_0002a4d8 < 0) {
    puts("should not be here, please check.");
    uVar2 = 0xffffffff;
  }
  else {
    if ((DAT_0002a4d8 == 0) || (DAT_0002a4d8 = DAT_0002a4d8 + -1, DAT_0002a4d8 == 0)) {
      if (-1 < DAT_0002a210) {
        iVar1 = close(DAT_0002a210);
        if (iVar1 != 0) {
          puts("close failed");
        }
        DAT_0002a210 = -1;
      }
      if (-1 < DAT_0002a20c) {
        iVar1 = close(DAT_0002a20c);
        if (iVar1 != 0) {
          puts("close failed");
        }
        DAT_0002a20c = -1;
      }
      if (-1 < DAT_0002a208) {
        iVar1 = close(DAT_0002a208);
        if (iVar1 != 0) {
          puts("close failed");
        }
        uVar2 = 0;
        DAT_0002a208 = -1;
        goto LAB_00017a32;
      }
    }
    uVar2 = 0;
  }
LAB_00017a32:
  XOSAL::Mutex::unlock((Mutex *)&DAT_0002a4dc);
  return uVar2;
}

int hwmem_phys2virt(uchar *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;

  iVar1 = getpagesize();
  uVar3 = (uint)param_1 & iVar1 - 1U;
  pvVar2 = mmap64((void *)0x0,param_2 + (iVar1 - 1U) + uVar3 & -iVar1,3,0x2001,DAT_0002a20c,
                  (ulonglong)(-iVar1 & (uint)param_1));
  if (pvVar2 == (void *)0xffffffff) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)pvVar2 + uVar3;
  }
  return iVar1;
}

void hwmem_free_virt(uchar *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint __len;

  iVar1 = getpagesize();
  uVar2 = iVar1 - 1;
  __len = param_2 + uVar2 + ((uint)param_1 & uVar2) & -iVar1;
  iVar1 = munmap((void *)((uint)param_1 & ~uVar2),__len);
  if (iVar1 == 0) {
    return;
  }
  printf("munmap failed virt=0x%x(0x%x), size=%d(%d)\n",(uint)param_1,(uint)param_1 & ~uVar2,param_2
         ,__len);
  return;
}

void hwmem_cache_clean(void *param_1,uint param_2)

{
  int param1;
  int *piVar1;
  void *local_18;
  uint uStack_14;

  if (DAT_0002a208 < 0) {
    puts("invalid gCachefd");
    return;
  }
  local_18 = param_1;
  uStack_14 = param_2;
  param1 = ioctl(DAT_0002a208,0x40084303,&local_18);
  if (param1 < 0) {
    piVar1 = __errno_location();
    printf("cache clean failed, ret=%d errno=%d\n",param1,*piVar1);
    return;
  }
  return;
}

void hwmem_cache_invalidate(void *param_1,uint param_2)

{
  int param1;
  int *piVar1;
  void *local_18;
  uint uStack_14;

  if (DAT_0002a208 < 0) {
    puts("invalid gCachefd");
    return;
  }
  local_18 = param_1;
  uStack_14 = param_2;
  param1 = ioctl(DAT_0002a208,0x40084304,&local_18);
  if (param1 < 0) {
    piVar1 = __errno_location();
    printf("cache invalidate failed, ret=%d errno=%d\n",param1,*piVar1);
    return;
  }
  return;
}

int chunkmem_open(void)

{
  int iVar1;

  iVar1 = open64("/dev/chunkmem",2);
  if (iVar1 < 0) {
    printf("open %s failed\n","/dev/chunkmem");
    return -1;
  }
  return iVar1;
}

undefined4 chunkmem_mmap(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint local_34;
  undefined4 local_30;
  int local_2c;

  if (param_1 < 0) {
    printf("invalid fd:%d.\n",param_1);
    return 0;
  }
  local_34 = param_2;
  iVar1 = ioctl(param_1,0xc0244302,&local_34);
  if (iVar1 == 0) {
    if (local_2c != param_3) {
      printf("mmap block size %d is not equal to allocation size %d .\n",local_2c,param_3);
    }
  }
  else {
    printf("mmap mem(0x%x) failed\n",param_2);
    local_30 = 0;
  }
  return local_30;
}

void chunkmem_close(int param_1,uchar *param_2)

{
  int iVar1;
  undefined1 auStack_2c [4];
  uchar *local_28;

  if (param_1 < 0) {
    printf("invalid fd:%d.\n",param_1);
    return;
  }
  local_28 = param_2;
  iVar1 = ioctl(param_1,0x40244303,auStack_2c);
  if (iVar1 != 0) {
    printf("free mem(0x%x) failed\n",(uint)local_28);
  }
  close(param_1);
  return;
}

void _DT_FINI(void)

{
  return;
}
