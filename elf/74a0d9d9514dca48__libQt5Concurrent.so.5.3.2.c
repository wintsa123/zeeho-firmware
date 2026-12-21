void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

void __thiscall QtConcurrent::ThreadEngineBase::startThreads(ThreadEngineBase *this)

{
  startThreads(this);
  return;
}

void __thiscall QSemaphore::QSemaphore(QSemaphore *this,int param_1)

{
  QSemaphore(this,param_1);
  return;
}

void __cxa_rethrow(void)

{
  __cxa_rethrow();
  return;
}

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}

void __thiscall QtConcurrent::ThreadEngineBase::threadExit(ThreadEngineBase *this)

{
  threadExit(this);
  return;
}

void operator_delete(void *param_1)

{
  operator_delete(param_1);
  return;
}

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}

void QFutureInterfaceBase::isPaused(void)

{
  isPaused();
  return;
}

void __thiscall QSemaphore::~QSemaphore(QSemaphore *this)

{
  ~QSemaphore(this);
  return;
}

void __thiscall QtConcurrent::ThreadEngineBase::threadThrottleExit(ThreadEngineBase *this)

{
  threadThrottleExit(this);
  return;
}

void QtConcurrent::ThreadEngineBase::handleException(QException *param_1)

{
  handleException(param_1);
  return;
}

void QSemaphore::release(int param_1)

{
  release(param_1);
  return;
}

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}

void QThreadPool::maxThreadCount(void)

{
  maxThreadCount();
  return;
}

void __thiscall QtConcurrent::ThreadEngineBase::isCanceled(ThreadEngineBase *this)

{
  isCanceled(this);
  return;
}

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;

  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}

void qBadAlloc(void)

{
  qBadAlloc();
  return;
}

void QThreadPool::tryStart(QRunnable *param_1)

{
  tryStart(param_1);
  return;
}

void QtPrivate::ExceptionStore::throwPossibleException(void)

{
  throwPossibleException();
  return;
}

void __aeabi_idivmod(void)

{
  __aeabi_idivmod();
  return;
}

void __cxa_begin_catch(void)

{
  __cxa_begin_catch();
  return;
}

void __thiscall QtConcurrent::ThreadEngineBase::~ThreadEngineBase(ThreadEngineBase *this)

{
  ~ThreadEngineBase(this);
  return;
}

long sysconf(int __name)

{
  long lVar1;

  lVar1 = sysconf(__name);
  return lVar1;
}

void __aeabi_idiv(void)

{
  __aeabi_idiv();
  return;
}

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}

void __cxa_end_catch(void)

{
  __cxa_end_catch();
  return;
}

void __thiscall
QtPrivate::ExceptionHolder::ExceptionHolder(ExceptionHolder *this,QException *param_1)

{
  ExceptionHolder(this,param_1);
  return;
}

void __aeabi_l2d(void)

{
  __aeabi_l2d();
  return;
}

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}

void __thiscall QtConcurrent::ThreadEngineBase::startThreadInternal(ThreadEngineBase *this)

{
  startThreadInternal(this);
  return;
}

void __thiscall QtConcurrent::ThreadEngineBase::startThreadInternal(ThreadEngineBase *this)

{
  startThreadInternal(this);
  return;
}

void __thiscall std::exception::~exception(exception *this)

{
  ~exception(this);
  return;
}

void QThreadPool::globalInstance(void)

{
  globalInstance();
  return;
}

void __thiscall QtPrivate::ExceptionHolder::~ExceptionHolder(ExceptionHolder *this)

{
  ~ExceptionHolder(this);
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void processEntry entry(void)

{
  __gmon_start__();
  return;
}

void FUN_000119bc(void)

{
  return;
}

void FUN_000119e8(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000230e8 == '\0') {
    __cxa_finalize(DAT_000230e0);
    FUN_000119bc();
    DAT_000230e8 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 * FUN_00011a60(undefined4 *param_1)

{
  *param_1 = 0;
  QSemaphore::QSemaphore((QSemaphore *)(param_1 + 1),0);
  return param_1;
}

ThreadEngineBase * __thiscall
QtConcurrent::ThreadEngineBase::ThreadEngineBase(ThreadEngineBase *this)

{
  undefined4 uVar1;

  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_run_00022ebc;
  uVar1 = QThreadPool::globalInstance();
  *(undefined4 *)(this + 0xc) = uVar1;
  FUN_00011a60(this + 0x10);
  QtPrivate::ExceptionHolder::ExceptionHolder((ExceptionHolder *)(this + 0x18),(QException *)0x0);
  *(undefined4 *)(this + 4) = 0xffffffff;
  return this;
}

ThreadEngineBase * __thiscall
QtConcurrent::ThreadEngineBase::~ThreadEngineBase(ThreadEngineBase *this)

{
  *(undefined ***)this = &PTR_run_00022ebc;
  QtPrivate::ExceptionHolder::~ExceptionHolder((ExceptionHolder *)(this + 0x18));
  QSemaphore::~QSemaphore((QSemaphore *)(this + 0x14));
  return this;
}

ThreadEngineBase * __thiscall
QtConcurrent::ThreadEngineBase::~ThreadEngineBase(ThreadEngineBase *this)

{
  ~ThreadEngineBase(this);
  operator_delete(this);
  return this;
}

void __thiscall QtConcurrent::ThreadEngineBase::startSingleThreaded(ThreadEngineBase *this)

{
  int iVar1;

  (**(code **)(*(int *)this + 0xc))();
  do {
    iVar1 = (**(code **)(*(int *)this + 0x14))(this);
  } while (iVar1 != 1);


  (**(code **)(*(int *)this + 0x10))(this);
  return;
}

void __thiscall QtConcurrent::ThreadEngineBase::isCanceled(ThreadEngineBase *this)

{
  if (*(int *)(this + 8) == 0) {
    return;
  }
  QFutureInterfaceBase::isCanceled();
  return;
}

void __thiscall QtConcurrent::ThreadEngineBase::waitForResume(ThreadEngineBase *this)

{
  if (*(int *)(this + 8) == 0) {
    return;
  }
  QFutureInterfaceBase::waitForResume();
  return;
}

bool __thiscall QtConcurrent::ThreadEngineBase::isProgressReportingEnabled(ThreadEngineBase *this)

{
  return *(int *)(this + 8) != 0;
}

void QtConcurrent::ThreadEngineBase::setProgressValue(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  QFutureInterfaceBase::setProgressValue(*(int *)(param_1 + 8));
  return;
}

void QtConcurrent::ThreadEngineBase::setProgressRange(int param_1,int param_2)

{
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  QFutureInterfaceBase::setProgressRange(*(int *)(param_1 + 8),param_2);
  return;
}

void QtConcurrent::ThreadEngineBase::handleException(QException *param_1)

{
  if (*(QException **)(param_1 + 8) == (QException *)0x0) {
    QtPrivate::ExceptionStore::setException(param_1 + 0x18);
    return;
  }
  QFutureInterfaceBase::reportException(*(QException **)(param_1 + 8));
  return;
}

void FUN_00011b68(int *param_1)

{
  int iVar1;
  int iVar2;

  do {
    iVar1 = *param_1;
    if (iVar1 < 0) {
      iVar2 = iVar1 + -1;
    }
    else {
      iVar2 = iVar1 + 1;
    }
    iVar1 = FUN_00011e0c(param_1,iVar1,iVar2);
  } while (iVar1 == 0);
  return;
}

void __thiscall QtConcurrent::ThreadEngineBase::acquireBarrierSemaphore(ThreadEngineBase *this)

{
  FUN_00011b68(this + 0x10);
  return;
}

uint FUN_00011b88(uint *param_1)

{
  int iVar1;
  uint uVar2;

  do {
    while (uVar2 = *param_1, uVar2 != 0xffffffff) {
      if ((int)uVar2 < 0) {
        iVar1 = FUN_00011e0c(param_1,uVar2,uVar2 + 1);
        if (iVar1 != 0) {
          return ~uVar2;
        }
      }
      else {
        iVar1 = FUN_00011e0c(param_1,uVar2,uVar2 - 1);
        if (iVar1 != 0) {
          return uVar2 - 1;
        }
      }
    }
    iVar1 = FUN_00011e0c(param_1,0xffffffff,0);
  } while (iVar1 == 0);
  QSemaphore::release((int)(param_1 + 1));
  return 0;
}

int __thiscall QtConcurrent::ThreadEngineBase::startThreadInternal(ThreadEngineBase *this)

{
  int iVar1;

  iVar1 = isCanceled(this);
  if (iVar1 == 0) {
    FUN_00011b68(this + 0x10);
    iVar1 = QThreadPool::tryStart(*(QRunnable **)(this + 0xc));
    if (iVar1 == 0) {
      FUN_00011b88(this + 0x10);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

void QtConcurrent::ThreadEngineBase::startThread(void)

{
  ThreadEngineBase *in_r0;

  startThreadInternal(in_r0);
  return;
}

void __thiscall QtConcurrent::ThreadEngineBase::startThreads(ThreadEngineBase *this)

{
  int iVar1;

  do {
    iVar1 = (**(code **)(*(int *)this + 0x18))(this);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = startThreadInternal(this);
  } while (iVar1 != 0);
  return;
}

void __thiscall QtConcurrent::ThreadEngineBase::threadExit(ThreadEngineBase *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 8);
  iVar1 = FUN_00011b88(this + 0x10);
  if ((iVar1 == 0) && (iVar2 != 0)) {


    (**(code **)(*(int *)this + 0x20))(this);
    return;
  }
  return;
}

void FUN_00011c40(int *param_1)

{
  int iVar1;

  do {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      return;
    }
    iVar1 = FUN_00011e0c(param_1,iVar1,-iVar1);
  } while (iVar1 == 0);
  QSemaphore::acquire((int)(param_1 + 1));
  return;
}

undefined4 __thiscall QtConcurrent::ThreadEngineBase::threadThrottleExit(ThreadEngineBase *this)

{
  uint uVar1;
  int iVar2;

  do {
    uVar1 = *(uint *)(this + 0x10);
    if ((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f) == 1) {
      return 0;
    }
    if ((int)uVar1 < 0) {
      iVar2 = uVar1 + 1;
    }
    else {
      iVar2 = uVar1 - 1;
    }
    iVar2 = FUN_00011e0c(this + 0x10,uVar1,iVar2);
  } while (iVar2 == 0);
  return 1;
}

void __thiscall QtConcurrent::ThreadEngineBase::startBlocking(ThreadEngineBase *this)

{
  int iVar1;
  ThreadEngineBase *pTVar2;

  pTVar2 = this + 0x10;
  (**(code **)(*(int *)this + 0xc))();
  FUN_00011b68(pTVar2);
  startThreads(this);
  do {
    iVar1 = (**(code **)(*(int *)this + 0x14))(this);
    if (iVar1 != 0) {
      FUN_00011b88(pTVar2);
      break;
    }
    iVar1 = threadThrottleExit(this);
  } while (iVar1 == 0);
  FUN_00011c40(pTVar2);
  (**(code **)(*(int *)this + 0x10))(this);
  QtPrivate::ExceptionStore::throwPossibleException();
  return;
}

void __thiscall QtConcurrent::ThreadEngineBase::run(ThreadEngineBase *this)

{
  int iVar1;

  iVar1 = isCanceled(this);
  if (iVar1 == 0) {
    startThreads(this);
    do {
      iVar1 = (**(code **)(*(int *)this + 0x14))(this);
      if (iVar1 != 0) goto LAB_00011d56;
      iVar1 = threadThrottleExit(this);
    } while (iVar1 == 0);
  }
  else {
LAB_00011d56:
    threadExit(this);
  }
  return;
}

bool FUN_00011e0c(uint *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  bool bVar3;

  DataMemoryBarrier(0x1f);
  do {
    ExclusiveAccess(param_1);
    uVar2 = *param_1 ^ param_2;
    bVar3 = uVar2 == 0;
    if (bVar3) {
      bVar1 = (bool)hasExclusiveAccess(param_1);
      uVar2 = 1;
      if (bVar1) {
        uVar2 = 0;
        *param_1 = param_3;
      }
    }
  } while (bVar3 && uVar2 == 1);
  return uVar2 == 0;
}

void FUN_00011e30(__time_t param_1,long param_2)

{
  long lVar1;
  clockid_t __clock_id;
  timespec local_10;

  local_10.tv_sec = param_1;
  local_10.tv_nsec = param_2;
  if (DAT_000230e4 == -2) {
    lVar1 = sysconf(0x8b);
    DAT_000230e4 = -1;
    if (lVar1 != -1) {
      DAT_000230e4 = 0;
    }
  }
  if (DAT_000230e4 == -1) {
    __clock_id = 0;
  }
  else {
    __clock_id = 3;
  }
  clock_gettime(__clock_id,&local_10);
  return;
}

undefined4 __thiscall QtConcurrent::BlockSizeManager::blockSize(BlockSizeManager *this)

{
  return *(undefined4 *)(this + 0x58);
}

BlockSizeManager * __thiscall
QtConcurrent::BlockSizeManager::BlockSizeManager(BlockSizeManager *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;

  QThreadPool::globalInstance();
  iVar1 = QThreadPool::maxThreadCount();
  uVar2 = __aeabi_idiv(param_1,iVar1 << 1);
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)this = uVar2;
  FUN_00012104(this + 0x18,7);
  FUN_00012104(this + 0x38,7);
  *(undefined4 *)(this + 0x58) = 1;
  return this;
}

void __thiscall QtConcurrent::BlockSizeManager::timeBeforeUser(BlockSizeManager *this)

{
  undefined4 uVar1;
  longlong lVar2;

  if (*(int *)(this + 0x58) < *(int *)this) {
    lVar2 = FUN_00011e30();
    *(longlong *)(this + 8) = lVar2;
    uVar1 = __aeabi_l2d((int)(lVar2 - *(longlong *)(this + 0x10)),
                        (int)((ulonglong)(lVar2 - *(longlong *)(this + 0x10)) >> 0x20));
    FUN_00012220(uVar1,this + 0x18);
    return;
  }
  return;
}

void __thiscall QtConcurrent::BlockSizeManager::timeAfterUser(BlockSizeManager *this)

{
  undefined4 uVar1;
  BlockSizeManager *pBVar2;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  longlong lVar4;

  if (*(int *)(this + 0x58) < *(int *)this) {
    lVar4 = FUN_00011e30();
    pBVar2 = this + 0x38;
    *(longlong *)(this + 0x10) = lVar4;
    uVar1 = __aeabi_l2d((int)(lVar4 - *(longlong *)(this + 8)),
                        (int)((ulonglong)(lVar4 - *(longlong *)(this + 8)) >> 0x20));
    FUN_00012220(uVar1,pBVar2);
    if (this[0x30] != (BlockSizeManager)0x0) {
      uVar1 = FUN_00012352(this + 0x18);
      uVar3 = FUN_00012352(pBVar2);
      if ((double)CONCAT44(extraout_s1_00,uVar3) <= (double)CONCAT44(extraout_s1,uVar1) * 100.0) {
        if (*(int *)this < *(int *)(this + 0x58) * 2) {
          *(int *)(this + 0x58) = *(int *)this;
        }
        else {
          *(int *)(this + 0x58) = *(int *)(this + 0x58) * 2;
        }
        FUN_00012144(this + 0x18);
        FUN_00012144(pBVar2);
        return;
      }
    }
  }
  return;
}

bool FUN_00011fa0(int *param_1)

{
  bool bVar1;
  int iVar2;

  if (*param_1 == 0) {
    return false;
  }
  if (*param_1 == -1) {
    return true;
  }
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  return iVar2 + -1 != 0;
}

void FUN_00011fca(undefined4 param_1)

{
  (*(code *)&LAB_000117e4)(param_1,8);
  return;
}

undefined4 * FUN_00011fd2(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00011fa0(*param_1);
  if (iVar1 == 0) {
    FUN_00011fca(*param_1);
  }
  return param_1;
}

void FUN_00011fe8(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_000118f8)(8,8,param_1,param_2);
  return;
}

void FUN_000120d4(int *param_1,uint param_2)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  size_t __n;

  uVar4 = 0;
  iVar6 = *param_1;
  uVar2 = *(uint *)(iVar6 + 8) & 0x7fffffff;
  if (((int)uVar2 < (int)param_2) ||
     (((-1 < *(char *)(iVar6 + 0xb) && ((int)param_2 < *(int *)(iVar6 + 4))) &&
      ((int)param_2 < (int)uVar2 >> 1)))) {
    uVar4 = 8;
    uVar2 = param_2;
  }
  if (uVar2 == 0) {
    puVar5 = &QArrayData::shared_null;
  }
  else {
    puVar5 = (uint *)*param_1;
    uVar3 = puVar5[2] & 0x7fffffff;
    if ((uVar3 == uVar2) && (uVar3 = *puVar5, uVar3 < 2)) {
      uVar2 = puVar5[1];
      if ((int)uVar2 < (int)param_2) {
        memset((void *)(puVar5[3] + uVar2 * 8 + (int)puVar5),0,(param_2 - uVar2) * 8);
      }
      puVar5[1] = param_2;
    }
    else {
      puVar5 = (uint *)FUN_00011fe8(uVar2,uVar4,uVar2,uVar3,uVar4);
      if (puVar5 == (uint *)0x0) {
        qBadAlloc();
      }
      iVar6 = *param_1;
      puVar5[1] = param_2;
      uVar2 = *(uint *)(iVar6 + 4);
      pvVar1 = (void *)(iVar6 + *(int *)(iVar6 + 0xc));
      if ((int)param_2 <= (int)uVar2) {
        uVar2 = param_2;
      }
      __n = (iVar6 + *(int *)(iVar6 + 0xc) + uVar2 * 8) - (int)pvVar1;
      pvVar1 = memcpy((void *)(puVar5[3] + (int)puVar5),pvVar1,__n);
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        pvVar1 = (void *)((int)pvVar1 + __n);
        memset(pvVar1,0,(int)puVar5 + ((puVar5[3] + puVar5[1] * 8) - (int)pvVar1));
      }
      *(byte *)((int)puVar5 + 0xb) =
           *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if (puVar5 != (uint *)*param_1) {
    iVar6 = FUN_00011fa0();
    if (iVar6 == 0) {
      FUN_00011fca(*param_1);
    }
    *param_1 = (int)puVar5;
  }
  return;
}

undefined4 * FUN_00012104(undefined4 *param_1,undefined4 param_2)

{
  param_1[4] = param_2;
  *param_1 = &QArrayData::shared_null;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0x100;
  FUN_000120d4();
  return param_1;
}

void FUN_00012144(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  FUN_000120d4(param_1,*(undefined4 *)(*param_1 + 4));
  iVar2 = *param_1;
  if (*(int *)(iVar2 + 4) != 0) {
    iVar1 = *(int *)(iVar2 + 0xc);
    puVar3 = (undefined4 *)(iVar1 + *(int *)(iVar2 + 4) * 8 + iVar2);
    while ((undefined4 *)(iVar2 + iVar1) != puVar3) {
      puVar3[-2] = 0;
      puVar3[-1] = 0;
      puVar3 = puVar3 + -2;
    }
  }
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0x100;
  return;
}

int * FUN_0001217a(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (int *)*param_2;
  if (*piVar4 == 0) {
    if (*(char *)((int)piVar4 + 0xb) < '\0') {
      iVar2 = FUN_00011fe8(piVar4[2] & 0x7fffffff);
      *param_1 = iVar2;
      *(byte *)(iVar2 + 0xb) = *(byte *)(iVar2 + 0xb) | 0x80;
    }
    else {
      iVar2 = FUN_00011fe8(piVar4[1]);
      *param_1 = iVar2;
    }
    iVar2 = *param_1;
    if ((*(uint *)(iVar2 + 8) & 0x7fffffff) != 0) {
      iVar3 = *param_2;
      memcpy((void *)(*(int *)(iVar2 + 0xc) + iVar2),(void *)(iVar3 + *(int *)(iVar3 + 0xc)),
             *(int *)(iVar3 + 4) << 3);
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    if (*piVar4 != -1) {
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
    }
    *param_1 = *param_2;
  }
  return param_1;
}

void FUN_000121f0(int *param_1)

{
  int iVar1;
  void *pvVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  size_t __n;

  puVar3 = (uint *)*param_1;
  if (1 < *puVar3) {
    if ((puVar3[2] & 0x7fffffff) != 0) {
      uVar5 = puVar3[2] & 0x7fffffff;
      uVar4 = puVar3[1];
      if (uVar5 == 0) {
        puVar3 = &QArrayData::shared_null;
      }
      else {
        puVar3 = (uint *)*param_1;
        uVar6 = puVar3[2] & 0x7fffffff;
        if ((uVar6 == uVar5) && (uVar6 = *puVar3, uVar6 < 2)) {
          uVar5 = puVar3[1];
          if ((int)uVar5 < (int)uVar4) {
            memset((void *)(puVar3[3] + uVar5 * 8 + (int)puVar3),0,(uVar4 - uVar5) * 8);
          }
          puVar3[1] = uVar4;
        }
        else {
          puVar3 = (uint *)FUN_00011fe8(uVar5,0,uVar5,uVar6,0);
          if (puVar3 == (uint *)0x0) {
            qBadAlloc();
          }
          iVar1 = *param_1;
          puVar3[1] = uVar4;
          uVar5 = *(uint *)(iVar1 + 4);
          pvVar2 = (void *)(iVar1 + *(int *)(iVar1 + 0xc));
          if ((int)uVar4 <= (int)uVar5) {
            uVar5 = uVar4;
          }
          __n = (iVar1 + *(int *)(iVar1 + 0xc) + uVar5 * 8) - (int)pvVar2;
          pvVar2 = memcpy((void *)(puVar3[3] + (int)puVar3),pvVar2,__n);
          if (*(int *)(*param_1 + 4) < (int)uVar4) {
            pvVar2 = (void *)((int)pvVar2 + __n);
            memset(pvVar2,0,(int)puVar3 + ((puVar3[3] + puVar3[1] * 8) - (int)pvVar2));
          }
          *(byte *)((int)puVar3 + 0xb) =
               *(byte *)((int)puVar3 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
        }
      }
      if (puVar3 != (uint *)*param_1) {
        iVar1 = FUN_00011fa0();
        if (iVar1 == 0) {
          FUN_00011fca(*param_1);
        }
        *param_1 = (int)puVar3;
      }
      return;
    }
    iVar1 = FUN_00011fe8(0,2);
    *param_1 = iVar1;
  }
  return;
}

void FUN_00012220(int *param_1)

{
  int extraout_r1;
  int iVar1;
  double in_d0;
  double dVar2;
  double dVar3;

  __aeabi_idivmod(param_1[5] + 1,param_1[4]);
  param_1[5] = extraout_r1;
  if (((char)param_1[6] == '\0') && (extraout_r1 == 0)) {
    *(undefined1 *)(param_1 + 6) = 1;
  }
  FUN_000121f0(param_1);
  dVar2 = *(double *)(param_1 + 2);
  dVar3 = *(double *)(*param_1 + extraout_r1 * 8 + *(int *)(*param_1 + 0xc));
  if (((dVar2 < dVar3) && (in_d0 < dVar2)) || ((dVar3 < dVar2 && (dVar2 < in_d0)))) {
    *(undefined1 *)((int)param_1 + 0x19) = 1;
  }
  iVar1 = param_1[5];
  FUN_000121f0(param_1);
  *(double *)(*param_1 + iVar1 * 8 + *(int *)(*param_1 + 0xc)) = in_d0;
  return;
}

void FUN_000122a4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  double *pdVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  double in_d0;
  double dVar8;

  iVar2 = param_2;
  while (iVar2 < (param_3 + -1) / 2) {
    iVar3 = iVar2 + 1;
    puVar6 = (undefined4 *)(iVar2 * 8 + param_1);
    iVar2 = iVar3 * 2;
    if (*(double *)(param_1 + iVar3 * 0x10) < *(double *)(param_1 + (iVar3 * 2 + 0x1fffffff) * 8)) {
      iVar2 = iVar2 + -1;
    }
    puVar4 = (undefined4 *)(param_1 + iVar2 * 8);
    uVar7 = puVar4[1];
    *puVar6 = *puVar4;
    puVar6[1] = uVar7;
  }
  if ((-1 < param_3 << 0x1f) && (iVar2 == (param_3 + -2) / 2)) {
    puVar6 = (undefined4 *)(iVar2 * 8 + param_1);
    iVar3 = param_1 + (iVar2 + 1) * 0x10;
    uVar7 = *(undefined4 *)(iVar3 + -4);
    iVar2 = (iVar2 + 1) * 2 + -1;
    *puVar6 = *(undefined4 *)(iVar3 + -8);
    puVar6[1] = uVar7;
  }
  iVar3 = (iVar2 + -1) - (iVar2 + -1 >> 0x1f);
  while( true ) {
    iVar1 = iVar3 >> 1;
    pdVar5 = (double *)(param_1 + iVar2 * 8);
    if (iVar2 <= param_2) break;
    dVar8 = *(double *)(param_1 + iVar1 * 8);
    if (in_d0 <= dVar8) break;
    *pdVar5 = dVar8;
    iVar3 = (iVar1 + -1) - (iVar1 + -1 >> 0x1f);
    iVar2 = iVar1;
  }
  *pdVar5 = in_d0;
  return;
}

undefined4 FUN_00012352(int param_1)

{
  double *pdVar1;
  double *pdVar2;
  int iVar3;
  undefined4 uVar4;
  double *__src;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  int iVar8;
  undefined4 uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  int local_34 [2];

  if (*(char *)(param_1 + 0x19) != '\0') {
    *(undefined1 *)(param_1 + 0x19) = 0;
    FUN_0001217a(local_34,param_1);
    FUN_000121f0(local_34);
    __src = (double *)(local_34[0] + *(int *)(local_34[0] + 0xc));
    FUN_000121f0(local_34);
    pdVar7 = (double *)
             (local_34[0] + *(int *)(local_34[0] + 0xc) + (*(int *)(param_1 + 0x10) / 2) * 8);
    FUN_000121f0(local_34);
    pdVar5 = (double *)(local_34[0] + *(int *)(local_34[0] + 0xc) + *(int *)(local_34[0] + 4) * 8);
    if ((__src != pdVar5) && (pdVar7 != pdVar5)) {
      iVar3 = (0x1f - LZCOUNT((int)pdVar5 - (int)__src >> 3)) * 2;
      while( true ) {
        pdVar6 = pdVar5;
        if ((int)pdVar6 - (int)__src < 0x19) break;
        if (iVar3 == 0) {
          pdVar5 = pdVar7 + 1;
          iVar3 = (int)pdVar5 - (int)__src >> 3;
          if (8 < (int)pdVar5 - (int)__src) {
            iVar8 = (iVar3 + -2) / 2;
            pdVar2 = __src + iVar8 + 1;
            while( true ) {
              pdVar2 = pdVar2 + -1;
              FUN_000122a4(SUB84(*pdVar2,0),__src,iVar8,iVar3,0);
              if (iVar8 == 0) break;
              iVar8 = iVar8 + -1;
            }
          }
          for (; dVar10 = *__src, pdVar5 < pdVar6; pdVar5 = pdVar5 + 1) {
            if (*pdVar5 < dVar10) {
              *pdVar5 = dVar10;
              FUN_000122a4(__src,0,iVar3,0);
            }
          }
          uVar4 = *(undefined4 *)((int)pdVar7 + 4);
          *(undefined4 *)__src = *(undefined4 *)pdVar7;
          *(undefined4 *)((int)__src + 4) = uVar4;
          *pdVar7 = dVar10;
          goto LAB_0001244c;
        }
        dVar12 = __src[1];
        uVar4 = *(undefined4 *)__src;
        uVar9 = *(undefined4 *)((int)__src + 4);
        iVar3 = iVar3 + -1;
        pdVar5 = __src + ((int)pdVar6 - (int)__src >> 4);
        dVar10 = pdVar6[-1];
        dVar11 = *pdVar5;
        if (dVar11 <= dVar12) {
          if (dVar10 <= dVar12) {
            if (dVar11 < dVar10) goto LAB_000124ac;
            goto LAB_00012498;
          }
LAB_000124c0:
          *__src = dVar12;
          *(undefined4 *)(__src + 1) = uVar4;
          *(undefined4 *)((int)__src + 0xc) = uVar9;
        }
        else if (dVar10 <= dVar11) {
          if (dVar10 <= dVar12) goto LAB_000124c0;
LAB_000124ac:
          *__src = dVar10;
          *(undefined4 *)(pdVar6 + -1) = uVar4;
          *(undefined4 *)((int)pdVar6 + -4) = uVar9;
        }
        else {
LAB_00012498:
          *__src = dVar11;
          *(undefined4 *)pdVar5 = uVar4;
          *(undefined4 *)((int)pdVar5 + 4) = uVar9;
        }
        pdVar2 = pdVar6;
        pdVar5 = __src;
        while( true ) {
          do {
            pdVar5 = pdVar5 + 1;
            dVar10 = *pdVar5;
          } while (dVar10 < *__src);
          do {
            pdVar1 = pdVar2 + -1;
            pdVar2 = pdVar2 + -1;
          } while (*__src < *pdVar1);
          if (pdVar2 <= pdVar5) break;
          *pdVar5 = *pdVar1;
          *pdVar2 = dVar10;
        }
        if (pdVar5 <= pdVar7) {
          __src = pdVar5;
          pdVar5 = pdVar6;
        }
      }
      pdVar5 = __src;
      if (pdVar6 != __src) {
        while (pdVar5 = pdVar5 + 1, pdVar6 != pdVar5) {
          dVar10 = *pdVar5;
          pdVar2 = pdVar5;
          if (*__src <= dVar10) {
            while( true ) {
              dVar11 = pdVar2[-1];
              if (dVar11 <= dVar10) break;
              *pdVar2 = dVar11;
              pdVar2 = pdVar2 + -1;
            }
            *pdVar2 = dVar10;
          }
          else {
            if (__src != pdVar5) {
              memmove(__src + 1,__src,(int)pdVar5 - (int)__src);
            }
            *__src = dVar10;
          }
        }
      }
    }
LAB_0001244c:
    uVar4 = *(undefined4 *)((int)pdVar7 + 4);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)pdVar7;
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    FUN_00011fd2(local_34);
  }
  return (int)*(undefined8 *)(param_1 + 8);
}

void _DT_FINI(void)

{
  return;
}
