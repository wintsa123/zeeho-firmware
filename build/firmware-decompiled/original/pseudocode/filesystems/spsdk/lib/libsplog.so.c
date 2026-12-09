/* Ghidra decompilation; not original vendor source. */
/* Program: libsplog.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00016318 */

void _DT_INIT(void)

{
  FUN_00016bfc();
  return;
}



/* FUNCTION incStrong @ 00016338 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::incStrong(void *param_1)

{
  incStrong(param_1);
  return;
}



/* FUNCTION androidLogShouldPrintLine @ 00016344 */

void __thiscall splog::LogService::androidLogShouldPrintLine(void)

{
  androidLogShouldPrintLine();
  return;
}



/* FUNCTION shellexecute @ 00016350 */

void splog::LogService::shellexecute(char *param_1,...)

{
  shellexecute(param_1);
  return;
}



/* FUNCTION strerror @ 0001635c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION android_log_addFilterRule @ 00016368 */

void android_log_addFilterRule(void)

{
  android_log_addFilterRule();
  return;
}



/* FUNCTION ~ILogService @ 00016374 */

void __thiscall splog::ILogService::~ILogService(ILogService *this)

{
  ~ILogService(this);
  return;
}



/* FUNCTION regfree @ 00016380 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void regfree(regex_t *__preg)

{
  regfree(__preg);
  return;
}



/* FUNCTION maybePrintStart @ 0001638c */

void __thiscall splog::LogService::maybePrintStart(LogService *this,log_device_t *param_1)

{
  maybePrintStart(this,param_1);
  return;
}



/* FUNCTION mkdir @ 00016398 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkdir(char *__path,__mode_t __mode)

{
  int iVar1;
  
  iVar1 = mkdir(__path,__mode);
  return iVar1;
}



/* FUNCTION android_log_setPrintFormat @ 000163a4 */

void android_log_setPrintFormat(void)

{
  android_log_setPrintFormat();
  return;
}



/* FUNCTION androidLogClearAllFilterRule @ 000163b0 */

void __thiscall
splog::LogService::androidLogClearAllFilterRule(LogService *this,AndroidLogFormat_t *param_1)

{
  androidLogClearAllFilterRule(this,param_1);
  return;
}



/* FUNCTION printNextEntry @ 000163bc */

void __thiscall splog::LogService::printNextEntry(LogService *this,log_device_t *param_1)

{
  printNextEntry(this,param_1);
  return;
}



/* FUNCTION BnInterface @ 000163c8 */

void android::BnInterface<splog::ILogService>::BnInterface(void)

{
  BnInterface();
  return;
}



/* FUNCTION showHelp @ 000163d4 */

void splog::LogService::showHelp(void)

{
  showHelp();
  return;
}



/* FUNCTION strzcmp16 @ 000163e0 */

void strzcmp16(void)

{
  strzcmp16();
  return;
}



/* FUNCTION ILogService @ 000163ec */

void __thiscall splog::ILogService::ILogService(ILogService *this)

{
  ILogService(this);
  return;
}



/* FUNCTION android_log_processBinaryLogBuffer @ 000163f8 */

void android_log_processBinaryLogBuffer(void)

{
  android_log_processBinaryLogBuffer();
  return;
}



/* FUNCTION formatFromString @ 00016404 */

void __thiscall splog::LogService::formatFromString(LogService *this,char *param_1)

{
  formatFromString(this,param_1);
  return;
}



/* FUNCTION opendir @ 00016410 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
  DIR *pDVar1;
  
  pDVar1 = opendir(__name);
  return pDVar1;
}



/* FUNCTION ~BnLogService @ 0001641c */

void __thiscall splog::BnLogService::~BnLogService(BnLogService *this)

{
  ~BnLogService(this);
  return;
}



/* FUNCTION pthread_exit @ 00016428 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pthread_exit(void *__retval)

{
                    /* WARNING: Subroutine does not return */
  pthread_exit(__retval);
}



/* FUNCTION writeInterfaceToken @ 00016434 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeInterfaceToken(String16 *param_1)

{
  writeInterfaceToken(param_1);
  return;
}



/* FUNCTION clearKernelLog @ 00016440 */

void splog::LogService::clearKernelLog(void)

{
  clearKernelLog();
  return;
}



/* FUNCTION writeInt32 @ 0001644c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeInt32(int param_1)

{
  writeInt32(param_1);
  return;
}



/* FUNCTION ~Parcel @ 00016458 */

void __thiscall android::Parcel::~Parcel(Parcel *this)

{
  ~Parcel(this);
  return;
}



/* FUNCTION getline @ 00016464 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__ssize_t getline(char **__lineptr,size_t *__n,FILE *__stream)

{
  __ssize_t _Var1;
  
  _Var1 = getline(__lineptr,__n,__stream);
  return _Var1;
}



/* FUNCTION rotateLogs @ 0001647c */

void splog::LogService::rotateLogs(void)

{
  rotateLogs();
  return;
}



/* FUNCTION chooseFirst @ 00016488 */

void __thiscall
splog::LogService::chooseFirst(LogService *this,log_device_t *param_1,log_device_t **param_2)

{
  chooseFirst(this,param_1,param_2);
  return;
}



/* FUNCTION vsnprintf @ 00016494 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vsnprintf(__s,__maxlen,__format,__arg);
  return iVar1;
}



/* FUNCTION ~__pthread_cleanup_class @ 000164a0 */

void __thiscall __pthread_cleanup_class::~__pthread_cleanup_class(__pthread_cleanup_class *this)

{
  ~__pthread_cleanup_class(this);
  return;
}



/* FUNCTION logStorageDataSave @ 000164ac */

void __thiscall splog::LogService::logStorageDataSave(LogService *this)

{
  logStorageDataSave(this);
  return;
}



/* FUNCTION initLogStorage @ 000164b8 */

void __thiscall splog::LogService::initLogStorage(LogService *this)

{
  initLogStorage(this);
  return;
}



/* FUNCTION rename @ 000164c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rename(char *__old,char *__new)

{
  int iVar1;
  
  iVar1 = rename(__old,__new);
  return iVar1;
}



/* FUNCTION strncpy @ 000164d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}



/* FUNCTION fclose @ 000164dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION overlapping_strcpy @ 000164e8 */

void overlapping_strcpy(char *param_1,char *param_2)

{
  overlapping_strcpy(param_1,param_2);
  return;
}



/* FUNCTION getenv @ 000164f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION system @ 00016500 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
  int iVar1;
  
  iVar1 = system(__command);
  return iVar1;
}



/* FUNCTION strchr @ 0001650c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION logBufFlushExit @ 00016518 */

void __thiscall splog::LogService::logBufFlushExit(LogService *this)

{
  logBufFlushExit(this);
  return;
}



/* FUNCTION readCString @ 00016524 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::readCString(void)

{
  readCString();
  return;
}



/* FUNCTION calloc @ 00016530 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION skipNextEntry @ 00016540 */

void __thiscall splog::LogService::skipNextEntry(LogService *this,log_device_t *param_1)

{
  skipNextEntry(this,param_1);
  return;
}



/* FUNCTION pthread_setname_np @ 0001654c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setname_np(pthread_t __target_thread,char *__name)

{
  int iVar1;
  
  iVar1 = pthread_setname_np(__target_thread,__name);
  return iVar1;
}



/* FUNCTION ~BpLogService @ 00016558 */

void __thiscall BpLogService::~BpLogService(BpLogService *this)

{
  ~BpLogService(this);
  return;
}



/* FUNCTION sem_init @ 00016564 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
  int iVar1;
  
  iVar1 = sem_init(__sem,__pshared,__value);
  return iVar1;
}



/* FUNCTION formattostring @ 00016570 */

void __thiscall splog::LogService::formattostring(void)

{
  formattostring();
  return;
}



/* FUNCTION memset @ 0001657c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION android_log_processLogBuffer @ 00016588 */

void android_log_processLogBuffer(void)

{
  android_log_processLogBuffer();
  return;
}



/* FUNCTION sem_destroy @ 00016594 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_destroy(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_destroy(__sem);
  return iVar1;
}



/* FUNCTION klogctl @ 000165a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int klogctl(int __type,char *__bufp,int __len)

{
  int iVar1;
  
  iVar1 = klogctl(__type,__bufp,__len);
  return iVar1;
}



/* FUNCTION isalnum @ 000165ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int isalnum(int param_1)

{
  int iVar1;
  
  iVar1 = isalnum(param_1);
  return iVar1;
}



/* FUNCTION strrchr @ 000165b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strrchr(__s,__c);
  return pcVar1;
}



/* FUNCTION fsync @ 000165c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
  int iVar1;
  
  iVar1 = fsync(__fd);
  return iVar1;
}



/* FUNCTION statvfs64 @ 000165d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int statvfs64(char *__file,statvfs64 *__buf)

{
  int iVar1;
  
  iVar1 = statvfs64(__file,__buf);
  return iVar1;
}



/* FUNCTION deleteAllLog @ 000165dc */

void __thiscall splog::LogService::deleteAllLog(LogService *this)

{
  deleteAllLog(this);
  return;
}



/* FUNCTION logBufWrite @ 000165e8 */

void __thiscall splog::LogService::logBufWrite(LogService *this,char *param_1,uint param_2)

{
  logBufWrite(this,param_1,param_2);
  return;
}



/* FUNCTION serviceStart @ 000165f4 */

void __thiscall splog::LogService::serviceStart(LogService *this,bool *param_1)

{
  serviceStart(this,param_1);
  return;
}



/* FUNCTION ~IInterface @ 00016600 */

void __thiscall android::IInterface::~IInterface(IInterface *this)

{
  ~IInterface(this);
  return;
}



/* FUNCTION deleteLogSection @ 0001660c */

void __thiscall splog::LogService::deleteLogSection(LogService *this)

{
  deleteLogSection(this);
  return;
}



/* FUNCTION logConfigSave @ 00016628 */

void __thiscall splog::LogService::logConfigSave(LogService *this)

{
  logConfigSave(this);
  return;
}



/* FUNCTION clearAndroidLog @ 00016634 */

void splog::LogService::clearAndroidLog(void)

{
  clearAndroidLog();
  return;
}



/* FUNCTION __aeabi_atexit @ 00016644 */

void __aeabi_atexit(void)

{
  __aeabi_atexit();
  return;
}



/* FUNCTION BnLogService @ 00016650 */

void __thiscall splog::BnLogService::BnLogService(BnLogService *this)

{
  BnLogService(this);
  return;
}



/* FUNCTION serviceStop @ 0001665c */

void splog::LogService::serviceStop(bool *param_1)

{
  serviceStop(param_1);
  return;
}



/* FUNCTION android_log_formatLogLine @ 00016668 */

void android_log_formatLogLine(void)

{
  android_log_formatLogLine();
  return;
}



/* FUNCTION free @ 00016674 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION read @ 00016680 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION write @ 0001668c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION BpLogService @ 00016698 */

void __thiscall BpLogService::BpLogService(BpLogService *this,sp *param_1)

{
  BpLogService(this,param_1);
  return;
}



/* FUNCTION BBinder @ 000166a4 */

void __thiscall android::BBinder::BBinder(BBinder *this)

{
  BBinder(this);
  return;
}



/* FUNCTION access @ 000166b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
  int iVar1;
  
  iVar1 = access(__name,__type);
  return iVar1;
}



/* FUNCTION __android_log_print @ 000166bc */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION readInt32 @ 000166c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::readInt32(void)

{
  readInt32();
  return;
}



/* FUNCTION __gxx_personality_v0 @ 000166d4 */

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}



/* FUNCTION pthread_mutex_unlock @ 000166e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}



/* FUNCTION ~LogService @ 000166ec */

void __thiscall splog::LogService::~LogService(LogService *this)

{
  ~LogService(this);
  return;
}



/* FUNCTION androidLogPrintLogLine @ 000166f8 */

void __thiscall
splog::LogService::androidLogPrintLogLine
          (LogService *this,AndroidLogFormat_t *param_1,int param_2,AndroidLogEntry_t *param_3)

{
  androidLogPrintLogLine(this,param_1,param_2,param_3);
  return;
}



/* FUNCTION strchrnul @ 00016704 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchrnul(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchrnul(__s,__c);
  return pcVar1;
}



/* FUNCTION regcomp @ 00016710 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int regcomp(regex_t *__preg,char *__pattern,int __cflags)

{
  int iVar1;
  
  iVar1 = regcomp(__preg,__pattern,__cflags);
  return iVar1;
}



/* FUNCTION ~BnInterface @ 0001671c */

void __thiscall
android::BnInterface<splog::ILogService>::~BnInterface(BnInterface<splog::ILogService> *this)

{
  ~BnInterface(this);
  return;
}



/* FUNCTION getInterfaceDescriptor @ 00016738 */

void splog::ILogService::getInterfaceDescriptor(void)

{
  getInterfaceDescriptor();
  return;
}



/* FUNCTION getInterfaceDescriptor @ 0001673c */

void splog::ILogService::getInterfaceDescriptor(void)

{
  getInterfaceDescriptor();
  return;
}



/* FUNCTION android_log_format_new @ 00016748 */

void android_log_format_new(void)

{
  android_log_format_new();
  return;
}



/* FUNCTION pthread_mutex_lock @ 00016754 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}



/* FUNCTION strndup @ 00016760 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strndup(char *__string,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = strndup(__string,__n);
  return pcVar1;
}



/* FUNCTION strToBool @ 0001676c */

void __thiscall splog::LogService::strToBool(LogService *this,char *param_1)

{
  strToBool(this,param_1);
  return;
}



/* FUNCTION ~sp @ 00016778 */

void __thiscall android::sp<android::IInterface>::~sp(sp<android::IInterface> *this)

{
  ~sp(this);
  return;
}



/* FUNCTION strlen @ 00016784 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION ~ILogService @ 00016790 */

void __thiscall splog::ILogService::~ILogService(ILogService *this)

{
  ~ILogService(this);
  return;
}



/* FUNCTION logFilterInit @ 0001679c */

void __thiscall splog::LogService::logFilterInit(LogService *this)

{
  logFilterInit(this);
  return;
}



/* FUNCTION logGetSavePath @ 000167a8 */

void splog::LogService::logGetSavePath(void)

{
  logGetSavePath();
  return;
}



/* FUNCTION strtoul @ 000167b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION printBinary @ 000167c0 */

void __thiscall splog::LogService::printBinary(LogService *this,logger_entry *param_1)

{
  printBinary(this,param_1);
  return;
}



/* FUNCTION pthread_create @ 000167cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;
  
  iVar1 = pthread_create(__newthread,__attr,__start_routine,__arg);
  return iVar1;
}



/* FUNCTION IInterface @ 000167d8 */

void __thiscall android::IInterface::IInterface(IInterface *this)

{
  IInterface(this);
  return;
}



/* FUNCTION memcpy @ 000167e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION fopen64 @ 000167f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen64(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen64(__filename,__modes);
  return pFVar1;
}



/* FUNCTION clock @ 000167fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

clock_t clock(void)

{
  clock_t cVar1;
  
  cVar1 = clock();
  return cVar1;
}



/* FUNCTION decStrong @ 00016808 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::decStrong(void *param_1)

{
  decStrong(param_1);
  return;
}



/* FUNCTION String16 @ 00016814 */

void __thiscall android::String16::String16(String16 *this,char *param_1)

{
  String16(this,param_1);
  return;
}



/* FUNCTION getFileSize @ 00016820 */

void __thiscall splog::LogService::getFileSize(LogService *this,char *param_1)

{
  getFileSize(this,param_1);
  return;
}



/* FUNCTION openLogFile @ 0001682c */

void __thiscall splog::LogService::openLogFile(LogService *this,char *param_1)

{
  openLogFile(this,param_1);
  return;
}



/* FUNCTION ~BnLogService @ 00016838 */

void __thiscall splog::BnLogService::~BnLogService(BnLogService *this)

{
  ~BnLogService(this);
  return;
}



/* FUNCTION strcpy @ 00016844 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION sem_post @ 00016850 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_post(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_post(__sem);
  return iVar1;
}



/* FUNCTION __cxa_end_cleanup @ 0001685c */

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}



/* FUNCTION BpInterface @ 00016868 */

void __thiscall
android::BpInterface<splog::ILogService>::BpInterface
          (BpInterface<splog::ILogService> *this,sp *param_1)

{
  BpInterface(this,param_1);
  return;
}



/* FUNCTION ~BpInterface @ 00016874 */

void __thiscall
android::BpInterface<splog::ILogService>::~BpInterface(BpInterface<splog::ILogService> *this)

{
  ~BpInterface(this);
  return;
}



/* FUNCTION getFileFreeSpace @ 00016880 */

void __thiscall splog::LogService::getFileFreeSpace(LogService *this,char *param_1)

{
  getFileFreeSpace(this,param_1);
  return;
}



/* FUNCTION pthread_mutex_destroy @ 0001688c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_destroy(__mutex);
  return iVar1;
}



/* FUNCTION open64 @ 0001689c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open64(__file,__oflag);
  return iVar1;
}



/* FUNCTION logStorageDataParse @ 000168a8 */

void __thiscall splog::LogService::logStorageDataParse(LogService *this)

{
  logStorageDataParse(this);
  return;
}



/* FUNCTION atoi @ 000168b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = atoi(__nptr);
  return iVar1;
}



/* FUNCTION BpRefBase @ 000168c0 */

void __thiscall android::BpRefBase::BpRefBase(BpRefBase *this,sp *param_1)

{
  BpRefBase(this,param_1);
  return;
}



/* FUNCTION asprintf @ 000168cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int asprintf(char **__ptr,char *__fmt,...)

{
  int iVar1;
  
  iVar1 = asprintf(__ptr,__fmt);
  return iVar1;
}



/* FUNCTION writeCString @ 000168d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeCString(char *param_1)

{
  writeCString(param_1);
  return;
}



/* FUNCTION pthread_mutex_init @ 000168e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  int iVar1;
  
  iVar1 = pthread_mutex_init(__mutex,__mutexattr);
  return iVar1;
}



/* FUNCTION logBufRead2File @ 000168f0 */

void __thiscall splog::LogService::logBufRead2File(LogService *this,int param_1,uint param_2)

{
  logBufRead2File(this,param_1,param_2);
  return;
}



/* FUNCTION processBuffer @ 000168fc */

void __thiscall
splog::LogService::processBuffer(LogService *this,log_device_t *param_1,logger_entry *param_2)

{
  processBuffer(this,param_1,param_2);
  return;
}



/* FUNCTION ~RefBase @ 00016908 */

void __thiscall android::RefBase::~RefBase(RefBase *this)

{
  ~RefBase(this);
  return;
}



/* FUNCTION strstr @ 00016914 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}



/* FUNCTION select @ 00016920 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;
  
  iVar1 = select(__nfds,__readfds,__writefds,__exceptfds,__timeout);
  return iVar1;
}



/* FUNCTION close @ 00016930 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION Parcel @ 0001693c */

void __thiscall android::Parcel::Parcel(Parcel *this)

{
  Parcel(this);
  return;
}



/* FUNCTION closedir @ 00016948 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
  int iVar1;
  
  iVar1 = closedir(__dirp);
  return iVar1;
}



/* FUNCTION setupOutput @ 00016954 */

void __thiscall splog::LogService::setupOutput(LogService *this)

{
  setupOutput(this);
  return;
}



/* FUNCTION readLogLines @ 00016960 */

void __thiscall splog::LogService::readLogLines(LogService *this,log_device_t *param_1)

{
  readLogLines(this,param_1);
  return;
}



/* FUNCTION __aeabi_uidivmod @ 0001696c */

void __aeabi_uidivmod(void)

{
  __aeabi_uidivmod();
  return;
}



/* FUNCTION remove @ 00016978 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int remove(char *__filename)

{
  int iVar1;
  
  iVar1 = remove(__filename);
  return iVar1;
}



/* FUNCTION showLogCfg @ 00016984 */

void __thiscall splog::LogService::showLogCfg(LogService *this)

{
  showLogCfg(this);
  return;
}



/* FUNCTION strdup @ 000169a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}



/* FUNCTION malloc @ 000169ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION Init @ 000169b8 */

void __thiscall std::ios_base::Init::Init(Init *this)

{
  Init(this);
  return;
}



/* FUNCTION RefBase @ 000169c4 */

void __thiscall android::RefBase::RefBase(RefBase *this)

{
  RefBase(this);
  return;
}



/* FUNCTION ~BnInterface @ 000169d0 */

void __thiscall
android::BnInterface<splog::ILogService>::~BnInterface(BnInterface<splog::ILogService> *this)

{
  ~BnInterface(this);
  return;
}



/* FUNCTION getCfgStr @ 000169dc */

void __thiscall
splog::LogService::getCfgStr
          (LogService *this,char *param_1,char *param_2,char *param_3,int param_4,int *param_5)

{
  getCfgStr(this,param_1,param_2,param_3,param_4,param_5);
  return;
}



/* FUNCTION repairLogDatFile @ 000169e8 */

void __thiscall splog::LogService::repairLogDatFile(LogService *this)

{
  repairLogDatFile(this);
  return;
}



/* FUNCTION regexec @ 000169f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int regexec(regex_t *__preg,char *__string,size_t __nmatch,regmatch_t *__pmatch,int __eflags)

{
  int iVar1;
  
  iVar1 = regexec(__preg,__string,__nmatch,__pmatch,__eflags);
  return iVar1;
}



/* FUNCTION ~BpInterface @ 00016a00 */

void __thiscall
android::BpInterface<splog::ILogService>::~BpInterface(BpInterface<splog::ILogService> *this)

{
  ~BpInterface(this);
  return;
}



/* FUNCTION checkDirEmpty @ 00016a0c */

void splog::LogService::checkDirEmpty(char *param_1)

{
  checkDirEmpty(param_1);
  return;
}



/* FUNCTION ~BBinder @ 00016a18 */

void __thiscall android::BBinder::~BBinder(BBinder *this)

{
  ~BBinder(this);
  return;
}



/* FUNCTION strcat @ 00016a24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcat(__dest,__src);
  return pcVar1;
}



/* FUNCTION logFilterPriForTag @ 00016a30 */

void __thiscall
splog::LogService::logFilterPriForTag(LogService *this,AndroidLogFormat_t *param_1,char *param_2)

{
  logFilterPriForTag(this,param_1,param_2);
  return;
}



/* FUNCTION logConfigInit @ 00016a3c */

void __thiscall splog::LogService::logConfigInit(LogService *this)

{
  logConfigInit(this);
  return;
}



/* FUNCTION puts @ 00016a4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION clearLog @ 00016a58 */

void __thiscall splog::LogService::clearLog(LogService *this,int param_1)

{
  clearLog(this,param_1);
  return;
}



/* FUNCTION ~BpRefBase @ 00016a64 */

void __thiscall android::BpRefBase::~BpRefBase(BpRefBase *this)

{
  ~BpRefBase(this);
  return;
}



/* FUNCTION checkInterface @ 00016a70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::checkInterface(IBinder *param_1)

{
  checkInterface(param_1);
  return;
}



/* FUNCTION logConfigParse @ 00016a7c */

void __thiscall splog::LogService::logConfigParse(LogService *this,char *param_1)

{
  logConfigParse(this,param_1);
  return;
}



/* FUNCTION getFolderSize @ 00016a88 */

void __thiscall splog::LogService::getFolderSize(LogService *this,char *param_1)

{
  getFolderSize(this,param_1);
  return;
}



/* FUNCTION filterPriToChar @ 00016a94 */

void __thiscall splog::LogService::filterPriToChar(void)

{
  filterPriToChar();
  return;
}



/* FUNCTION readdir64 @ 00016aa0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent64 * readdir64(DIR *__dirp)

{
  dirent64 *pdVar1;
  
  pdVar1 = readdir64(__dirp);
  return pdVar1;
}



/* FUNCTION snprintf @ 00016abc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION androidLogDelFilterRule @ 00016ac8 */

void __thiscall
splog::LogService::androidLogDelFilterRule
          (LogService *this,AndroidLogFormat_t *param_1,char *param_2)

{
  androidLogDelFilterRule(this,param_1,param_2);
  return;
}



/* FUNCTION strcspn @ 00016ad4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strcspn(char *__s,char *__reject)

{
  size_t sVar1;
  
  sVar1 = strcspn(__s,__reject);
  return sVar1;
}



/* FUNCTION strncmp @ 00016ae0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION saveLogSection @ 00016aec */

void __thiscall splog::LogService::saveLogSection(LogService *this,uint param_1)

{
  saveLogSection(this,param_1);
  return;
}



/* FUNCTION pthread_detach @ 00016af8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_detach(pthread_t __th)

{
  int iVar1;
  
  iVar1 = pthread_detach(__th);
  return iVar1;
}



/* FUNCTION operator.delete @ 00016b08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}



/* FUNCTION setLogFormat @ 00016b14 */

void __thiscall splog::LogService::setLogFormat(LogService *this,char *param_1)

{
  setLogFormat(this,param_1);
  return;
}



/* FUNCTION operator.new @ 00016b20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



/* FUNCTION sem_wait @ 00016b2c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_wait(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_wait(__sem);
  return iVar1;
}



/* FUNCTION strcmp @ 00016b38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION exit @ 00016b44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION getCfgValue @ 00016b50 */

void __thiscall splog::LogService::getCfgValue(LogService *this,char *param_1,char *param_2)

{
  getCfgValue(this,param_1,param_2);
  return;
}



/* FUNCTION init_Log_Storage @ 00016b5c */

void __thiscall splog::LogService::init_Log_Storage(LogService *this)

{
  init_Log_Storage(this);
  return;
}



/* FUNCTION __errno_location @ 00016b68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION pthread_cancel @ 00016b74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cancel(pthread_t __th)

{
  int iVar1;
  
  iVar1 = pthread_cancel(__th);
  return iVar1;
}



/* FUNCTION __cxa_finalize @ 00016b80 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION pthread_join @ 00016b8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
  int iVar1;
  
  iVar1 = pthread_join(__th,__thread_return);
  return iVar1;
}



/* FUNCTION entry @ 00016b98 */

void processEntry entry(undefined4 param_1)

{
  std::ios_base::Init::Init((Init *)&DAT_0002f330);
  __aeabi_atexit(&DAT_0002f330,std::ios_base::Init::~Init,&DAT_0002f324,std::ios_base::Init::~Init,
                 param_1,std::ios_base::Init::~Init);
  android::String16::String16((String16 *)&splog::ILogService::descriptor,"com.sunplus.ILogService")
  ;
  __aeabi_atexit(&splog::ILogService::descriptor,android::String16::~String16,&DAT_0002f324);
  return;
}



/* FUNCTION FUN_00016bfc @ 00016bfc */

/* WARNING: Removing unreachable block (ram,0x00016c10) */

void FUN_00016bfc(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00016c20 @ 00016c20 */

/* WARNING: Removing unreachable block (ram,0x00016c30) */
/* WARNING: Removing unreachable block (ram,0x00016c36) */

void FUN_00016c20(void)

{
  return;
}



/* FUNCTION FUN_00016c4c @ 00016c4c */

/* WARNING: Removing unreachable block (ram,0x00016c64) */
/* WARNING: Removing unreachable block (ram,0x00016c6a) */

void FUN_00016c4c(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00016c80 */

void _FINI_0(void)

{
  if (DAT_0002f328 == '\0') {
    __cxa_finalize(DAT_0002f324);
    FUN_00016c20();
    DAT_0002f328 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00016cc0 */

/* WARNING: Removing unreachable block (ram,0x00016c64) */
/* WARNING: Removing unreachable block (ram,0x00016c6a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION getInterfaceDescriptor @ 00016cc4 */

/* splog::ILogService::getInterfaceDescriptor() const */

undefined4 * splog::ILogService::getInterfaceDescriptor(void)

{
  return &descriptor;
}



/* FUNCTION onAsBinder @ 00016ce0 */

/* android::BpInterface<splog::ILogService>::onAsBinder() */

undefined4 __thiscall
android::BpInterface<splog::ILogService>::onAsBinder(BpInterface<splog::ILogService> *this)

{
  return *(undefined4 *)(this + 8);
}



/* FUNCTION onAsBinder @ 00016ce4 */

/* android::BnInterface<splog::ILogService>::onAsBinder() */

BnInterface<splog::ILogService> * __thiscall
android::BnInterface<splog::ILogService>::onAsBinder(BnInterface<splog::ILogService> *this)

{
  return this + 4;
}



/* FUNCTION getInterfaceDescriptor @ 00016ce8 */

/* android::BnInterface<splog::ILogService>::getInterfaceDescriptor() const */

void android::BnInterface<splog::ILogService>::getInterfaceDescriptor(void)

{
  splog::ILogService::getInterfaceDescriptor();
  return;
}



/* FUNCTION getInterfaceDescriptor @ 00016cec */

/* non-virtual thunk to android::BnInterface<splog::ILogService>::getInterfaceDescriptor() const */

void __thiscall
android::BnInterface<splog::ILogService>::getInterfaceDescriptor
          (BnInterface<splog::ILogService> *this)

{
  getInterfaceDescriptor();
  return;
}



/* FUNCTION logCMD @ 00016cf2 */

/* BpLogService::logCMD(int, char const*) */

int BpLogService::logCMD(int param_1,char *param_2)

{
  int iVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];
  
  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  splog::ILogService::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  iVar1 = android::Parcel::writeCString((char *)aPStack_78);
  if (iVar1 == 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),3,aPStack_78,aPStack_48,0);
    iVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return iVar1;
}



/* FUNCTION getLogFd @ 00016d6e */

/* BpLogService::getLogFd() */

undefined4 __thiscall BpLogService::getLogFd(BpLogService *this)

{
  undefined4 uVar1;
  Parcel aPStack_70 [48];
  Parcel aPStack_40 [48];
  
  android::Parcel::Parcel(aPStack_70);
  android::Parcel::Parcel(aPStack_40);
  splog::ILogService::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_70);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),2,aPStack_70,aPStack_40,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar1;
}



/* FUNCTION flushLogBufAll @ 00016dd2 */

/* BpLogService::flushLogBufAll() */

undefined4 __thiscall BpLogService::flushLogBufAll(BpLogService *this)

{
  undefined4 uVar1;
  Parcel aPStack_70 [48];
  Parcel aPStack_40 [48];
  
  android::Parcel::Parcel(aPStack_70);
  android::Parcel::Parcel(aPStack_40);
  splog::ILogService::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_70);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),1,aPStack_70,aPStack_40,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar1;
}



/* FUNCTION onTransact @ 00016e38 */

/* splog::BnLogService::onTransact(unsigned int, android::Parcel const&, android::Parcel*, unsigned
   int) */

undefined4
splog::BnLogService::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  uint uVar5;
  
  if (param_2 == (Parcel *)0x2) {
    iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    pcVar4 = *(code **)(*(int *)param_1 + 0x14);
  }
  else {
    if (param_2 == (Parcel *)0x3) {
      uVar5 = param_1;
      iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      uVar2 = android::Parcel::readInt32();
      uVar3 = android::Parcel::readCString();
      (**(code **)(*(int *)param_1 + 0x18))
                (param_1,uVar2,uVar3,*(code **)(*(int *)param_1 + 0x18),uVar5,param_2);
      goto LAB_00016e74;
    }
    if (param_2 != (Parcel *)0x1) {
      __android_log_print(6,&DAT_0001bc27,"[%s:%d] Unknown code: 0x%x\n","onTransact",0x5c,param_2,
                          param_3);
      uVar2 = android::BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
      return uVar2;
    }
    iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    pcVar4 = *(code **)(*(int *)param_1 + 0x10);
  }
  (*pcVar4)(param_1);
LAB_00016e74:
  android::Parcel::writeInt32(param_4);
  return 0;
}



/* FUNCTION onTransact @ 00016ef4 */

/* non-virtual thunk to splog::BnLogService::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

void __thiscall
splog::BnLogService::onTransact
          (BnLogService *this,uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  onTransact((uint)(this + -4),(Parcel *)param_1,param_2,(uint)param_3);
  return;
}



/* FUNCTION queryLocalInterface @ 00016efc */

/* android::BnInterface<splog::ILogService>::queryLocalInterface(android::String16 const&) */

String16 * android::BnInterface<splog::ILogService>::queryLocalInterface(String16 *param_1)

{
  int iVar1;
  int *in_r1;
  int *in_r2;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *in_r2;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)(iVar1 + -0xc);
  }
  if (splog::ILogService::descriptor == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint *)(splog::ILogService::descriptor + -0xc);
  }
  iVar1 = strzcmp16(iVar1,(uVar2 >> 1) - 1,splog::ILogService::descriptor,(uVar3 >> 1) - 1);
  if (iVar1 == 0) {
    iVar1 = *in_r1;
    *(int **)param_1 = in_r1;
    android::RefBase::incStrong((void *)(*(int *)(iVar1 + -0xc) + (int)in_r1));
  }
  else {
    *(undefined4 *)param_1 = 0;
  }
  return param_1;
}



/* FUNCTION queryLocalInterface @ 00016f54 */

/* non-virtual thunk to
   android::BnInterface<splog::ILogService>::queryLocalInterface(android::String16 const&) */

void __thiscall
android::BnInterface<splog::ILogService>::queryLocalInterface
          (BnInterface<splog::ILogService> *this,String16 *param_1)

{
  queryLocalInterface((String16 *)this);
  return;
}



/* FUNCTION ILogService @ 00016f5c */

/* splog::ILogService::ILogService() */

ILogService * __thiscall splog::ILogService::ILogService(ILogService *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;
  
  android::IInterface::IInterface((IInterface *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return this;
}



/* FUNCTION ILogService @ 00016f78 */

/* splog::ILogService::ILogService() */

ILogService * __thiscall splog::ILogService::ILogService(ILogService *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x2e730;
  *(undefined4 *)(this + 4) = 0x2e768;
  return this;
}



/* FUNCTION ~ILogService @ 00016ff4 */

/* WARNING: Removing unreachable block (ram,0x00016fd6) */
/* WARNING: Removing unreachable block (ram,0x00016fce) */
/* WARNING: Removing unreachable block (ram,0x00016fe0) */
/* splog::ILogService::~ILogService() */

ILogService * __thiscall splog::ILogService::~ILogService(ILogService *this)

{
  int *in_r1;
  int iVar1;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}



/* FUNCTION ~BpInterface @ 00017070 */

/* WARNING: Removing unreachable block (ram,0x00017054) */
/* WARNING: Removing unreachable block (ram,0x00017042) */
/* WARNING: Removing unreachable block (ram,0x0001703a) */
/* WARNING: Removing unreachable block (ram,0x0001704c) */
/* WARNING: Removing unreachable block (ram,0x0001705c) */
/* android::BpInterface<splog::ILogService>::~BpInterface() */

BpInterface<splog::ILogService> * __thiscall
android::BpInterface<splog::ILogService>::~BpInterface(BpInterface<splog::ILogService> *this)

{
  int *in_r1;
  int iVar1;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  splog::ILogService::~ILogService((ILogService *)this);
  return this;
}



/* FUNCTION ~BpLogService @ 000170e0 */

/* WARNING: Removing unreachable block (ram,0x000170cc) */
/* WARNING: Removing unreachable block (ram,0x000170ba) */
/* WARNING: Removing unreachable block (ram,0x000170b2) */
/* WARNING: Removing unreachable block (ram,0x000170c4) */
/* WARNING: Removing unreachable block (ram,0x000170a6) */
/* BpLogService::~BpLogService() */

BpLogService * __thiscall BpLogService::~BpLogService(BpLogService *this)

{
  int iVar1;
  int *in_r1;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  android::BpInterface<splog::ILogService>::~BpInterface((BpInterface<splog::ILogService> *)this);
  return this;
}



/* FUNCTION ~BpLogService @ 000170e8 */

/* WARNING: Removing unreachable block (ram,0x0001708a) */
/* WARNING: Removing unreachable block (ram,0x00017084) */
/* WARNING: Removing unreachable block (ram,0x00017094) */
/* BpLogService::~BpLogService() */

BpLogService * __thiscall BpLogService::~BpLogService(BpLogService *this)

{
  *(undefined4 *)this = 0x2e3bc;
  *(undefined4 *)(this + 0x14) = 0x2e414;
  *(undefined4 *)(this + 4) = 0x2e3e4;
  android::BpInterface<splog::ILogService>::~BpInterface((BpInterface<splog::ILogService> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}



/* FUNCTION ~BpLogService @ 000170f0 */

/* virtual thunk to BpLogService::~BpLogService() */

void __thiscall BpLogService::~BpLogService(BpLogService *this)

{
  ~BpLogService(this + *(int *)(*(int *)this + -0xc));
  return;
}



/* FUNCTION ~BpLogService @ 00017100 */

/* non-virtual thunk to BpLogService::~BpLogService() */

void __thiscall BpLogService::~BpLogService(BpLogService *this)

{
  ~BpLogService(this + -4);
  return;
}



/* FUNCTION ~BpLogService @ 00017106 */

/* BpLogService::~BpLogService() */

BpLogService * __thiscall BpLogService::~BpLogService(BpLogService *this)

{
  ~BpLogService(this);
  operator_delete(this,0x1c);
  return this;
}



/* FUNCTION ~BpLogService @ 0001711a */

/* virtual thunk to BpLogService::~BpLogService() */

void __thiscall BpLogService::~BpLogService(BpLogService *this)

{
  ~BpLogService(this + *(int *)(*(int *)this + -0xc));
  return;
}



/* FUNCTION ~BpLogService @ 0001712a */

/* non-virtual thunk to BpLogService::~BpLogService() */

void __thiscall BpLogService::~BpLogService(BpLogService *this)

{
  ~BpLogService(this + -4);
  return;
}



/* FUNCTION ~BpInterface @ 00017130 */

/* WARNING: Removing unreachable block (ram,0x00017024) */
/* WARNING: Removing unreachable block (ram,0x00017010) */
/* WARNING: Removing unreachable block (ram,0x0001700a) */
/* WARNING: Removing unreachable block (ram,0x0001701a) */
/* WARNING: Removing unreachable block (ram,0x0001702e) */
/* android::BpInterface<splog::ILogService>::~BpInterface() */

BpInterface<splog::ILogService> * __thiscall
android::BpInterface<splog::ILogService>::~BpInterface(BpInterface<splog::ILogService> *this)

{
  *(undefined4 *)this = 0x2e198;
  *(undefined4 *)(this + 0x14) = 0x2e1f0;
  *(undefined4 *)(this + 4) = 0x2e1c0;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  splog::ILogService::~ILogService((ILogService *)this);
  return this;
}



/* FUNCTION ~BpInterface @ 00017138 */

/* virtual thunk to android::BpInterface<splog::ILogService>::~BpInterface() */

void __thiscall
android::BpInterface<splog::ILogService>::~BpInterface(BpInterface<splog::ILogService> *this)

{
  ~BpInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}



/* FUNCTION ~BpInterface @ 00017148 */

/* non-virtual thunk to android::BpInterface<splog::ILogService>::~BpInterface() */

void __thiscall
android::BpInterface<splog::ILogService>::~BpInterface(BpInterface<splog::ILogService> *this)

{
  ~BpInterface(this + -4);
  return;
}



/* FUNCTION ~BpInterface @ 0001714e */

/* android::BpInterface<splog::ILogService>::~BpInterface() */

BpInterface<splog::ILogService> * __thiscall
android::BpInterface<splog::ILogService>::~BpInterface(BpInterface<splog::ILogService> *this)

{
  ~BpInterface(this);
  operator_delete(this,0x1c);
  return this;
}



/* FUNCTION ~BpInterface @ 00017162 */

/* virtual thunk to android::BpInterface<splog::ILogService>::~BpInterface() */

void __thiscall
android::BpInterface<splog::ILogService>::~BpInterface(BpInterface<splog::ILogService> *this)

{
  ~BpInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}



/* FUNCTION ~BpInterface @ 00017172 */

/* non-virtual thunk to android::BpInterface<splog::ILogService>::~BpInterface() */

void __thiscall
android::BpInterface<splog::ILogService>::~BpInterface(BpInterface<splog::ILogService> *this)

{
  ~BpInterface(this + -4);
  return;
}



/* FUNCTION ~ILogService @ 00017178 */

/* WARNING: Removing unreachable block (ram,0x00016fb2) */
/* WARNING: Removing unreachable block (ram,0x00016fb8) */
/* splog::ILogService::~ILogService() */

ILogService * __thiscall splog::ILogService::~ILogService(ILogService *this)

{
  *(undefined4 *)this = 0x2e730;
  *(undefined4 *)(this + 4) = 0x2e768;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}



/* FUNCTION ~ILogService @ 00017180 */

/* virtual thunk to splog::ILogService::~ILogService() */

void __thiscall splog::ILogService::~ILogService(ILogService *this)

{
  ~ILogService(this + *(int *)(*(int *)this + -0xc));
  return;
}



/* FUNCTION ~ILogService @ 00017192 */

/* splog::ILogService::~ILogService() */

ILogService * __thiscall splog::ILogService::~ILogService(ILogService *this)

{
  ~ILogService(this);
  operator_delete(this,0xc);
  return this;
}



/* FUNCTION ~ILogService @ 000171a6 */

/* virtual thunk to splog::ILogService::~ILogService() */

void __thiscall splog::ILogService::~ILogService(ILogService *this)

{
  ~ILogService(this + *(int *)(*(int *)this + -0xc));
  return;
}



/* FUNCTION BpInterface @ 000171b8 */

/* android::BpInterface<splog::ILogService>::BpInterface(android::sp<android::IBinder> const&) */

BpInterface<splog::ILogService> * __thiscall
android::BpInterface<splog::ILogService>::BpInterface
          (BpInterface<splog::ILogService> *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  splog::ILogService::ILogService((ILogService *)this);
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 4),param_1 + 0x14);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x20);
  return this;
}



/* FUNCTION BpLogService @ 000171f8 */

/* BpLogService::BpLogService(android::sp<android::IBinder> const&) */

BpLogService * __thiscall BpLogService::BpLogService(BpLogService *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<splog::ILogService>::BpInterface
            ((BpInterface<splog::ILogService> *)this,(sp *)&PTR_DAT_0002e384);
  *(undefined4 *)this = 0x2e3bc;
  *(undefined4 *)(this + 0x14) = 0x2e414;
  *(undefined4 *)(this + 4) = 0x2e3e4;
  return this;
}



/* FUNCTION BpLogService @ 0001724c */

/* BpLogService::BpLogService(android::sp<android::IBinder> const&) */

BpLogService * __thiscall BpLogService::BpLogService(BpLogService *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  android::BpInterface<splog::ILogService>::BpInterface
            ((BpInterface<splog::ILogService> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x2c);
  return this;
}



/* FUNCTION BpInterface @ 0001726c */

/* android::BpInterface<splog::ILogService>::BpInterface(android::sp<android::IBinder> const&) */

sp * android::BpInterface<splog::ILogService>::BpInterface(sp *param_1)

{
  splog::ILogService::ILogService((ILogService *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&PTR_DAT_0002e17c);
  *(undefined4 *)param_1 = 0x2e198;
  *(undefined4 *)(param_1 + 0x14) = 0x2e1f0;
  *(undefined4 *)(param_1 + 4) = 0x2e1c0;
  return param_1;
}



/* FUNCTION ~sp @ 000172c0 */

/* android::sp<android::IInterface>::~sp() */

sp<android::IInterface> * __thiscall
android::sp<android::IInterface>::~sp(sp<android::IInterface> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}



/* FUNCTION asInterface @ 000172dc */

/* splog::ILogService::asInterface(android::sp<android::IBinder> const&) */

ILogService * __thiscall splog::ILogService::asInterface(ILogService *this,sp *param_1)

{
  BpLogService *this_00;
  undefined4 *puVar1;
  int *piVar2;
  int *local_1c [2];
  
  puVar1 = *(undefined4 **)param_1;
  *(undefined4 *)this = 0;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((sp<android::IInterface> *)local_1c,puVar1,&descriptor);
    if (local_1c[0] != (int *)0x0) {
      android::RefBase::incStrong((void *)(*(int *)(*local_1c[0] + -0xc) + (int)local_1c[0]));
    }
    piVar2 = *(int **)this;
    if (piVar2 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    }
    *(int **)this = local_1c[0];
    android::sp<android::IInterface>::~sp((sp<android::IInterface> *)local_1c);
    if (*(int *)this == 0) {
      this_00 = operator_new(0x1c);
      BpLogService::BpLogService(this_00,param_1);
      android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
      piVar2 = *(int **)this;
      if (piVar2 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
      }
      *(BpLogService **)this = this_00;
    }
  }
  return this;
}



/* FUNCTION flushLogBufAll @ 000173a4 */

/* splog::LogService::flushLogBufAll() */

undefined4 __thiscall splog::LogService::flushLogBufAll(LogService *this)

{
  this[0x14] = (LogService)0x1;
  sem_post((sem_t *)(*(int *)(this + 0x10) + 0x30));
  __android_log_print(3,&DAT_0001bc28,"flush log buf success!\n");
  return 0;
}



/* FUNCTION getLogFd @ 000173cc */

/* splog::LogService::getLogFd() */

void __thiscall splog::LogService::getLogFd(LogService *this)

{
  open64((char *)(this + 0x2c8),0);
  return;
}



/* FUNCTION shellexe @ 00017460 */

/* splog::LogService::shellexe(void*) */

undefined4 splog::LogService::shellexe(void *param_1)

{
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  
  uVar1 = system(param_1);
  if (uVar1 == 0xffffffff) {
    __android_log_print(6,&DAT_0001bc28,"system error!\n");
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    pcVar4 = "%s\n";
  }
  else {
    pcVar3 = (char *)((uVar1 & 0xffff) >> 8);
    if ((uVar1 & 0x7f) == 0) {
      if (pcVar3 == (char *)0x0) {
        return 0;
      }
      pcVar4 = "shellexe run script fail,exit code:%d\n";
    }
    else {
      pcVar4 = "shellexe fork shell fail ,exit code:%d\n";
    }
  }
  __android_log_print(6,&DAT_0001bc28,pcVar4,pcVar3);
  return 0;
}



/* FUNCTION ~__pthread_cleanup_class @ 000174d4 */

/* __pthread_cleanup_class::~__pthread_cleanup_class() */

__pthread_cleanup_class * __thiscall
__pthread_cleanup_class::~__pthread_cleanup_class(__pthread_cleanup_class *this)

{
  if (*(int *)(this + 8) != 0) {
    (**(code **)this)(*(undefined4 *)(this + 4));
  }
  return this;
}



/* FUNCTION overlapping_strcpy @ 000174e6 */

/* overlapping_strcpy(char*, char const*) */

void overlapping_strcpy(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (param_1 != param_2) {
    pcVar3 = param_2 + -1;
    pcVar2 = param_1 + -1;
    do {
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar2 = pcVar2 + 1;
      *pcVar2 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}



/* FUNCTION BnInterface @ 000174fc */

/* android::BnInterface<splog::ILogService>::BnInterface() */

void android::BnInterface<splog::ILogService>::BnInterface(void)

{
  ILogService *in_r0;
  int *in_r1;
  int iVar1;
  int iVar2;
  
  splog::ILogService::ILogService(in_r0);
  android::BBinder::BBinder((BBinder *)(in_r0 + 4));
  iVar2 = *in_r1;
  iVar1 = in_r1[9];
  *(int *)in_r0 = iVar2;
  *(int *)(in_r0 + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(in_r0 + 4) = in_r1[10];
  return;
}



/* FUNCTION BnInterface @ 00017538 */

/* android::BnInterface<splog::ILogService>::BnInterface() */

BnInterface<splog::ILogService> * __thiscall
android::BnInterface<splog::ILogService>::BnInterface(BnInterface<splog::ILogService> *this)

{
  splog::ILogService::ILogService((ILogService *)this);
  android::BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x2ea18;
  *(undefined4 *)(this + 0x10) = 0x2eaa4;
  *(undefined4 *)(this + 4) = 0x2ea44;
  return this;
}



/* FUNCTION ~BnInterface @ 000175fc */

/* WARNING: Removing unreachable block (ram,0x000175e0) */
/* WARNING: Removing unreachable block (ram,0x000175ce) */
/* WARNING: Removing unreachable block (ram,0x000175c6) */
/* WARNING: Removing unreachable block (ram,0x000175d8) */
/* WARNING: Removing unreachable block (ram,0x000175e8) */
/* android::BnInterface<splog::ILogService>::~BnInterface() */

BnInterface<splog::ILogService> * __thiscall
android::BnInterface<splog::ILogService>::~BnInterface(BnInterface<splog::ILogService> *this)

{
  int *in_r1;
  int iVar1;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  splog::ILogService::~ILogService((ILogService *)this);
  return this;
}



/* FUNCTION ~BnInterface @ 00017604 */

/* WARNING: Removing unreachable block (ram,0x000175b0) */
/* WARNING: Removing unreachable block (ram,0x0001759c) */
/* WARNING: Removing unreachable block (ram,0x00017596) */
/* WARNING: Removing unreachable block (ram,0x000175a6) */
/* WARNING: Removing unreachable block (ram,0x000175ba) */
/* android::BnInterface<splog::ILogService>::~BnInterface() */

BnInterface<splog::ILogService> * __thiscall
android::BnInterface<splog::ILogService>::~BnInterface(BnInterface<splog::ILogService> *this)

{
  *(undefined4 *)this = 0x2ea18;
  *(undefined4 *)(this + 0x10) = 0x2eaa4;
  *(undefined4 *)(this + 4) = 0x2ea44;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  splog::ILogService::~ILogService((ILogService *)this);
  return this;
}



/* FUNCTION ~BnInterface @ 0001760c */

/* virtual thunk to android::BnInterface<splog::ILogService>::~BnInterface() */

void __thiscall
android::BnInterface<splog::ILogService>::~BnInterface(BnInterface<splog::ILogService> *this)

{
  ~BnInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}



/* FUNCTION ~BnInterface @ 0001761c */

/* non-virtual thunk to android::BnInterface<splog::ILogService>::~BnInterface() */

void __thiscall
android::BnInterface<splog::ILogService>::~BnInterface(BnInterface<splog::ILogService> *this)

{
  ~BnInterface(this + -4);
  return;
}



/* FUNCTION ~BnInterface @ 00017622 */

/* android::BnInterface<splog::ILogService>::~BnInterface() */

BnInterface<splog::ILogService> * __thiscall
android::BnInterface<splog::ILogService>::~BnInterface(BnInterface<splog::ILogService> *this)

{
  ~BnInterface(this);
  operator_delete(this,0x18);
  return this;
}



/* FUNCTION ~BnInterface @ 00017636 */

/* virtual thunk to android::BnInterface<splog::ILogService>::~BnInterface() */

void __thiscall
android::BnInterface<splog::ILogService>::~BnInterface(BnInterface<splog::ILogService> *this)

{
  ~BnInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}



/* FUNCTION ~BnInterface @ 00017646 */

/* non-virtual thunk to android::BnInterface<splog::ILogService>::~BnInterface() */

void __thiscall
android::BnInterface<splog::ILogService>::~BnInterface(BnInterface<splog::ILogService> *this)

{
  ~BnInterface(this + -4);
  return;
}



/* FUNCTION BnLogService @ 0001764c */

/* splog::BnLogService::BnLogService() */

BnLogService * __thiscall splog::BnLogService::BnLogService(BnLogService *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;
  
  android::BnInterface<splog::ILogService>::BnInterface();
  iVar2 = *in_r1;
  iVar1 = in_r1[0xc];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(this + 4) = in_r1[0xd];
  return this;
}



/* FUNCTION BnLogService @ 0001766c */

/* splog::BnLogService::BnLogService() */

BnLogService * __thiscall splog::BnLogService::BnLogService(BnLogService *this)

{
  android::BnInterface<splog::ILogService>::BnInterface();
  *(undefined4 *)this = 0x2e78c;
  *(undefined4 *)(this + 0x10) = 0x2e81c;
  *(undefined4 *)(this + 4) = 0x2e7bc;
  return this;
}



/* FUNCTION ~BnLogService @ 000176fc */

/* WARNING: Removing unreachable block (ram,0x000176e2) */
/* WARNING: Removing unreachable block (ram,0x000176d0) */
/* WARNING: Removing unreachable block (ram,0x000176d8) */
/* WARNING: Removing unreachable block (ram,0x000176ea) */
/* splog::BnLogService::~BnLogService() */

BnLogService * __thiscall splog::BnLogService::~BnLogService(BnLogService *this)

{
  int iVar1;
  int *in_r1;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  android::BnInterface<splog::ILogService>::~BnInterface((BnInterface<splog::ILogService> *)this);
  return this;
}



/* FUNCTION ~BnLogService @ 00017704 */

/* WARNING: Removing unreachable block (ram,0x000176ae) */
/* WARNING: Removing unreachable block (ram,0x000176b4) */
/* WARNING: Removing unreachable block (ram,0x000176be) */
/* splog::BnLogService::~BnLogService() */

BnLogService * __thiscall splog::BnLogService::~BnLogService(BnLogService *this)

{
  *(undefined4 *)this = 0x2e78c;
  *(undefined4 *)(this + 0x10) = 0x2e81c;
  *(undefined4 *)(this + 4) = 0x2e7bc;
  android::BnInterface<splog::ILogService>::~BnInterface((BnInterface<splog::ILogService> *)this);
  return this;
}



/* FUNCTION ~BnLogService @ 0001770c */

/* virtual thunk to splog::BnLogService::~BnLogService() */

void __thiscall splog::BnLogService::~BnLogService(BnLogService *this)

{
  ~BnLogService(this + *(int *)(*(int *)this + -0xc));
  return;
}



/* FUNCTION ~BnLogService @ 0001771c */

/* non-virtual thunk to splog::BnLogService::~BnLogService() */

void __thiscall splog::BnLogService::~BnLogService(BnLogService *this)

{
  ~BnLogService(this + -4);
  return;
}



/* FUNCTION ~BnLogService @ 00017722 */

/* splog::BnLogService::~BnLogService() */

BnLogService * __thiscall splog::BnLogService::~BnLogService(BnLogService *this)

{
  ~BnLogService(this);
  operator_delete(this,0x18);
  return this;
}



/* FUNCTION ~BnLogService @ 00017736 */

/* virtual thunk to splog::BnLogService::~BnLogService() */

void __thiscall splog::BnLogService::~BnLogService(BnLogService *this)

{
  ~BnLogService(this + *(int *)(*(int *)this + -0xc));
  return;
}



/* FUNCTION ~BnLogService @ 00017746 */

/* non-virtual thunk to splog::BnLogService::~BnLogService() */

void __thiscall splog::BnLogService::~BnLogService(BnLogService *this)

{
  ~BnLogService(this + -4);
  return;
}



/* FUNCTION ~LogService @ 00017800 */

/* WARNING: Removing unreachable block (ram,0x00017764) */
/* WARNING: Removing unreachable block (ram,0x0001775c) */
/* WARNING: Removing unreachable block (ram,0x00017770) */
/* splog::LogService::~LogService() */

LogService * __thiscall splog::LogService::~LogService(LogService *this)

{
  *(undefined4 *)this = 0x2ee28;
  *(undefined4 *)(this + 0x45c) = 0x2eeb8;
  *(undefined4 *)(this + 4) = 0x2ee58;
  if (*(int *)(this + 0x10) != 0) {
    sem_destroy((sem_t *)(*(int *)(this + 0x10) + 0x40));
    sem_destroy((sem_t *)(*(int *)(this + 0x10) + 0x30));
    pthread_mutex_destroy((pthread_mutex_t *)(*(int *)(this + 0x10) + 0x18));
    free((void *)**(undefined4 **)(this + 0x10));
    free(*(void **)(this + 0x10));
  }
  sem_destroy((sem_t *)(this + 0x70));
  sem_destroy((sem_t *)(this + 0x80));
  if (*(void **)(this + 0xa0) != (void *)0x0) {
    free(*(void **)(this + 0xa0));
  }
  BnLogService::~BnLogService((BnLogService *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x45c));
  return this;
}



/* FUNCTION ~LogService @ 00017808 */

/* virtual thunk to splog::LogService::~LogService() */

void __thiscall splog::LogService::~LogService(LogService *this)

{
  ~LogService(this + *(int *)(*(int *)this + -0xc));
  return;
}



/* FUNCTION ~LogService @ 0001781a */

/* non-virtual thunk to splog::LogService::~LogService() */

void __thiscall splog::LogService::~LogService(LogService *this)

{
  ~LogService(this + -4);
  return;
}



/* FUNCTION ~LogService @ 00017822 */

/* splog::LogService::~LogService() */

LogService * __thiscall splog::LogService::~LogService(LogService *this)

{
  ~LogService(this);
  operator_delete(this,0x468);
  return this;
}



/* FUNCTION ~LogService @ 00017838 */

/* virtual thunk to splog::LogService::~LogService() */

void __thiscall splog::LogService::~LogService(LogService *this)

{
  ~LogService(this + *(int *)(*(int *)this + -0xc));
  return;
}



/* FUNCTION ~LogService @ 0001784a */

/* non-virtual thunk to splog::LogService::~LogService() */

void __thiscall splog::LogService::~LogService(LogService *this)

{
  ~LogService(this + -4);
  return;
}



/* FUNCTION ~LogService @ 00017852 */

/* WARNING: Removing unreachable block (ram,0x000177ec) */
/* WARNING: Removing unreachable block (ram,0x000177d8) */
/* WARNING: Removing unreachable block (ram,0x000177d0) */
/* WARNING: Removing unreachable block (ram,0x000177e4) */
/* WARNING: Removing unreachable block (ram,0x000177c4) */
/* splog::LogService::~LogService() */

LogService * __thiscall splog::LogService::~LogService(LogService *this)

{
  int *in_r1;
  int iVar1;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xf];
  *(int *)(this + 4) = in_r1[0x10];
  if (*(int *)(this + 0x10) != 0) {
    sem_destroy((sem_t *)(*(int *)(this + 0x10) + 0x40));
    sem_destroy((sem_t *)(*(int *)(this + 0x10) + 0x30));
    pthread_mutex_destroy((pthread_mutex_t *)(*(int *)(this + 0x10) + 0x18));
    free((void *)**(undefined4 **)(this + 0x10));
    free(*(void **)(this + 0x10));
  }
  sem_destroy((sem_t *)(this + 0x70));
  sem_destroy((sem_t *)(this + 0x80));
  if (*(void **)(this + 0xa0) != (void *)0x0) {
    free(*(void **)(this + 0xa0));
  }
  BnLogService::~BnLogService((BnLogService *)this);
  return this;
}



/* FUNCTION showHelp @ 0001785c */

/* splog::LogService::showHelp() */

void splog::LogService::showHelp(void)

{
  puts(
      "\n\nlogset useage:\n\nlogset   <cmd_type>               <cmd_param>\n         UART_OUTPUT              y/n\n         NAND_FILE_OUTPUT         y/n\n         KLOG_OUTPUT              y/n\n         KLOG_LEVEL               1~7\n         ALOG_OUTPUT              y/n\n         ALOG_LEVEL               v/d/i/w/e/f/s\n         ALOG_MODULE              ALL_MODULE/NONE_MODULE\n         ALOG_ADD_MODULE          <name>:<level>\n         ALOG_DEL_MODULE          <name>\n         ALOG_FORMAT              brief/process/tag/thread/raw/time/threadtime/long\n         FILE_SIZE                <number>(256 KB-8192 KB)\n         FLUSH_SWITCH             y/n\n         COPY                     <path>\n         FLUSH\n         SHOW\n\n         KXXX:kernel AXXX:android\n"
      );
  return;
}



/* FUNCTION showLogCfg @ 00017868 */

/* splog::LogService::showLogCfg() */

undefined4 __thiscall splog::LogService::showLogCfg(LogService *this)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  size_t sVar4;
  char *pcVar5;
  undefined1 auStack_80 [48];
  size_t local_50;
  
  iVar1 = FUN_0001bbd4(this + 0x348,auStack_80);
  if ((iVar1 == 0) && (iVar1 = open64((char *)(this + 0x348),0), -1 < iVar1)) {
    pcVar2 = malloc(local_50 + 1);
    if (pcVar2 == (char *)0x0) {
      __android_log_print(6,&DAT_0001bc28,"fail to malloc cfg buf!\n");
      piVar3 = __errno_location();
      pcVar2 = strerror(*piVar3);
      __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar2);
      close(iVar1);
    }
    else {
      memset(pcVar2,0,local_50 + 1);
      sVar4 = read(iVar1,pcVar2,local_50);
      if (local_50 == sVar4) {
        puts("\n\ncurrent log cfg:");
        puts(pcVar2);
        free(pcVar2);
        close(iVar1);
        return 0;
      }
      __android_log_print(6,&DAT_0001bc28,"fail to read log file!\n");
      piVar3 = __errno_location();
      pcVar5 = strerror(*piVar3);
      __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar5);
      close(iVar1);
      free(pcVar2);
    }
  }
  return 0xffffffff;
}



/* FUNCTION clearKernelLog @ 0001795c */

/* splog::LogService::clearKernelLog() */

undefined4 splog::LogService::clearKernelLog(void)

{
  int __fd;
  ssize_t sVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  undefined1 auStack_90 [132];
  
  __fd = open64("/proc/kmsg",0x800);
  if (__fd < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    __android_log_print(6,&DAT_0001bc28,"Unable to open log device \'%s\': %s\n","/proc/kmsg",pcVar4
                       );
    uVar2 = 0xffffffff;
  }
  else {
    do {
      sVar1 = read(__fd,auStack_90,0x80);
    } while (0 < sVar1);
    close(__fd);
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION filterPriToChar @ 000179bc */

/* splog::LogService::filterPriToChar(android_LogPriority) */

char __thiscall splog::LogService::filterPriToChar(undefined4 param_1,int param_2)

{
  if (param_2 - 2U < 7) {
    return "LogService start success\n"[param_2 + 0x18];
  }
  return '?';
}



/* FUNCTION getCfgValue @ 000179d4 */

/* splog::LogService::getCfgValue(char*, char const*) */

uint __thiscall splog::LogService::getCfgValue(LogService *this,char *param_1,char *param_2)

{
  char *pcVar1;
  size_t sVar2;
  uint uVar3;
  
  pcVar1 = strstr(param_1,param_2);
  if (pcVar1 == (char *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    sVar2 = strlen(param_2);
    uVar3 = (uint)(pcVar1[sVar2] == 'y');
  }
  return uVar3;
}



/* FUNCTION getCfgStr @ 000179fc */

/* splog::LogService::getCfgStr(char*, char const*, char*, int, int*) */

undefined4 __thiscall
splog::LogService::getCfgStr
          (LogService *this,char *param_1,char *param_2,char *param_3,int param_4,int *param_5)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 uVar3;
  
  pcVar1 = strstr(param_1,param_2);
  if (pcVar1 == (char *)0x0) {
    uVar3 = 0xffffffff;
    param_4 = 0;
  }
  else {
    sVar2 = strlen(param_2);
    pcVar1 = pcVar1 + sVar2;
    sVar2 = strcspn(pcVar1,"\n");
    if ((int)sVar2 < param_4) {
      memcpy(param_3,pcVar1,sVar2);
      param_4 = sVar2;
    }
    else {
      memcpy(param_3,pcVar1,param_4);
    }
    uVar3 = 0;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = param_4;
  }
  return uVar3;
}



/* FUNCTION logStorageDataSave @ 00017a60 */

/* splog::LogService::logStorageDataSave() */

undefined4 __thiscall splog::LogService::logStorageDataSave(LogService *this)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  size_t __n;
  undefined4 uVar4;
  LogService *__name;
  char local_118 [260];
  
  __name = this + 0x3c8;
  local_118[0] = '\0';
  local_118[1] = '\0';
  local_118[2] = '\0';
  local_118[3] = '\0';
  memset(local_118 + 4,0,0xfc);
  iVar1 = access((char *)__name,0);
  if ((iVar1 == 0) && (iVar1 = remove((char *)__name), iVar1 == -1)) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,&DAT_0001bc28,"[%s]remove error: %s\n",__name,pcVar3);
  }
  iVar1 = open64((char *)__name,0x41,0x16d);
  if (iVar1 < 0) {
    uVar4 = 0xffffffff;
  }
  else {
    __n = snprintf(local_118,0x100,
                   "TOTAL_LOG_SIZE=%zu\nHEAD_FOLDER_NUM=%u\nTAIL_FOLDER_NUM=%u\nOLDEST_FILE_NUM=%u\n"
                   ,*(size_t *)(this + 0xbc),*(uint *)(this + 0xb8),*(uint *)(this + 0xb4),
                   *(uint *)(this + 0xc0));
    write(iVar1,local_118,__n);
    fsync(iVar1);
    close(iVar1);
    uVar4 = 0;
  }
  return uVar4;
}



/* FUNCTION logStorageDataParse @ 00017b0c */

/* splog::LogService::logStorageDataParse() */

undefined4 __thiscall splog::LogService::logStorageDataParse(LogService *this)

{
  byte *__src;
  int iVar1;
  char *pcVar2;
  int *piVar3;
  FILE *__stream;
  char *pcVar4;
  size_t __n;
  int iVar5;
  LogService *__filename;
  byte *local_118;
  size_t sStack_114;
  undefined1 auStack_110 [48];
  size_t local_e0;
  char local_a8 [132];
  
  __filename = this + 0x3c8;
  local_a8[0] = '\0';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  memset(local_a8 + 4,0,0x7c);
  iVar1 = FUN_0001bbd4(__filename,auStack_110);
  if (iVar1 == 0) {
    pcVar2 = calloc(local_e0,1);
    if (pcVar2 == (char *)0x0) {
      __android_log_print(6,&DAT_0001bc28,"[logStorageDataParse] fail to calloc cfg buf!\n");
      piVar3 = __errno_location();
      pcVar2 = strerror(*piVar3);
      __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar2);
    }
    else {
      __stream = fopen64((char *)__filename,"r");
      if (__stream != (FILE *)0x0) {
        iVar1 = 0;
        local_118 = (byte *)0x0;
        sStack_114 = 0;
        while (__n = getline((char **)&local_118,&sStack_114,__stream), __src = local_118,
              __n != 0xffffffff) {
          iVar5 = isalnum((uint)*local_118);
          if (iVar5 != 0) {
            memcpy(pcVar2 + iVar1,__src,__n);
            iVar1 = iVar1 + __n;
          }
        }
        free(local_118);
        fclose(__stream);
        memset(local_a8,0,0x80);
        iVar1 = getCfgStr(this,pcVar2,"TOTAL_LOG_SIZE=",local_a8,0x7f,(int *)0x0);
        if (iVar1 == 0) {
          iVar1 = atoi(local_a8);
          *(int *)(this + 0xbc) = iVar1;
          memset(local_a8,0,0x80);
          iVar1 = getCfgStr(this,pcVar2,"HEAD_FOLDER_NUM=",local_a8,0x7f,(int *)0x0);
          if (iVar1 == 0) {
            iVar1 = atoi(local_a8);
            *(int *)(this + 0xb8) = iVar1;
            memset(local_a8,0,0x80);
            iVar1 = getCfgStr(this,pcVar2,"TAIL_FOLDER_NUM=",local_a8,0x7f,(int *)0x0);
            if (iVar1 == 0) {
              iVar1 = atoi(local_a8);
              *(int *)(this + 0xb4) = iVar1;
              memset(local_a8,0,0x80);
              iVar1 = getCfgStr(this,pcVar2,"OLDEST_FILE_NUM=",local_a8,0x7f,(int *)0x0);
              if (iVar1 == 0) {
                iVar1 = atoi(local_a8);
                *(int *)(this + 0xc0) = iVar1;
                free(pcVar2);
                __android_log_print(3,&DAT_0001bc28,"logConfigParse %s success\n",__filename);
                return 1;
              }
              pcVar4 = "fail to parse %s,(OLDEST_FILE_NUM) not found\n";
            }
            else {
              pcVar4 = "fail to parse %s,(LAST_FOLDER_NUM) not found\n";
            }
          }
          else {
            pcVar4 = "fail to parse %s,(HEAD_FOLDER_NUM) not found\n";
          }
        }
        else {
          pcVar4 = "fail to parse %s,(TOTAL_LOG_SIZE) not found\n";
        }
        __android_log_print(6,&DAT_0001bc28,pcVar4,__filename);
        free(pcVar2);
        return 0xffffffff;
      }
      __android_log_print(6,&DAT_0001bc28,"[logStorageDataParse] fail to open storage data file !\n"
                         );
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar4);
      free(pcVar2);
    }
  }
  return 0xffffffff;
}



/* FUNCTION strToBool @ 00017d4c */

/* splog::LogService::strToBool(char const*) */

bool __thiscall splog::LogService::strToBool(LogService *this,char *param_1)

{
  int iVar1;
  
  iVar1 = strcmp(param_1,"y");
  return iVar1 == 0;
}



/* FUNCTION logConfigInit @ 00017d64 */

/* splog::LogService::logConfigInit() */

undefined4 __thiscall splog::LogService::logConfigInit(LogService *this)

{
  LogService LVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  LogService *pLVar6;
  char *pcVar7;
  
  pcVar2 = getenv("UART_OUTPUT");
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "y";
  }
  pcVar3 = getenv("NAND_FILE_OUTPUT");
  pcVar7 = "y";
  if (pcVar3 != (char *)0x0) {
    pcVar7 = pcVar3;
  }
  LVar1 = (LogService)strToBool(this,pcVar2);
  this[0x69] = LVar1;
  LVar1 = (LogService)strToBool(this,pcVar7);
  this[0x6a] = LVar1;
  LVar1 = (LogService)strToBool(this,pcVar2);
  this[0x6c] = LVar1;
  LVar1 = (LogService)strToBool(this,pcVar7);
  this[0x6d] = LVar1;
  pcVar2 = getenv("SAVE_FLUSH_SWITCH");
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "n";
  }
  LVar1 = (LogService)strToBool(this,pcVar2);
  this[0x15] = LVar1;
  pcVar2 = getenv("LOG_SECTION_SIZE");
  if ((pcVar2 == (char *)0x0) || (iVar4 = atoi(pcVar2), 0xc0 < iVar4 - 0x40U)) {
    *(undefined4 *)(this + 0x44c) = 0x40000;
  }
  else {
    *(int *)(this + 0x44c) = iVar4 << 10;
  }
  pcVar2 = getenv("MAX_LOG_SIZE");
  if ((pcVar2 == (char *)0x0) || (iVar4 = atoi(pcVar2), iVar4 < 3)) {
    *(undefined4 *)(this + 0xc4) = 0x14;
  }
  else {
    *(int *)(this + 0xc4) = iVar4;
  }
  pcVar2 = getenv("LOG_FILE_SIZE");
  if (((pcVar2 == (char *)0x0) || (uVar5 = atoi(pcVar2), (int)uVar5 < 0x100)) ||
     ((*(uint *)(this + 0xc4) & 0xfff) * 0x80000 < uVar5)) {
    *(undefined4 *)(this + 0x448) = 0x100000;
  }
  else {
    *(uint *)(this + 0x448) = uVar5 << 10;
  }
  pcVar2 = getenv("KLOG_OUTPUT");
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "y";
  }
  LVar1 = (LogService)strToBool(this,pcVar2);
  this[0x68] = LVar1;
  pcVar2 = getenv("KLOG_LEVEL");
  if ((pcVar2 == (char *)0x0) || (iVar4 = atoi(pcVar2), 6 < iVar4 - 1U)) {
    *(undefined4 *)(this + 0x58) = 7;
  }
  else {
    *(int *)(this + 0x58) = iVar4;
  }
  pcVar2 = getenv("ALOG_OUTPUT");
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "y";
  }
  LVar1 = (LogService)strToBool(this,pcVar2);
  this[0x6b] = LVar1;
  pLVar6 = (LogService *)getenv("ALOG_LEVEL");
  if (pLVar6 != (LogService *)0x0) {
    uVar5 = (uint)(byte)((char)*pLVar6 + 0x9c);
    if ((uVar5 < 0x14) && ((int)((0xc8027U >> uVar5) << 0x1f) < 0)) {
      this[0x60] = *pLVar6;
      goto LAB_00017ea0;
    }
  }
  strncpy((char *)(this + 0x60),"d",4);
LAB_00017ea0:
  pcVar2 = getenv("ALOG_MODULE");
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "ALL_MODULE";
  }
  *(char **)(this + 0x4c) = pcVar2;
  pcVar2 = getenv("ALOG_FORMAT");
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "threadtime";
  }
  *(char **)(this + 0x50) = pcVar2;
  *(undefined4 *)(this + 0x450) = *(undefined4 *)(this + 0x44c);
  __android_log_print(3,&DAT_0001bc28,"logConfigInit log.cfg success\n");
  return 2;
}



/* FUNCTION logGetSavePath @ 00017f64 */

/* splog::LogService::logGetSavePath() */

void splog::LogService::logGetSavePath(void)

{
  int in_r0;
  char *pcVar1;
  DIR *__dirp;
  
  if (*(char **)(in_r0 + 0xa0) == (char *)0x0) {
    __android_log_print(6,&DAT_0001bc28,"mSavePath(null) is NULL\n");
    __android_log_print(3,&DAT_0001bc28,"Use default STORAGE_PATH: %s\n","/media/flash/userdata");
  }
  else {
    __dirp = opendir(*(char **)(in_r0 + 0xa0));
    if (__dirp != (DIR *)0x0) {
      closedir(__dirp);
      goto LAB_00017f9c;
    }
    __android_log_print(6,&DAT_0001bc28,"STORAGE_PATH(%s) can not open\n",
                        *(undefined4 *)(in_r0 + 0xa0));
    __android_log_print(3,&DAT_0001bc28,"Use default STORAGE_PATH: %s\n","/media/flash/userdata");
    free(*(void **)(in_r0 + 0xa0));
  }
  pcVar1 = strdup("/media/flash/userdata");
  *(char **)(in_r0 + 0xa0) = pcVar1;
LAB_00017f9c:
  snprintf((char *)(in_r0 + 0x148),0x80,"%s%s",*(undefined4 *)(in_r0 + 0xa0),"/log_service");
  snprintf((char *)(in_r0 + 0x1c8),0x80,"%s%s",*(undefined4 *)(in_r0 + 0xa0),"/log_service/last");
  snprintf((char *)(in_r0 + 0x248),0x80,"%s%s",*(undefined4 *)(in_r0 + 0xa0),"/log_service/current")
  ;
  snprintf((char *)(in_r0 + 0x2c8),0x80,"%s%s",*(undefined4 *)(in_r0 + 0xa0),
           "/log_service/current/log.txt");
  snprintf((char *)(in_r0 + 0x3c8),0x80,"%s%s",*(undefined4 *)(in_r0 + 0xa0),"/log_storage.dat");
  return;
}



/* FUNCTION serviceStop @ 00018088 */

/* splog::LogService::serviceStop(bool*) */

undefined4 splog::LogService::serviceStop(bool *param_1)

{
  int iVar1;
  char *in_r1;
  char *pcVar2;
  bool bVar3;
  
  if (param_1[0x38] == false) {
    return 0xffffffff;
  }
  __android_log_print(3,&DAT_0001bc28,"Thread stopped \n");
  if (in_r1[1] != '\0') {
    param_1[0x9d] = false;
    pthread_cancel(*(pthread_t *)(param_1 + 0x94));
    iVar1 = pthread_join(*(pthread_t *)(param_1 + 0x94),(void **)0x0);
    if (iVar1 != 0) {
      pcVar2 = "error join kernelLogReader thread\n";
      goto LAB_000180c8;
    }
    __android_log_print(3,&DAT_0001bc28,"Thread kernelLogReader is stopped successfully!\n");
  }
  if (in_r1[2] != '\0') {
    param_1[0x9e] = false;
    pthread_cancel(*(pthread_t *)(param_1 + 0x98));
    iVar1 = pthread_join(*(pthread_t *)(param_1 + 0x98),(void **)0x0);
    if (iVar1 != 0) {
      pcVar2 = "error join logcat thread\n";
      goto LAB_000180c8;
    }
    __android_log_print(3,&DAT_0001bc28,"Thread logcat is stopped successfully!\n");
  }
  if (*in_r1 != '\0') {
    param_1[0x9c] = false;
    sem_post((sem_t *)(*(int *)(param_1 + 0x10) + 0x30));
    iVar1 = pthread_join(*(pthread_t *)(param_1 + 0x90),(void **)0x0);
    if (iVar1 != 0) {
      pcVar2 = "error join logBufFlush thread\n";
LAB_000180c8:
      __android_log_print(3,&DAT_0001bc28,pcVar2);
      return 0xffffffff;
    }
    __android_log_print(3,&DAT_0001bc28,"Thread logBufFlush is stopped successfully!\n");
    pthread_mutex_destroy((pthread_mutex_t *)(*(int *)(param_1 + 0x10) + 0x18));
    sem_destroy((sem_t *)(*(int *)(param_1 + 0x10) + 0x30));
    sem_destroy((sem_t *)(*(int *)(param_1 + 0x10) + 0x40));
    free((void *)**(undefined4 **)(param_1 + 0x10));
    free(*(void **)(param_1 + 0x10));
    param_1[0x10] = false;
    param_1[0x11] = false;
    param_1[0x12] = false;
    param_1[0x13] = false;
  }
  bVar3 = param_1[0x9d];
  if ((bVar3 == false) && (bVar3 = param_1[0x9e], bVar3 == false)) {
    bVar3 = param_1[0x9c];
  }
  param_1[0x38] = bVar3;
  return 0;
}



/* FUNCTION logBufRead2File @ 000181c0 */

/* splog::LogService::logBufRead2File(int, unsigned int) */

uint __thiscall splog::LogService::logBufRead2File(LogService *this,int param_1,uint param_2)

{
  undefined4 extraout_r1;
  uint __n;
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  void *__buf;
  
  if (param_2 != 0) {
    if (this[0x9c] == (LogService)0x0) {
      return 0;
    }
    pthread_mutex_lock((pthread_mutex_t *)(*(int *)(this + 0x10) + 0x18));
    puVar1 = *(undefined4 **)(this + 0x10);
    iVar3 = puVar1[2];
    __buf = (void *)*puVar1;
    uVar2 = puVar1[3] + 1;
    if ((uint)(puVar1[1] - puVar1[5]) <= param_2) {
      param_2 = puVar1[1] - puVar1[5];
    }
    if (uVar2 < param_2 + iVar3) {
      write(param_1,(void *)((int)__buf + iVar3),uVar2 - iVar3);
      __n = (param_2 - uVar2) + iVar3;
    }
    else {
      __buf = (void *)((int)__buf + iVar3);
      __n = param_2;
    }
    write(param_1,__buf,__n);
    iVar3 = *(int *)(this + 0x10);
    __aeabi_uidivmod(*(int *)(iVar3 + 8) + param_2,uVar2);
    *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + param_2;
    *(undefined4 *)(iVar3 + 8) = extraout_r1;
    pthread_mutex_unlock((pthread_mutex_t *)(iVar3 + 0x18));
    sem_post((sem_t *)(*(int *)(this + 0x10) + 0x40));
  }
  return param_2;
}



/* FUNCTION logFilterPriForTag @ 00018244 */

/* splog::LogService::logFilterPriForTag(AndroidLogFormat_t*, char const*) */

int __thiscall
splog::LogService::logFilterPriForTag(LogService *this,AndroidLogFormat_t *param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(this + 0x54) == 0) {
LAB_0001824e:
    iVar1 = *(int *)param_1;
  }
  else if (*(int *)(this + 0x54) == 1) {
    iVar1 = 8;
  }
  else {
    for (puVar2 = *(undefined4 **)(param_1 + 4); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[2]) {
      iVar1 = strcmp(param_2,(char *)*puVar2);
      if (iVar1 == 0) {
        if (puVar2[1] != 1) {
          return puVar2[1];
        }
        goto LAB_0001824e;
      }
    }
    iVar1 = 6;
  }
  return iVar1;
}



/* FUNCTION androidLogShouldPrintLine @ 00018278 */

/* splog::LogService::androidLogShouldPrintLine(AndroidLogFormat_t*, char const*,
   android_LogPriority) */

bool __thiscall
splog::LogService::androidLogShouldPrintLine
          (LogService *this,AndroidLogFormat_t *param_1,char *param_2,int param_4)

{
  int iVar1;
  
  iVar1 = logFilterPriForTag(this,param_1,param_2);
  return iVar1 <= param_4;
}



/* FUNCTION androidLogClearAllFilterRule @ 0001828a */

/* splog::LogService::androidLogClearAllFilterRule(AndroidLogFormat_t*) */

void __thiscall
splog::LogService::androidLogClearAllFilterRule(LogService *this,AndroidLogFormat_t *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  __ptr = *(void **)(param_1 + 4);
  while (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((int)__ptr + 8);
    free(__ptr);
    __ptr = pvVar1;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



/* FUNCTION androidLogDelFilterRule @ 000182a0 */

/* splog::LogService::androidLogDelFilterRule(AndroidLogFormat_t*, char const*) */

undefined4 __thiscall
splog::LogService::androidLogDelFilterRule
          (LogService *this,AndroidLogFormat_t *param_1,char *param_2)

{
  int iVar1;
  undefined4 *__ptr;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  __ptr = *(undefined4 **)(param_1 + 4);
  if (__ptr == (undefined4 *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = strcmp(param_2,(char *)*__ptr);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = __ptr[2];
    }
    else {
      do {
        puVar2 = __ptr;
        __ptr = (undefined4 *)puVar2[2];
        if (__ptr == (undefined4 *)0x0) {
          return 0;
        }
        iVar1 = strcmp(param_2,(char *)*__ptr);
      } while (iVar1 != 0);
      puVar2[2] = __ptr[2];
    }
    uVar3 = 0;
    free(__ptr);
  }
  return uVar3;
}



/* FUNCTION shellexecute @ 000182e8 */

/* splog::LogService::shellexecute(char const*, ...) */

undefined4 splog::LogService::shellexecute(char *param_1,...)

{
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  char *in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  uint uVar4;
  char local_120 [260];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_120[0] = '\0';
  local_120[1] = '\0';
  local_120[2] = '\0';
  local_120[3] = '\0';
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  memset(local_120 + 4,0,0xfc);
  vsnprintf(local_120,0x100,in_r1,&uStack_8);
  uVar1 = system(local_120);
  if (uVar1 == 0xffffffff) {
    __android_log_print(6,&DAT_0001bc28,"system error!\n");
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
  }
  else {
    uVar4 = (uVar1 & 0xffff) >> 8;
    if ((uVar1 & 0x7f) == 0) {
      if (uVar4 == 0) {
        return 0;
      }
      pcVar3 = "shellexecute run script fail,exit code:%d\n";
    }
    else {
      pcVar3 = "shellexecute fork shell fail ,exit code:%d\n";
    }
    __android_log_print(6,&DAT_0001bc28,pcVar3,uVar4);
  }
  return 0xffffffff;
}



/* FUNCTION shellexecNotwait @ 000183a0 */

/* splog::LogService::shellexecNotwait(char const*, ...) */

undefined4 splog::LogService::shellexecNotwait(char *param_1,...)

{
  int iVar1;
  char *in_r1;
  undefined4 in_r2;
  pthread_t in_r3;
  char *__s;
  pthread_t local_24;
  undefined4 uStack_8;
  pthread_t pStack_4;
  
  __s = param_1 + 200;
  local_24 = in_r3;
  uStack_8 = in_r2;
  pStack_4 = in_r3;
  memset(__s,0,0x80);
  vsnprintf(__s,0x80,in_r1,&uStack_8);
  iVar1 = pthread_create(&local_24,(pthread_attr_t *)0x0,shellexe,__s);
  if (iVar1 == 0) {
    __android_log_print(6,&DAT_0001bc28,"fail to shellexecNotwait prtread_create!\n");
  }
  else {
    pthread_detach(local_24);
  }
  return 0;
}



/* FUNCTION checkDirEmpty @ 00018410 */

/* splog::LogService::checkDirEmpty(char const*) */

uint splog::LogService::checkDirEmpty(char *param_1)

{
  DIR *__dirp;
  dirent64 *pdVar1;
  int iVar2;
  char *in_r1;
  uint uVar3;
  
  __dirp = opendir(in_r1);
  if (__dirp == (DIR *)0x0) {
    __android_log_print(6,&DAT_0001bc28,"checkDirEmpty path(%s) can not open\n");
    uVar3 = 0xffffffff;
  }
  else {
    do {
      pdVar1 = readdir64(__dirp);
      uVar3 = 0;
      if (pdVar1 == (dirent64 *)0x0) goto LAB_0001844c;
      iVar2 = strcmp(pdVar1->d_name,".");
    } while ((iVar2 == 0) || (iVar2 = strcmp(pdVar1->d_name,".."), iVar2 == 0));
    uVar3 = 1;
LAB_0001844c:
    closedir(__dirp);
    uVar3 = uVar3 ^ 1;
  }
  return uVar3;
}



/* FUNCTION getFolderSize @ 00018480 */

/* splog::LogService::getFolderSize(char*) */

int __thiscall splog::LogService::getFolderSize(LogService *this,char *param_1)

{
  DIR *__dirp;
  int *piVar1;
  char *pcVar2;
  dirent64 *pdVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_110 [48];
  int local_e0;
  char local_a8 [132];
  
  iVar5 = 0;
  local_a8[0] = '\0';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  memset(local_a8 + 4,0,0x7c);
  __dirp = opendir(param_1);
  if (__dirp == (DIR *)0x0) {
    __android_log_print(6,&DAT_0001bc28,"fail to getFolderSize path error!\n");
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    iVar5 = -1;
    __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar2);
  }
  else {
    while (pdVar3 = readdir64(__dirp), pdVar3 != (dirent64 *)0x0) {
      pcVar2 = pdVar3->d_name;
      iVar4 = strcmp(pcVar2,".");
      if ((iVar4 != 0) && (iVar4 = strcmp(pcVar2,".."), iVar4 != 0)) {
        memset(local_a8,0,0x80);
        snprintf(local_a8,0x80,"%s/%s",param_1,pcVar2);
        iVar4 = FUN_0001bbd4(local_a8,auStack_110);
        if (iVar4 == 0) {
          iVar5 = iVar5 + local_e0;
        }
      }
    }
    closedir(__dirp);
  }
  return iVar5;
}



/* FUNCTION getFileSize @ 00018558 */

/* splog::LogService::getFileSize(char*) */

undefined4 __thiscall splog::LogService::getFileSize(LogService *this,char *param_1)

{
  int iVar1;
  undefined1 auStack_70 [48];
  undefined4 local_40;
  
  iVar1 = FUN_0001bbd4(param_1,auStack_70);
  if (iVar1 < 0) {
    local_40 = 0;
  }
  return local_40;
}



/* FUNCTION getFileFreeSpace @ 00018574 */

/* splog::LogService::getFileFreeSpace(char const*) */

int __thiscall splog::LogService::getFileFreeSpace(LogService *this,char *param_1)

{
  int iVar1;
  statvfs64 local_68;
  
  iVar1 = statvfs64(param_1,&local_68);
  if (iVar1 == 0) {
    local_68.f_bfree._0_4_ = (int)local_68.f_bfree * local_68.f_bsize;
  }
  else {
    __android_log_print(6,&DAT_0001bc28,"getFileFreeSpace statvfs error");
    local_68.f_bfree._0_4_ = 0;
  }
  return (int)local_68.f_bfree;
}



/* FUNCTION logBufWrite @ 000185a8 */

/* splog::LogService::logBufWrite(char*, unsigned int) */

uint __thiscall splog::LogService::logBufWrite(LogService *this,char *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  void *__dest;
  
  if (param_2 != 0) {
    if (this[0x9c] == (LogService)0x0) {
      return 0;
    }
    puVar1 = *(undefined4 **)(this + 0x10);
    iVar3 = puVar1[3];
    __dest = (void *)*puVar1;
    pthread_mutex_lock((pthread_mutex_t *)(puVar1 + 6));
    uVar4 = iVar3 + 1;
    if (*(uint *)(*(int *)(this + 0x10) + 0x14) < param_2) {
      sem_post((sem_t *)(*(int *)(this + 0x10) + 0x30));
      pthread_mutex_unlock((pthread_mutex_t *)(*(int *)(this + 0x10) + 0x18));
      do {
        uVar2 = *(uint *)(*(int *)(this + 0x10) + 0x14);
        if (param_2 <= uVar2) {
          pthread_mutex_lock((pthread_mutex_t *)(*(int *)(this + 0x10) + 0x18));
          goto LAB_00018672;
        }
        __android_log_print(6,&DAT_0001bc28,
                            "not enough log buffer for %zd byte, free size %zd byte\n",param_2,uVar2
                           );
        sem_wait((sem_t *)(*(int *)(this + 0x10) + 0x40));
        uVar2 = getFileFreeSpace(this,*(char **)(this + 0xa0));
      } while ((uint)(*(int *)(*(int *)(this + 0x10) + 4) - *(int *)(*(int *)(this + 0x10) + 0x14))
               <= uVar2);
      this[0x458] = (LogService)0x1;
      (**(code **)(*(int *)this + 0x18))(this,1,"n");
      __android_log_print(6,&DAT_0001bc28,
                          "Storage path space is insufficient,free space (%zd),need space (%zd)\n",
                          uVar2,*(int *)(*(int *)(this + 0x10) + 4) -
                                *(int *)(*(int *)(this + 0x10) + 0x14));
      param_2 = 0;
      serviceStop((bool *)this);
    }
    else {
LAB_00018672:
      iVar3 = *(int *)(*(int *)(this + 0x10) + 0x10);
      if (uVar4 < param_2 + iVar3) {
        memcpy((void *)((int)__dest + iVar3),param_1,uVar4 - iVar3);
        uVar2 = (param_2 + iVar3) - uVar4;
        param_1 = param_1 + (uVar4 - iVar3);
      }
      else {
        __dest = (void *)((int)__dest + iVar3);
        uVar2 = param_2;
      }
      memcpy(__dest,param_1,uVar2);
      iVar3 = *(int *)(this + 0x10);
      __aeabi_uidivmod(*(int *)(iVar3 + 0x10) + param_2,uVar4);
      *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) - param_2;
      *(undefined4 *)(iVar3 + 0x10) = extraout_r1;
      pthread_mutex_unlock((pthread_mutex_t *)(iVar3 + 0x18));
      sem_post((sem_t *)(*(int *)(this + 0x10) + 0x30));
    }
  }
  return param_2;
}



/* FUNCTION kernelLogReader @ 000186d8 */

/* splog::LogService::kernelLogReader(void*) */

undefined4 splog::LogService::kernelLogReader(void *param_1)

{
  int *piVar1;
  char *pcVar2;
  ssize_t sVar3;
  char *pcVar4;
  char *pcVar5;
  ulong uVar6;
  size_t sVar7;
  int iVar8;
  char local_41;
  int local_40;
  char *local_3c;
  char *local_38;
  int *local_34;
  undefined1 *local_30;
  char **local_2c;
  undefined4 local_28;
  
  iVar8 = 0;
  local_40 = -1;
  local_3c = (char *)0x0;
  local_41 = '\n';
  local_40 = open64("/proc/kmsg",0);
  if (local_40 < 0) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    __android_log_print(6,&DAT_0001bc28,"Unable to open log device \'%s\': %s\n","/proc/kmsg",pcVar2
                       );
  }
  else {
    pcVar2 = malloc(0x80);
    if (pcVar2 == (char *)0x0) {
      __android_log_print(6,&DAT_0001bc28,"fail to malloc log_buffer!\n");
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar2);
    }
    else {
      local_34 = &local_40;
      local_30 = &LAB_000173d8_1;
      local_2c = &local_38;
      local_28 = 1;
      local_38 = pcVar2;
LAB_00018776:
      do {
        if (*(char *)((int)param_1 + 0x9d) == '\0') goto LAB_00018868;
        local_3c = pcVar2 + iVar8;
        sVar3 = read(local_40,local_3c,0x7f - iVar8);
        if (-1 < sVar3) {
          local_3c[sVar3] = '\0';
          if (*(char *)((int)param_1 + 0x68) == '\0') {
            sem_wait((sem_t *)((int)param_1 + 0x70));
          }
          local_3c = pcVar2;
          while (pcVar4 = local_3c, *(char *)((int)param_1 + 0x9d) != '\0') {
            pcVar5 = strchrnul(local_3c,10);
            if (*pcVar5 == '\0') {
              overlapping_strcpy(pcVar2,pcVar4);
              iVar8 = (int)pcVar5 - (int)local_3c;
              if (iVar8 < 0x7f) break;
              pcVar4 = (char *)0x0;
              iVar8 = 0;
            }
            else {
              pcVar4 = pcVar5 + 1;
              *pcVar5 = '\0';
            }
            if (*local_3c == '<') {
              pcVar5 = local_3c + 1;
              if (local_3c[1] == '\0') {
                uVar6 = 7;
                local_3c = pcVar5;
              }
              else {
                local_3c = pcVar5;
                uVar6 = strtoul(pcVar5,&local_3c,10);
              }
              if (*local_3c == '>') {
                local_3c = local_3c + 1;
              }
            }
            else {
              uVar6 = 7;
            }
            pcVar5 = local_3c;
            if (((*local_3c != '\0') && ((int)uVar6 <= *(int *)((int)param_1 + 0x58))) &&
               (*(char *)((int)param_1 + 0x6a) != '\0')) {
              sVar7 = strlen(local_3c);
              logBufWrite(param_1,pcVar5,sVar7 + 1);
              logBufWrite(param_1,&local_41,1);
            }
            if (pcVar4 == (char *)0x0) break;
            local_3c = pcVar4;
          }
          goto LAB_00018776;
        }
        piVar1 = __errno_location();
      } while (*piVar1 == 4);
      pcVar4 = strerror(*piVar1);
      __android_log_print(6,&DAT_0001bc28,"kernelLogReader read error line=%d errno:%s \n",0x75a,
                          pcVar4);
LAB_00018868:
      free(pcVar2);
    }
    close(local_40);
  }
  return 0;
}



/* FUNCTION initLogStorage @ 000188a0 */

/* splog::LogService::initLogStorage() */

undefined4 __thiscall splog::LogService::initLogStorage(LogService *this)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  LogService *__name;
  int iVar4;
  uint param4;
  uint uVar5;
  char local_128 [260];
  
  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  memset(local_128 + 4,0,0xfc);
  iVar1 = access((char *)(this + 0x148),0);
  if ((iVar1 != 0) && (iVar1 = mkdir((char *)(this + 0x148),0x1ff), iVar1 != 0)) {
    __android_log_print(6,&DAT_0001bc28,"fail to create log_service storage! \n");
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
    return 0xffffffff;
  }
  __name = this + 0x248;
  iVar1 = access((char *)__name,0);
  if (iVar1 == 0) {
    iVar1 = checkDirEmpty((char *)this);
    if (iVar1 == 0) {
      iVar1 = shellexecute((char *)this,"gzip %s",this + 0x2c8);
      if (iVar1 != 0) {
        __android_log_print(6,&DAT_0001bc28,"fail to gzip last log.txt !\n");
      }
      iVar4 = *(int *)(this + 0xbc);
      iVar1 = getFolderSize(this,(char *)__name);
      *(int *)(this + 0xbc) = iVar4 + iVar1;
      param4 = *(uint *)(this + 0xb8);
      uVar5 = param4 + 10000;
      do {
        param4 = param4 + 1;
        snprintf(local_128,0xff,"%s_%u",(char *)(this + 0x1c8),param4);
        iVar1 = access(local_128,0);
        if (iVar1 != 0) {
          __android_log_print(3,&DAT_0001bc28,"backup dest folder(%s) not exists, backup here\n",
                              local_128);
          uVar5 = param4;
          break;
        }
        __android_log_print(6,&DAT_0001bc28,"backup dest folder(%s) exists, try a new folder !\n",
                            local_128);
      } while (param4 != uVar5);
      iVar1 = shellexecute((char *)this,"mv -f %s/ %s/",__name,local_128);
      if (iVar1 != 0) {
        __android_log_print(6,&DAT_0001bc28,"fail to back up last log !\n");
        return 0xfffffffe;
      }
      *(uint *)(this + 0xb8) = uVar5;
      memset(local_128,0,0x100);
      snprintf(local_128,0xff,"%s_%u",(char *)(this + 0x1c8),*(uint *)(this + 0xb4));
      iVar1 = access(local_128,0);
      if (iVar1 != 0) {
        *(undefined4 *)(this + 0xb4) = *(undefined4 *)(this + 0xb8);
      }
      iVar1 = mkdir((char *)__name,0x1ff);
      if (iVar1 != 0) {
        __android_log_print(6,&DAT_0001bc28,"fail to create current log storage !\n");
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
        return 0xfffffffd;
      }
    }
  }
  else {
    iVar1 = mkdir((char *)__name,0x1ff);
    if (iVar1 != 0) {
      __android_log_print(6,&DAT_0001bc28,"fail to create current log storage !\n");
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
      return 0xfffffffc;
    }
  }
  uVar5 = *(uint *)(this + 0xb4);
  while( true ) {
    if ((uint)(*(int *)(this + 0x448) + *(int *)(this + 0xbc)) <=
        (uint)(*(int *)(this + 0xc4) * 0x100000)) {
      return 0;
    }
    memset(local_128,0,0x100);
    snprintf(local_128,0x100,"%s_%u",(char *)(this + 0x1c8),uVar5);
    iVar1 = getFolderSize(this,local_128);
    iVar4 = shellexecute((char *)this,"rm -rf %s",local_128);
    if (iVar4 != 0) break;
    uVar5 = uVar5 + 1;
    *(int *)(this + 0xbc) = *(int *)(this + 0xbc) - iVar1;
    if (*(uint *)(this + 0xb8) < uVar5) {
      return 0;
    }
    *(uint *)(this + 0xb4) = uVar5;
  }
  __android_log_print(6,&DAT_0001bc28,"fail to rm last log !\n");
  return 0xfffffffb;
}



/* FUNCTION saveLogFile @ 00018b70 */

/* splog::LogService::saveLogFile(unsigned int) */

undefined4 __thiscall splog::LogService::saveLogFile(LogService *this,uint param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  LogService *param3;
  char local_128 [260];
  
  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  memset(local_128 + 4,0,0xfc);
  if (*(int *)(this + 0x454) < 0) {
    iVar1 = open64((char *)(this + 0x2c8),0x41,0x1ff);
    *(int *)(this + 0x454) = iVar1;
    if (-1 < iVar1) goto LAB_00018bca;
    __android_log_print(6,&DAT_0001bc28,"fail to save log,because fd is abnormal\n");
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
  }
  else {
LAB_00018bca:
    if (*(int *)(this + 0xa4) + param_1 <= *(uint *)(this + 0x44c)) {
      logBufRead2File(this,*(int *)(this + 0x454),param_1);
      *(uint *)(this + 0xa4) = *(int *)(this + 0xa4) + param_1;
      return 0;
    }
    iVar1 = logBufRead2File(this,*(int *)(this + 0x454),
                            *(uint *)(this + 0x44c) - *(int *)(this + 0xa4));
    param3 = this + 0x248;
    close(*(int *)(this + 0x454));
    *(undefined4 *)(this + 0x454) = 0xffffffff;
    snprintf(local_128,0x100,"%s/log_%d.txt",(char *)param3,*(int *)(this + 0xac));
    iVar4 = rename((char *)(this + 0x2c8),local_128);
    if (iVar4 != 0) {
      pcVar3 = *(char **)(this + 0xac);
      pcVar6 = "fail to save slice num %d log!\n";
      goto LAB_00018c48;
    }
    iVar4 = shellexecute((char *)this,"gzip %s",local_128);
    if (iVar4 < 0) {
      pcVar3 = *(char **)(this + 0xac);
      pcVar6 = "fail to Compress log files %d log!\n";
      goto LAB_00018c48;
    }
    memset(local_128,0,0x100);
    snprintf(local_128,0x100,"%s/log_%d.txt.gz",(char *)param3,*(int *)(this + 0xac));
    iVar8 = *(int *)(this + 0xa8);
    iVar4 = getFileSize(this,local_128);
    *(int *)(this + 0xac) = *(int *)(this + 0xac) + 1;
    *(int *)(this + 0xa8) = iVar4 + iVar8;
    uVar5 = iVar4 + iVar8 + *(int *)(this + 0x44c);
    uVar7 = *(uint *)(this + 0x448);
    if (uVar7 < uVar5) {
      uVar9 = 0;
      do {
        memset(local_128,0,0x100);
        snprintf(local_128,0x100,"%s/log_%d.txt.gz",(char *)param3,*(int *)(this + 0xb0));
        iVar4 = getFileSize(this,local_128);
        uVar9 = uVar9 + iVar4;
        iVar4 = shellexecute((char *)this,"rm -f %s",local_128);
        pcVar3 = *(char **)(this + 0xb0);
        if (iVar4 != 0) {
          pcVar6 = "fail to delete the oldest num %d log!\n";
          goto LAB_00018c48;
        }
        *(char **)(this + 0xb0) = pcVar3 + 1;
        if (*(int *)(this + 0xac) < (int)(pcVar3 + 1)) {
          *(char **)(this + 0xb0) = pcVar3;
          break;
        }
      } while (uVar9 < uVar5 - uVar7);
      *(uint *)(this + 0xa8) = *(int *)(this + 0xa8) - uVar9;
    }
    iVar4 = open64((char *)(this + 0x2c8),0x41,0x1ff);
    *(int *)(this + 0x454) = iVar4;
    if (-1 < iVar4) {
      *(undefined4 *)(this + 0xa4) = 0;
      logBufRead2File(this,iVar4,param_1 - iVar1);
      *(uint *)(this + 0xa4) = (param_1 - iVar1) + *(int *)(this + 0xa4);
      return 0;
    }
    __android_log_print(6,&DAT_0001bc28,"fail to open log file !\n");
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
  }
  pcVar6 = "%s\n";
LAB_00018c48:
  __android_log_print(6,&DAT_0001bc28,pcVar6,pcVar3);
  return 0xffffffff;
}



/* FUNCTION repairLogDatFile @ 00018dd0 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* splog::LogService::repairLogDatFile() */

undefined4 __thiscall splog::LogService::repairLogDatFile(LogService *this)

{
  clock_t cVar1;
  int iVar2;
  DIR *pDVar3;
  int *piVar4;
  char *pcVar5;
  dirent64 *pdVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  clock_t cVar10;
  LogService *__name;
  uint param4;
  uint in_fpscr;
  double dVar11;
  uint local_190;
  uint local_18c;
  regmatch_t rStack_178;
  int local_170;
  regex_t rStack_168;
  regex_t rStack_148;
  char acStack_128 [260];
  
  cVar1 = clock();
  iVar2 = regcomp(&rStack_168,"^last_([0-9]+)$",1);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  iVar2 = regcomp(&rStack_148,"^log_([0-9]+)\\.txt\\.gz$",1);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  __name = this + 0x148;
  pDVar3 = opendir((char *)__name);
  if (pDVar3 == (DIR *)0x0) {
    __android_log_print(6,&DAT_0001bc28,"Failed to open storage folder.Please check !\n");
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar5);
    regfree(&rStack_168);
    regfree(&rStack_148);
    return 0xfffffffe;
  }
  param4 = 999999999;
  iVar2 = 0;
  local_190 = 0;
  local_18c = 0;
  while (pdVar6 = readdir64(pDVar3), pdVar6 != (dirent64 *)0x0) {
    if (pdVar6->d_type == '\x04') {
      pcVar5 = pdVar6->d_name;
      iVar7 = regexec(&rStack_168,pcVar5,2,&rStack_178,0);
      if (iVar7 == 0) {
        iVar2 = iVar2 + 1;
        uVar8 = atoi(pcVar5 + local_170);
        if (uVar8 <= param4) {
          param4 = uVar8;
        }
        if (local_190 < uVar8) {
          local_190 = uVar8;
        }
        memset(acStack_128,0,0x100);
        snprintf(acStack_128,0x100,"%s/%s",(char *)__name,pcVar5);
        iVar7 = getFolderSize(this,acStack_128);
        local_18c = local_18c + iVar7;
      }
    }
  }
  closedir(pDVar3);
  memset(acStack_128,0,0x100);
  if (iVar2 == 0) {
    snprintf(acStack_128,0x100,"%s",(char *)(this + 0x248));
    iVar2 = checkDirEmpty((char *)this);
    param4 = 0;
    local_190 = param4;
    local_18c = param4;
    if (iVar2 != 0) {
      uVar8 = 1;
      goto LAB_00018fc6;
    }
  }
  else {
    snprintf(acStack_128,0x100,"%s/last_%d",(char *)__name,param4);
  }
  pDVar3 = opendir(acStack_128);
  if (pDVar3 == (DIR *)0x0) {
    __android_log_print(6,&DAT_0001bc28,"Failed to open min_dir folder.Please check !\n");
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar5);
    regfree(&rStack_168);
    regfree(&rStack_148);
    return 0xfffffffd;
  }
  uVar8 = 999999999;
  while (pdVar6 = readdir64(pDVar3), pdVar6 != (dirent64 *)0x0) {
    if (pdVar6->d_type == '\b') {
      iVar2 = regexec(&rStack_148,pdVar6->d_name,2,&rStack_178,0);
      if ((iVar2 == 0) && (uVar9 = atoi(pdVar6->d_name + local_170), uVar9 <= uVar8)) {
        uVar8 = uVar9;
      }
    }
  }
  closedir(pDVar3);
LAB_00018fc6:
  regfree(&rStack_168);
  regfree(&rStack_148);
  if ((param4 == 999999999) || (uVar8 == 999999999)) {
    __android_log_print(6,&DAT_0001bc28,"file number search failed! \n");
    return 0xfffffffc;
  }
  __android_log_print(3,&DAT_0001bc28,
                      "repairLogDatFile total_size:%zu\nhead:%u\ntail:%u\nold_file:%u\n",local_18c,
                      local_190,param4,uVar8);
  *(uint *)(this + 0xc0) = uVar8;
  *(uint *)(this + 0xbc) = local_18c;
  *(uint *)(this + 0xb4) = param4;
  *(uint *)(this + 0xb8) = local_190;
  logStorageDataSave(this);
  cVar10 = clock();
  dVar11 = (double)VectorSignedToFloat(cVar10 - cVar1,(byte)(in_fpscr >> 0x16) & 3);
  __android_log_print(3,&DAT_0001bc28," repairLogDatFile startup time is %f ms\n",cVar1,
                      (dVar11 / 1000000.0) * 1000.0);
  return 0;
}



/* FUNCTION deleteLogSection @ 000190b0 */

/* splog::LogService::deleteLogSection() */

undefined4 __thiscall splog::LogService::deleteLogSection(LogService *this)

{
  clock_t cVar1;
  int iVar2;
  clock_t cVar3;
  int iVar4;
  uint uVar5;
  uint param4;
  LogService *pLVar6;
  uint in_fpscr;
  double dVar7;
  char local_128 [260];
  
  cVar1 = clock();
  uVar5 = 0;
  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  memset(local_128 + 4,0,0xfc);
  do {
    if (*(uint *)(this + 0x450) <= uVar5) {
LAB_000193ee:
      cVar3 = clock();
      dVar7 = (double)VectorSignedToFloat(cVar3 - cVar1,(byte)(in_fpscr >> 0x16) & 3);
      __android_log_print(3,&DAT_0001bc28," deleteLogSection startup time is %f ms\n",cVar1,
                          (dVar7 / 1000000.0) * 1000.0);
      return 0;
    }
    param4 = *(uint *)(this + 0xb4);
    if (param4 < *(uint *)(this + 0xb8)) {
      memset(local_128,0,0x100);
      pLVar6 = this + 0x1c8;
      snprintf(local_128,0x100,"%s_%d/log_%d.txt.gz",(char *)pLVar6,param4,*(int *)(this + 0xc0));
      iVar2 = access(local_128,0);
      if (iVar2 != 0) {
        __android_log_print(6,&DAT_0001bc28,"[%s] The file does not exist.\n",local_128);
        return 0xffffffff;
      }
      iVar2 = getFileSize(this,local_128);
      uVar5 = uVar5 + iVar2;
      shellexecute((char *)this,"rm -f %s",local_128);
      iVar4 = *(int *)(this + 0xc0);
      *(int *)(this + 0xbc) = *(int *)(this + 0xbc) - iVar2;
      memset(local_128,0,0x100);
      snprintf(local_128,0x100,"%s_%d/log_%d.txt.gz",(char *)pLVar6,*(int *)(this + 0xb4),iVar4 + 1)
      ;
      iVar2 = access(local_128,0);
      if (iVar2 == 0) {
        *(int *)(this + 0xc0) = iVar4 + 1;
      }
      else {
        memset(local_128,0,0x100);
        snprintf(local_128,0x100,"%s_%d",(char *)pLVar6,*(int *)(this + 0xb4));
        iVar2 = checkDirEmpty((char *)this);
        if (iVar2 == 0) {
          __android_log_print(6,&DAT_0001bc28,"[%s] Not empty!\n",local_128);
          shellexecute((char *)this,"rm -rf %s",local_128);
          return 0xfffffffe;
        }
        shellexecute((char *)this,"rm -rf %s",local_128);
        *(int *)(this + 0xb4) = *(int *)(this + 0xb4) + 1;
LAB_000191ca:
        iVar2 = 1;
LAB_000191cc:
        *(int *)(this + 0xc0) = iVar2;
      }
    }
    else if (param4 == *(uint *)(this + 0xb8)) {
      pLVar6 = this + 0x1c8;
      memset(local_128,0,0x100);
      snprintf(local_128,0x100,"%s_%d",(char *)pLVar6,param4);
      iVar2 = access(local_128,0);
      if (iVar2 != 0) {
        if (*(int *)(this + 0xbc) != 0) {
          __android_log_print(6,&DAT_0001bc28,"Fatal error statistics failed!\n");
          return 0xfffffffb;
        }
        memset(local_128,0,0x100);
        snprintf(local_128,0x100,"%s/log_%d.txt.gz",(char *)(this + 0x248),*(int *)(this + 0xc0));
        iVar2 = access(local_128,0);
        if (iVar2 != 0) {
          __android_log_print(6,&DAT_0001bc28,"[%s] log size less than 0!\n",local_128);
          return 0xfffffffa;
        }
        iVar2 = getFileSize(this,local_128);
        uVar5 = uVar5 + iVar2;
        shellexecute((char *)this,"rm -f %s",local_128);
        *(int *)(this + 0xa8) = *(int *)(this + 0xa8) - iVar2;
        if (*(int *)(this + 0xc0) != *(int *)(this + 0xac) + -1) {
          iVar2 = *(int *)(this + 0xc0) + 1;
          goto LAB_000191cc;
        }
        goto LAB_000193ee;
      }
      memset(local_128,0,0x100);
      snprintf(local_128,0x100,"%s_%d/log_%d.txt.gz",(char *)pLVar6,*(int *)(this + 0xb4),
               *(int *)(this + 0xc0));
      iVar2 = access(local_128,0);
      if (iVar2 != 0) {
        __android_log_print(6,&DAT_0001bc28,"[%s] log file does not exist!\n",local_128);
        return 0xfffffffd;
      }
      iVar2 = getFileSize(this,local_128);
      uVar5 = uVar5 + iVar2;
      shellexecute((char *)this,"rm -f %s",local_128);
      iVar4 = *(int *)(this + 0xc0);
      *(int *)(this + 0xbc) = *(int *)(this + 0xbc) - iVar2;
      memset(local_128,0,0x100);
      snprintf(local_128,0x100,"%s_%d/log_%d.txt.gz",(char *)pLVar6,*(int *)(this + 0xb4),iVar4 + 1)
      ;
      iVar2 = access(local_128,0);
      if (iVar2 != 0) {
        memset(local_128,0,0x100);
        snprintf(local_128,0x100,"%s_%d",(char *)pLVar6,*(int *)(this + 0xb4));
        iVar2 = checkDirEmpty((char *)this);
        if (iVar2 == 0) {
          __android_log_print(6,&DAT_0001bc28,"[%s] Not empty!\n",local_128);
          shellexecute((char *)this,"rm -rf %s",local_128);
          return 0xfffffffc;
        }
        shellexecute((char *)this,"rm -rf %s",local_128);
        goto LAB_000191ca;
      }
      *(int *)(this + 0xc0) = iVar4 + 1;
    }
    logStorageDataSave(this);
    __android_log_print(3,&DAT_0001bc28,
                        "Delete [%zu] logs,At least delete[%zu] ,totalLogSize[%zu] ,CurrentTotalSize[%zu]\n"
                        ,uVar5,*(undefined4 *)(this + 0x450),*(undefined4 *)(this + 0xbc),
                        *(undefined4 *)(this + 0xa8));
  } while( true );
}



/* FUNCTION init_Log_Storage @ 000194c0 */

/* splog::LogService::init_Log_Storage() */

undefined4 __thiscall splog::LogService::init_Log_Storage(LogService *this)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  DIR *__dirp;
  dirent64 *pdVar4;
  int iVar5;
  int iVar6;
  LogService *__name;
  uint param4;
  bool bVar7;
  undefined1 auStack_290 [48];
  int local_260;
  char local_228 [256];
  char local_128 [260];
  
  local_228[0] = '\0';
  local_228[1] = '\0';
  local_228[2] = '\0';
  local_228[3] = '\0';
  memset(local_228 + 4,0,0xfc);
  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  memset(local_128 + 4,0,0xfc);
  iVar1 = access((char *)(this + 0x148),0);
  if ((iVar1 != 0) && (iVar1 = mkdir((char *)(this + 0x148),0x1ff), iVar1 != 0)) {
    __android_log_print(6,&DAT_0001bc28,"fail to create log_service storage! \n");
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
    return 0xffffffff;
  }
  __name = this + 0x248;
  iVar1 = access((char *)__name,0);
  if (iVar1 == 0) {
    iVar1 = checkDirEmpty((char *)this);
    if (iVar1 == 0) {
      __dirp = opendir((char *)__name);
      if (__dirp == (DIR *)0x0) {
        __android_log_print(6,&DAT_0001bc28,"fail to open [%s] dir error!\n",__name);
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
        return 0xfffffffe;
      }
      bVar7 = false;
      iVar1 = 0;
      while (pdVar4 = readdir64(__dirp), pdVar4 != (dirent64 *)0x0) {
        pcVar3 = pdVar4->d_name;
        iVar5 = strcmp(pcVar3,".");
        if ((iVar5 != 0) && (iVar5 = strcmp(pcVar3,".."), iVar5 != 0)) {
          memset(local_228,0,0x100);
          snprintf(local_228,0x100,"%s/%s",(char *)__name,pcVar3);
          pcVar3 = strrchr(pcVar3,0x2e);
          if ((pcVar3 == (char *)0x0) || (iVar5 = strcmp(pcVar3,".txt"), iVar5 != 0)) {
            pcVar3 = local_228;
          }
          else {
            memset(local_128,0,0x100);
            snprintf(local_128,0x100,"%s.gz",local_228);
            iVar5 = access(local_128,0);
            if (iVar5 == 0) {
              __android_log_print(3,&DAT_0001bc28,"[%s] exists and needs to be deleted\n",local_128)
              ;
              iVar5 = remove(local_128);
              if (iVar5 == -1) {
                piVar2 = __errno_location();
                pcVar3 = strerror(*piVar2);
                __android_log_print(6,&DAT_0001bc28,"init_Log_Storage [%s] remove error: %s\n",
                                    local_128,pcVar3);
                return 0xfffffffd;
              }
              bVar7 = true;
            }
            iVar5 = shellexecute((char *)this,"gzip %s",local_228);
            if (iVar5 < 0) {
              __android_log_print(6,&DAT_0001bc28,"init_Log_Storage fail to Compress [%s] log!\n",
                                  local_228);
              closedir(__dirp);
              return 0xfffffffc;
            }
            pcVar3 = local_128;
          }
          iVar5 = FUN_0001bbd4(pcVar3,auStack_290);
          if (iVar5 == 0) {
            iVar1 = iVar1 + local_260;
          }
        }
      }
      closedir(__dirp);
      if ((bVar7) && (iVar1 = getFolderSize(this,(char *)__name), iVar1 == -1)) {
        __android_log_print(6,&DAT_0001bc28,"init_Log_Storage getFolderSize fail!\n");
        return 0xfffffffb;
      }
      iVar5 = 10;
      param4 = *(uint *)(this + 0xb8);
      do {
        memset(local_228,0,0x100);
        param4 = param4 + 1;
        snprintf(local_228,0xff,"%s_%u",(char *)(this + 0x1c8),param4);
        iVar6 = access(local_228,0);
        if (iVar6 != 0) {
          __android_log_print(3,&DAT_0001bc28,"backup dest folder(%s) not exists, backup here\n",
                              local_228);
          break;
        }
        __android_log_print(6,&DAT_0001bc28,"backup dest folder(%s) exists, try a new folder !\n",
                            local_228);
        iVar6 = repairLogDatFile(this);
        if (iVar6 != 0) {
          __android_log_print(6,&DAT_0001bc28,
                              "Fatal error log storage file information is completely damaged\n");
          return 0xfffffffa;
        }
        param4 = *(uint *)(this + 0xb8);
        __android_log_print(3,&DAT_0001bc28,"Try to fix the log data ,try (%d) times \n",iVar5);
        bVar7 = iVar5 != 0;
        iVar5 = iVar5 + -1;
      } while (bVar7);
      iVar5 = shellexecute((char *)this,"mv -f %s/ %s/",__name,local_228);
      if (iVar5 != 0) {
        __android_log_print(6,&DAT_0001bc28,"fail to back up last log !\n");
        return 0xfffffff9;
      }
      *(uint *)(this + 0xb8) = param4;
      memset(local_228,0,0x100);
      snprintf(local_228,0xff,"%s_%u",(char *)(this + 0x1c8),*(uint *)(this + 0xb4));
      iVar5 = access(local_228,0);
      if (iVar5 != 0) {
        *(undefined4 *)(this + 0xb4) = *(undefined4 *)(this + 0xb8);
      }
      iVar5 = mkdir((char *)__name,0x1ff);
      if (iVar5 != 0) {
        __android_log_print(6,&DAT_0001bc28,"fail to create current log storage !\n");
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
        return 0xfffffff8;
      }
      goto LAB_00019848;
    }
  }
  else {
    iVar1 = mkdir((char *)__name,0x1ff);
    if (iVar1 != 0) {
      __android_log_print(6,&DAT_0001bc28,"fail to create current log storage !\n");
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
      return 0xfffffff7;
    }
  }
  iVar1 = 0;
LAB_00019848:
  iVar5 = 10;
  do {
    if ((uint)(*(int *)(this + 0x44c) + *(int *)(this + 0xbc) + iVar1) <=
        (uint)(*(int *)(this + 0xc4) * 0x100000)) {
      if (iVar5 != 0) {
        *(int *)(this + 0xbc) = *(int *)(this + 0xbc) + iVar1;
        __android_log_print(3,&DAT_0001bc28,"total size is [%d] \n");
        return 0;
      }
      break;
    }
    iVar6 = deleteLogSection(this);
    if (iVar6 != 0) {
      __android_log_print(6,&DAT_0001bc28,"fail to delete log section ret=[%d] !\n",iVar6);
      iVar6 = repairLogDatFile(this);
      if (iVar6 != 0) {
        __android_log_print(6,&DAT_0001bc28,
                            "Fatal error log storage file information is completely damaged\n");
        return 0xfffffff6;
      }
    }
    bVar7 = iVar5 != 0;
    iVar5 = iVar5 + -1;
  } while (bVar7);
  __android_log_print(6,&DAT_0001bc28,"Fatal error attempt to fix the failure\n");
  return 0xfffffff5;
}



/* FUNCTION saveLogSection @ 00019974 */

/* splog::LogService::saveLogSection(unsigned int) */

undefined4 __thiscall splog::LogService::saveLogSection(LogService *this,uint param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  LogService *param3;
  bool bVar7;
  char local_128 [260];
  
  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  memset(local_128 + 4,0,0xfc);
  if (*(int *)(this + 0x454) < 0) {
    memset(local_128,0,0x100);
    snprintf(local_128,0x100,"%s/log_%d.txt",(char *)(this + 0x248),*(int *)(this + 0xac));
    iVar1 = open64(local_128,0x41,0x1ff);
    *(int *)(this + 0x454) = iVar1;
    if (iVar1 < 0) {
      __android_log_print(6,&DAT_0001bc28,"fail to save log,because fd is abnormal\n");
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
LAB_000199ee:
      pcVar5 = "%s\n";
      goto LAB_00019a7a;
    }
  }
  if (*(int *)(this + 0xa4) + param_1 <= *(uint *)(this + 0x44c)) {
    logBufRead2File(this,*(int *)(this + 0x454),param_1);
    *(uint *)(this + 0xa4) = *(int *)(this + 0xa4) + param_1;
    return 0;
  }
  iVar1 = logBufRead2File(this,*(int *)(this + 0x454),
                          *(uint *)(this + 0x44c) - *(int *)(this + 0xa4));
  param3 = this + 0x248;
  close(*(int *)(this + 0x454));
  *(undefined4 *)(this + 0x454) = 0xffffffff;
  memset(local_128,0,0x100);
  snprintf(local_128,0x100,"%s/log_%d.txt",(char *)param3,*(int *)(this + 0xac));
  iVar4 = shellexecute((char *)this,"gzip %s",local_128);
  if (-1 < iVar4) {
    memset(local_128,0,0x100);
    snprintf(local_128,0x100,"%s/log_%d.txt.gz",(char *)param3,*(int *)(this + 0xac));
    iVar6 = *(int *)(this + 0xa8);
    iVar4 = getFileSize(this,local_128);
    *(int *)(this + 0xa8) = iVar6 + iVar4;
    iVar4 = *(int *)(this + 0xb4);
    if (iVar4 == *(int *)(this + 0xb8)) {
      memset(local_128,0,0x100);
      snprintf(local_128,0x100,"%s_%d",(char *)(this + 0x1c8),iVar4);
      iVar4 = access(local_128,0);
      if (iVar4 != 0) {
        memset(local_128,0,0x100);
        snprintf(local_128,0x100,"%s/log_%d.txt.gz",(char *)param3,*(int *)(this + 0xc0));
        iVar4 = access(local_128,0);
        if (iVar4 != 0) {
          *(undefined4 *)(this + 0xc0) = *(undefined4 *)(this + 0xac);
          logStorageDataSave(this);
        }
      }
    }
    iVar4 = 10;
    *(int *)(this + 0xac) = *(int *)(this + 0xac) + 1;
    do {
      if ((uint)(*(int *)(this + 0xa8) + *(int *)(this + 0xbc) + *(int *)(this + 0x44c)) <=
          (uint)(*(int *)(this + 0xc4) * 0x100000)) {
        if (iVar4 != 0) {
          memset(local_128,0,0x100);
          snprintf(local_128,0x100,"%s/log_%d.txt",(char *)param3,*(int *)(this + 0xac));
          iVar4 = open64(local_128,0x41,0x1ff);
          *(int *)(this + 0x454) = iVar4;
          if (-1 < iVar4) {
            *(undefined4 *)(this + 0xa4) = 0;
            logBufRead2File(this,iVar4,param_1 - iVar1);
            *(uint *)(this + 0xa4) = (param_1 - iVar1) + *(int *)(this + 0xa4);
            return 0;
          }
          __android_log_print(6,&DAT_0001bc28,"fail to open log file !\n");
          piVar2 = __errno_location();
          pcVar3 = strerror(*piVar2);
          goto LAB_000199ee;
        }
        break;
      }
      iVar6 = deleteLogSection(this);
      if (iVar6 != 0) {
        __android_log_print(6,&DAT_0001bc28,"fail to delete log section !\n");
        iVar6 = repairLogDatFile(this);
        if (iVar6 != 0) {
          pcVar3 = 
          "[saveLogSection] Fatal error log storage file information is completely damaged\n";
          goto LAB_00019b76;
        }
      }
      bVar7 = iVar4 != 0;
      iVar4 = iVar4 + -1;
    } while (bVar7);
    pcVar3 = "[saveLogSection] Fatal error attempt to fix the failure\n";
LAB_00019b76:
    __android_log_print(6,&DAT_0001bc28,pcVar3);
    return 0xffffffff;
  }
  pcVar3 = *(char **)(this + 0xac);
  pcVar5 = "fail to Compress log files %d log!\n";
LAB_00019a7a:
  __android_log_print(6,&DAT_0001bc28,pcVar5,pcVar3);
  return 0xffffffff;
}



/* FUNCTION deleteAllLog @ 00019c60 */

/* splog::LogService::deleteAllLog() */

void __thiscall splog::LogService::deleteAllLog(LogService *this)

{
  char acStack_118 [260];
  
  memset(acStack_118,0,0x100);
  snprintf(acStack_118,0x100,"%s_*",this + 0x1c8);
  shellexecute((char *)this,"rm -rf %s",acStack_118);
  memset(acStack_118,0,0x100);
  snprintf(acStack_118,0x100,"%s/*",this + 0x248);
  shellexecute((char *)this,"rm -rf %s",acStack_118);
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 1;
  logStorageDataSave(this);
  return;
}



/* FUNCTION logBufFlushExit @ 00019cdc */

/* splog::LogService::logBufFlushExit() */

void __thiscall splog::LogService::logBufFlushExit(LogService *this)

{
  if (*(int *)(this + 0x454) != -1) {
    fsync(*(int *)(this + 0x454));
    close(*(int *)(this + 0x454));
    *(undefined4 *)(this + 0x454) = 0xffffffff;
  }
  return;
}



/* FUNCTION logBufFlush @ 00019d00 */

/* splog::LogService::logBufFlush(void*) */

undefined4 splog::LogService::logBufFlush(void *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
code_r0x00019d06:
  if ((*(char *)((int)param_1 + 0x9c) == '\0') ||
     (sem_wait((sem_t *)(*(int *)((int)param_1 + 0x10) + 0x30)),
     *(char *)((int)param_1 + 0x9c) == '\0')) {
    logBufFlushExit(param_1);
    return 0;
  }
  uVar3 = *(uint *)(*(int *)((int)param_1 + 0x10) + 0x14);
  uVar2 = *(int *)(*(int *)((int)param_1 + 0x10) + 4) - uVar3;
  if (uVar2 != 0) goto LAB_00019d28;
  goto LAB_00019d24;
LAB_00019d28:
  if (((uVar3 < 0x18000) || (*(char *)((int)param_1 + 0x14) != '\0')) ||
     (*(char *)((int)param_1 + 0x15) != '\0')) {
    iVar1 = saveLogSection(param_1,uVar2);
    if (iVar1 != 0) {
      __android_log_print(6,&DAT_0001bc28,"error: failed to save log,please check it\n");
      return 0;
    }
    if (*(char *)((int)param_1 + 0x14) != '\0') {
LAB_00019d24:
      *(undefined1 *)((int)param_1 + 0x14) = 0;
    }
  }
  goto code_r0x00019d06;
}



/* FUNCTION openLogFile @ 00019d6c */

/* splog::LogService::openLogFile(char const*) */

void __thiscall splog::LogService::openLogFile(LogService *this,char *param_1)

{
  open64(param_1,0x441);
  return;
}



/* FUNCTION rotateLogs @ 00019d7c */

/* splog::LogService::rotateLogs() */

void splog::LogService::rotateLogs(void)

{
  LogService *in_r0;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  char *in_r1;
  LogService *local_28;
  char *local_24;
  
  if (*(int *)(in_r0 + 0x18) != 0) {
    local_28 = in_r0;
    local_24 = in_r1;
    close(*(int *)(in_r0 + 0x24));
    iVar4 = *(int *)(in_r0 + 0x20);
    while (0 < iVar4) {
      asprintf(&local_24,"%s.%d",*(char **)(in_r0 + 0x18),iVar4);
      if (iVar4 == 1) {
        asprintf((char **)&local_28,"%s",*(char **)(in_r0 + 0x18));
      }
      else {
        asprintf((char **)&local_28,"%s.%d",*(undefined4 *)(in_r0 + 0x18),iVar4 + -1);
      }
      iVar1 = rename((char *)local_28,local_24);
      if (iVar1 < 0) {
        piVar2 = __errno_location();
        if (*piVar2 != 2) {
          __android_log_print(6,&DAT_0001bc28,"while rotating log files");
          pcVar3 = strerror(*piVar2);
          __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
        }
      }
      free(local_24);
      free(local_28);
      iVar4 = iVar4 + -1;
    }
    iVar4 = openLogFile(in_r0,*(char **)(in_r0 + 0x18));
    *(int *)(in_r0 + 0x24) = iVar4;
    if (iVar4 < 0) {
      __android_log_print(6,&DAT_0001bc28,"couldn\'t open output file");
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    *(undefined8 *)(in_r0 + 0x28) = 0;
  }
  return;
}



/* FUNCTION printBinary @ 00019e84 */

/* splog::LogService::printBinary(logger_entry*) */

void __thiscall splog::LogService::printBinary(LogService *this,logger_entry *param_1)

{
  ushort uVar1;
  ssize_t sVar2;
  int *piVar3;
  
  uVar1 = *(ushort *)param_1;
  do {
    sVar2 = write(*(int *)(this + 0x24),param_1,uVar1 + 0x20);
    if (-1 < sVar2) {
      return;
    }
    piVar3 = __errno_location();
  } while (*piVar3 == 4);
  return;
}



/* FUNCTION androidLogPrintLogLine @ 00019ea8 */

/* splog::LogService::androidLogPrintLogLine(AndroidLogFormat_t*, int, AndroidLogEntry_t const*) */

uint __thiscall
splog::LogService::androidLogPrintLogLine
          (LogService *this,AndroidLogFormat_t *param_1,int param_2,AndroidLogEntry_t *param_3)

{
  char *__buf;
  uint uVar1;
  int *piVar2;
  size_t local_224;
  char acStack_220 [512];
  
  local_224 = 0;
  __buf = (char *)android_log_formatLogLine(param_1,acStack_220,0x200,param_3,&local_224);
  if (__buf == (char *)0x0) {
    return 0xffffffff;
  }
  uVar1 = 0;
  if (this[0x6c] == (LogService)0x0) {
LAB_00019f02:
    if (this[0x6d] == (LogService)0x0) goto LAB_00019f6e;
    if (this[0x9c] != (LogService)0x0) {
      if ((*(int *)(this + 100) <= *(int *)(param_3 + 0x10)) &&
         (uVar1 = logBufWrite(this,__buf,local_224), uVar1 != local_224)) {
        __android_log_print(6,&DAT_0001bc28,"write log buf error\n");
      }
      goto LAB_00019f6e;
    }
    __android_log_print(3,&DAT_0001bc28,"write log buf skip, LOGBUF thread not start\n");
  }
  else {
    do {
      uVar1 = write(param_2,__buf,local_224);
      if (-1 < (int)uVar1) {
        if (local_224 <= uVar1) goto LAB_00019f02;
        __android_log_print(6,&DAT_0001bc28,"+++ LOG: write partial (%d of %d)\n",uVar1,local_224);
        goto LAB_00019f6e;
      }
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
    __android_log_print(6,&DAT_0001bc28,"+++ LOG: write failed (errno=%d)\n");
  }
  uVar1 = 0;
LAB_00019f6e:
  if (__buf != acStack_220) {
    free(__buf);
  }
  return uVar1;
}



/* FUNCTION processBuffer @ 00019fa4 */

/* splog::LogService::processBuffer(log_device_t*, logger_entry*) */

void __thiscall
splog::LogService::processBuffer(LogService *this,log_device_t *param_1,logger_entry *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  AndroidLogEntry_t aAStack_440 [16];
  undefined4 local_430;
  undefined4 local_424;
  undefined1 auStack_418 [1028];
  
  if (param_1[4] == (log_device_t)0x0) {
    iVar1 = android_log_processLogBuffer(param_2,aAStack_440);
  }
  else {
    iVar1 = android_log_processBinaryLogBuffer
                      (param_2,aAStack_440,*(undefined4 *)(this + 0x3c),auStack_418,0x400);
  }
  if (-1 < iVar1) {
    iVar1 = androidLogShouldPrintLine(this,*(undefined4 *)(this + 0x40),local_424,local_430);
    uVar2 = 0;
    if ((iVar1 != 0) &&
       (uVar2 = androidLogPrintLogLine
                          (this,*(AndroidLogFormat_t **)(this + 0x40),*(int *)(this + 0x24),
                           aAStack_440), (int)uVar2 < 0)) {
      __android_log_print(6,&DAT_0001bc28,"output error");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar4 = *(uint *)(this + 0x28) + uVar2;
    iVar1 = *(int *)(this + 0x2c) +
            ((int)uVar2 >> 0x1f) + (uint)CARRY4(*(uint *)(this + 0x28),uVar2);
    uVar2 = *(uint *)(this + 0x1c);
    *(uint *)(this + 0x28) = uVar4;
    *(int *)(this + 0x2c) = iVar1;
    if (0 < (int)uVar2) {
      if (iVar1 < 0) {
        bVar6 = 0xfffffc00 < uVar4;
        uVar4 = uVar4 + 0x3ff;
        iVar1 = iVar1 + (uint)bVar6;
      }
      iVar3 = (int)uVar2 >> 0x1f;
      iVar5 = iVar1 >> 10;
      bVar6 = (uVar4 >> 10 | iVar1 << 0x16) < uVar2;
      if ((int)((iVar5 - iVar3) - (uint)bVar6) < 0 ==
          (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)bVar6))) {
        rotateLogs();
      }
    }
  }
  return;
}



/* FUNCTION chooseFirst @ 0001a050 */

/* splog::LogService::chooseFirst(log_device_t*, log_device_t**) */

LogService * __thiscall
splog::LogService::chooseFirst(LogService *this,log_device_t *param_1,log_device_t **param_2)

{
  LogService *pLVar1;
  int iVar2;
  int iVar3;
  
  *param_2 = (log_device_t *)0x0;
  do {
    if (param_1 == (log_device_t *)0x0) {
      return this;
    }
    this = *(LogService **)(param_1 + 0x10);
    if (this != (LogService *)0x0) {
      if (*param_2 != (log_device_t *)0x0) {
        iVar3 = *(int *)(*param_2 + 0x10);
        iVar2 = *(int *)(this + 0xc) - *(int *)(iVar3 + 0xc);
        if (iVar2 == 0) {
          pLVar1 = this + 0x10;
          this = *(LogService **)(iVar3 + 0x10);
          iVar2 = *(int *)pLVar1 - (int)this;
        }
        if (-1 < iVar2) goto LAB_0001a076;
      }
      *param_2 = param_1;
    }
LAB_0001a076:
    param_1 = *(log_device_t **)(param_1 + 0x14);
  } while( true );
}



/* FUNCTION maybePrintStart @ 0001a07c */

/* splog::LogService::maybePrintStart(log_device_t*) */

void __thiscall splog::LogService::maybePrintStart(LogService *this,log_device_t *param_1)

{
  size_t __n;
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  char acStack_410 [1028];
  
  if (((param_1[0xc] == (log_device_t)0x0) &&
      (param_1[0xc] = (log_device_t)0x1, 1 < *(int *)(this + 0x34))) && (*(int *)(this + 0x30) == 0)
     ) {
    snprintf(acStack_410,0x400,"--------- beginning of %s\n",*(char **)param_1);
    __n = strlen(acStack_410);
    sVar1 = write(*(int *)(this + 0x24),acStack_410,__n);
    if (sVar1 < 0) {
      __android_log_print(6,&DAT_0001bc28,"output error");
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
  }
  return;
}



/* FUNCTION skipNextEntry @ 0001a104 */

/* splog::LogService::skipNextEntry(log_device_t*) */

void __thiscall splog::LogService::skipNextEntry(LogService *this,log_device_t *param_1)

{
  void *pvVar1;
  
  maybePrintStart(this,param_1);
  pvVar1 = *(void **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((int)pvVar1 + 0x1408);
  operator_delete(pvVar1,0x1410);
  return;
}



/* FUNCTION printNextEntry @ 0001a122 */

/* splog::LogService::printNextEntry(log_device_t*) */

void __thiscall splog::LogService::printNextEntry(LogService *this,log_device_t *param_1)

{
  maybePrintStart(this,param_1);
  if (*(int *)(this + 0x30) == 0) {
    processBuffer(this,param_1,*(logger_entry **)(param_1 + 0x10));
  }
  else {
    printBinary(this,*(logger_entry **)(param_1 + 0x10));
  }
  skipNextEntry(this,param_1);
  return;
}



/* FUNCTION readLogLines @ 0001a150 */

/* splog::LogService::readLogLines(log_device_t*) */

void __thiscall splog::LogService::readLogLines(LogService *this,log_device_t *param_1)

{
  log_device_t *plVar1;
  LogService LVar2;
  log_device_t *plVar3;
  int *piVar4;
  ushort *__buf;
  ssize_t sVar5;
  char *pcVar6;
  __fd_mask *p_Var7;
  uint uVar8;
  int iVar9;
  LogService LVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  timeval *__timeout;
  int iVar16;
  uint uVar17;
  int local_c0;
  log_device_t *local_b4;
  timeval local_b0;
  uint auStack_a8 [33];
  
  local_c0 = 0;
  plVar3 = param_1;
  while (plVar3 != (log_device_t *)0x0) {
    plVar1 = plVar3 + 8;
    plVar3 = *(log_device_t **)(plVar3 + 0x14);
    if (local_c0 < *(int *)plVar1) {
      local_c0 = *(int *)plVar1;
    }
  }
  iVar16 = 0;
  uVar17 = 0;
  do {
    __timeout = &local_b0;
    if (uVar17 != 0) {
      __timeout = (timeval *)0x0;
    }
    do {
      LVar2 = this[0x9e];
      if (LVar2 == (LogService)0x0) {
        return;
      }
      do {
        local_b0.tv_usec = 5000;
        iVar11 = 0;
        local_b0.tv_sec = 0;
        p_Var7 = (__fd_mask *)auStack_a8;
        do {
          iVar11 = iVar11 + 1;
          *p_Var7 = 0;
          p_Var7 = p_Var7 + 1;
        } while (iVar11 != 0x20);
        plVar3 = param_1;
        LVar10 = (LogService)0x0;
        while (plVar3 != (log_device_t *)0x0) {
          uVar12 = *(uint *)(plVar3 + 8);
          plVar3 = *(log_device_t **)(plVar3 + 0x14);
          uVar8 = uVar12;
          if ((int)uVar12 < 0) {
            uVar8 = uVar12 + 0x1f;
          }
          uVar13 = uVar12 & 0x1f;
          if (-1 < (int)-uVar12) {
            uVar13 = -(-uVar12 & 0x1f);
          }
          auStack_a8[(int)uVar8 >> 5] = 1 << (uVar13 & 0xff) | auStack_a8[(int)uVar8 >> 5];
          LVar10 = LVar2;
        }
        local_b4 = param_1;
        if (LVar10 != (LogService)0x0) {
          local_b4 = (log_device_t *)0x0;
        }
        iVar11 = select(local_c0 + 1,(fd_set *)auStack_a8,(fd_set *)0x0,(fd_set *)0x0,__timeout);
        uVar8 = (uint)(byte)this[0x9e];
      } while (((iVar11 == -1) && (piVar4 = __errno_location(), *piVar4 == 4)) && (uVar8 != 0));
      if (uVar8 == 0) {
        return;
      }
    } while (iVar11 < 0);
    for (local_b4 = param_1; local_b4 != (log_device_t *)0x0;
        local_b4 = *(log_device_t **)(local_b4 + 0x14)) {
      uVar13 = *(uint *)(local_b4 + 8);
      uVar12 = uVar13;
      if ((int)uVar13 < 0) {
        uVar12 = uVar13 + 0x1f;
      }
      uVar14 = uVar13 & 0x1f;
      if (-1 < (int)-uVar13) {
        uVar14 = -(-uVar13 & 0x1f);
      }
      if ((1 << (uVar14 & 0xff) & auStack_a8[(int)uVar12 >> 5]) != 0) {
        __buf = operator_new(0x1410);
        __buf[0xa04] = 0;
        __buf[0xa05] = 0;
        sVar5 = read(*(int *)(local_b4 + 8),__buf,0x1400);
        if (sVar5 < 0) {
          piVar4 = __errno_location();
          if (*piVar4 == 4) {
            operator_delete(__buf,0x1410);
            uVar8 = uVar17;
            goto LAB_0001a1f6;
          }
          if (*piVar4 != 0xb) {
            __android_log_print(6,&DAT_0001bc28,"logcat read");
            pcVar6 = strerror(*piVar4);
            __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar6);
LAB_0001a340:
                    /* WARNING: Subroutine does not return */
            exit(1);
          }
          operator_delete(__buf,0x1410);
          break;
        }
        if (sVar5 == 0) {
          __android_log_print(6,&DAT_0001bc28,"read: Unexpected EOF!\n");
          goto LAB_0001a340;
        }
        uVar12 = (uint)*__buf;
        if (uVar12 != sVar5 - 0x20U) {
          __android_log_print(6,&DAT_0001bc28,"read: unexpected length. Expected %d, got %zd\n",
                              uVar12,sVar5 - 0x20U);
          goto LAB_0001a340;
        }
        *(undefined1 *)((int)__buf + uVar12 + 0x20) = 0;
        iVar15 = *(int *)(local_b4 + 0x10);
        if (iVar15 == 0) {
          *(ushort **)(local_b4 + 0x10) = __buf;
        }
        else {
          plVar3 = local_b4 + 0x10;
          do {
            iVar9 = *(int *)(__buf + 6) - *(int *)(iVar15 + 0xc);
            if (iVar9 == 0) {
              iVar9 = *(int *)(__buf + 8) - *(int *)(iVar15 + 0x10);
            }
            if (iVar9 < 0) break;
            plVar3 = (log_device_t *)(iVar15 + 0x1408);
            iVar15 = *(int *)(iVar15 + 0x1408);
          } while (iVar15 != 0);
          *(int *)(__buf + 0xa04) = iVar15;
          *(ushort **)plVar3 = __buf;
        }
        iVar16 = iVar16 + 1;
      }
    }
    if (this[0x6b] == (LogService)0x0) {
      sem_wait((sem_t *)(this + 0x80));
    }
    if (iVar11 == 0) {
      while (chooseFirst(this,param_1,&local_b4), local_b4 != (log_device_t *)0x0) {
        if ((*(int *)(this + 0x48) == 0) || (iVar16 <= *(int *)(this + 0x48))) {
          printNextEntry(this,local_b4);
        }
        else {
          skipNextEntry(this,local_b4);
        }
        iVar16 = iVar16 + -1;
      }
      if (this[0x44] != (LogService)0x0) {
        return;
      }
    }
    else {
      for (; (*(int *)(this + 0x48) == 0 || (*(int *)(this + 0x48) < iVar16)); iVar16 = iVar16 + -1)
      {
        chooseFirst(this,param_1,&local_b4);
        if (local_b4 == (log_device_t *)0x0) {
          uVar8 = 0;
          goto LAB_0001a1f6;
        }
        uVar8 = *(uint *)(*(int *)(local_b4 + 0x10) + 0x1408);
        if (uVar8 == 0) goto LAB_0001a1f6;
        if (*(int *)(this + 0x48) == 0) {
          printNextEntry(this,local_b4);
        }
        else {
          skipNextEntry(this,local_b4);
        }
      }
      uVar8 = 0;
    }
LAB_0001a1f6:
    uVar17 = uVar8;
  } while( true );
}



/* FUNCTION clearLog @ 0001a414 */

/* splog::LogService::clearLog(int) */

void __thiscall splog::LogService::clearLog(LogService *this,int param_1)

{
  (*(code *)&LAB_0001672c)(param_1,0xae04);
  return;
}



/* FUNCTION clearAndroidLog @ 0001a420 */

/* splog::LogService::clearAndroidLog() */

undefined4 splog::LogService::clearAndroidLog(void)

{
  LogService *in_r0;
  char *pcVar1;
  int __fd;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  
  pcVar1 = strdup("/dev/log_main");
  if (pcVar1 != (char *)0x0) {
    __fd = open64(pcVar1,1);
    if (__fd < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      __android_log_print(6,&DAT_0001bc28,"Unable to open log device \'%s\': %s\n","log_main",pcVar3
                         );
      free(pcVar1);
    }
    else {
      free(pcVar1);
      iVar4 = clearLog(in_r0,__fd);
      if (iVar4 == 0) {
        close(__fd);
        return 0;
      }
      __android_log_print(6,&DAT_0001bc28,"ioctl clearLog");
      piVar2 = __errno_location();
      pcVar1 = strerror(*piVar2);
      __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar1);
      close(__fd);
    }
  }
  return 0xffffffff;
}



/* FUNCTION getLogSize @ 0001a4d0 */

/* splog::LogService::getLogSize(int) */

void __thiscall splog::LogService::getLogSize(LogService *this,int param_1)

{
  (*(code *)&LAB_0001672c)(param_1,0xae01);
  return;
}



/* FUNCTION getLogReadableSize @ 0001a4da */

/* splog::LogService::getLogReadableSize(int) */

void __thiscall splog::LogService::getLogReadableSize(LogService *this,int param_1)

{
  (*(code *)&LAB_0001672c)(param_1,0xae02);
  return;
}



/* FUNCTION setupOutput @ 0001a4e4 */

/* splog::LogService::setupOutput() */

void __thiscall splog::LogService::setupOutput(LogService *this)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 auStack_70 [48];
  undefined4 local_40;
  undefined4 uStack_3c;
  
  if (*(char **)(this + 0x18) == (char *)0x0) {
    *(undefined4 *)(this + 0x24) = 1;
  }
  else {
    iVar1 = openLogFile(this,*(char **)(this + 0x18));
    *(int *)(this + 0x24) = iVar1;
    if (iVar1 < 0) {
      __android_log_print(6,&DAT_0001bc28,"couldn\'t open output file");
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    iVar1 = FUN_0001bbe0(iVar1,auStack_70);
    if (iVar1 == 0) {
      *(undefined4 *)(this + 0x28) = local_40;
      *(undefined4 *)(this + 0x2c) = uStack_3c;
    }
  }
  return;
}



/* FUNCTION logcat @ 0001a550 */

/* splog::LogService::logcat(void*) */

undefined4 splog::LogService::logcat(void *param_1)

{
  char *pcVar1;
  log_device_t *plVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  log_device_t *plVar7;
  
  pcVar1 = strdup("/dev/log_main");
  plVar2 = operator_new(0x18);
  *(char **)plVar2 = pcVar1;
  plVar2[4] = (log_device_t)0x0;
  *(undefined4 *)(plVar2 + 0x10) = 0;
  *(undefined4 *)(plVar2 + 0x14) = 0;
  *(undefined4 *)(plVar2 + 8) = 0xffffffff;
  *(undefined2 *)(plVar2 + 0xc) = 0x6d00;
  *(undefined4 *)((int)param_1 + 0x34) = 1;
  iVar3 = access("/dev/log_system",4);
  if (iVar3 == 0) {
    pcVar1 = strdup("/dev/log_system");
    puVar4 = operator_new(0x18);
    *(int *)((int)param_1 + 0x34) = *(int *)((int)param_1 + 0x34) + 1;
    *puVar4 = pcVar1;
    *(undefined1 *)(puVar4 + 1) = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[2] = 0xffffffff;
    *(undefined2 *)(puVar4 + 3) = 0x7300;
    *(undefined4 **)(plVar2 + 0x14) = puVar4;
  }
  setupOutput(param_1);
  plVar7 = plVar2;
  do {
    iVar3 = open64(*(char **)plVar7,0);
    *(int *)(plVar7 + 8) = iVar3;
    if (iVar3 < 0) {
      piVar5 = __errno_location();
      uVar6 = *(undefined4 *)plVar7;
      pcVar1 = strerror(*piVar5);
      __android_log_print(6,&DAT_0001bc28,"Unable to open log device \'%s\': %s\n",uVar6,pcVar1);
                    /* WARNING: Subroutine does not return */
      pthread_exit((void *)0x0);
    }
    plVar7 = *(log_device_t **)(plVar7 + 0x14);
  } while (plVar7 != (log_device_t *)0x0);
  readLogLines(param_1,plVar2);
  do {
    close(*(int *)(plVar2 + 8));
    free(*(void **)plVar2);
    plVar7 = *(log_device_t **)(plVar2 + 0x14);
    operator_delete(plVar2,0x18);
    plVar2 = plVar7;
  } while (plVar7 != (log_device_t *)0x0);
  return 0;
}



/* FUNCTION formattostring @ 0001a654 */

/* splog::LogService::formattostring(AndroidLogPrintFormat) */

char * __thiscall splog::LogService::formattostring(undefined4 param_1,int param_2)

{
  if (param_2 == 1) {
    return "brief";
  }
  if (param_2 == 2) {
    return "process";
  }
  if (param_2 == 3) {
    return "tag";
  }
  if (param_2 == 4) {
    return "thread";
  }
  if (param_2 == 5) {
    return "raw";
  }
  if (param_2 == 6) {
    return "time";
  }
  if (param_2 == 7) {
    return "threadtime";
  }
  if (param_2 == 8) {
    return "long";
  }
  return (char *)0x0;
}



/* FUNCTION logConfigSave @ 0001a6c8 */

/* splog::LogService::logConfigSave() */

undefined4 __thiscall splog::LogService::logConfigSave(LogService *this)

{
  uchar param5;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uchar param3;
  LogService *__name;
  uchar param4;
  undefined4 *puVar7;
  uchar param11;
  uchar param13;
  uchar param7;
  char local_220 [512];
  
  __name = this + 0x348;
  local_220[0] = '\0';
  local_220[1] = '\0';
  local_220[2] = '\0';
  local_220[3] = '\0';
  memset(local_220 + 4,0,0x1fc);
  iVar1 = access((char *)__name,0);
  if ((iVar1 == 0) && (iVar1 = remove((char *)__name), iVar1 == -1)) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,&DAT_0001bc28,"remove error: %s\n",pcVar3);
  }
  iVar1 = open64((char *)__name,0x41,0x16d);
  if (iVar1 < 0) {
    uVar5 = 0xffffffff;
  }
  else {
    if (this[0x69] == (LogService)0x0) {
      if (this[0x6c] == (LogService)0x0) {
        param3 = 'n';
      }
      else {
        param3 = 'y';
      }
    }
    else {
      param3 = 'y';
    }
    if (this[0x6a] == (LogService)0x0) {
      if (this[0x6d] == (LogService)0x0) {
        param4 = 'n';
      }
      else {
        param4 = 'y';
      }
    }
    else {
      param4 = 'y';
    }
    if (this[0x15] == (LogService)0x0) {
      param5 = 'n';
    }
    else {
      param5 = 'y';
    }
    if (this[0x458] == (LogService)0x0) {
      param7 = 'n';
    }
    else {
      param7 = 'y';
    }
    if (this[0x68] == (LogService)0x0) {
      param11 = 'n';
    }
    else {
      param11 = 'y';
    }
    if (this[0x6b] == (LogService)0x0) {
      param13 = 'n';
    }
    else {
      param13 = 'y';
    }
    sVar4 = snprintf(local_220,0x200,
                     "UART_OUTPUT=%c\nNAND_FILE_OUTPUT=%c\nSAVE_FLUSH_SWITCH=%c\nSTORAGE_PATH=%s\nSTORAGE_FULL=%c\nMAX_LOG_SIZE=%u\nLOG_SECTION_SIZE=%zu\nLOG_DELETE_SIZE=%zu\nKLOG_OUTPUT=%c\nKLOG_LEVEL=%d\nALOG_OUTPUT=%c\nALOG_LEVEL=%s\n"
                     ,param3,param4,param5,*(char **)(this + 0xa0),param7,*(uint *)(this + 0xc4),
                     *(uint *)(this + 0x44c) >> 10,*(uint *)(this + 0x450) >> 10,param11,
                     *(int *)(this + 0x58),param13,(char *)(this + 0x60));
    write(iVar1,local_220,sVar4);
    puVar7 = (undefined4 *)(*(int **)(this + 0x40))[1];
    if (puVar7 == (undefined4 *)0x0) {
      if (**(int **)(this + 0x40) == 8) {
        strcpy(local_220,"ALOG_MODULE=NONE_MODULE");
        sVar4 = 0x17;
      }
      else {
        strcpy(local_220,"ALOG_MODULE=ALL_MODULE");
        sVar4 = 0x16;
      }
      write(iVar1,local_220,sVar4);
    }
    else {
      strcpy(local_220,"ALOG_MODULE=");
      write(iVar1,local_220,0xc);
      do {
        uVar5 = *puVar7;
        if (puVar7[2] == 0) {
          uVar6 = filterPriToChar(this,puVar7[1]);
          pcVar3 = "%s:%c";
        }
        else {
          uVar6 = filterPriToChar(this,puVar7[1]);
          pcVar3 = "%s:%c+";
        }
        sVar4 = snprintf(local_220,0x200,pcVar3,uVar5,uVar6);
        write(iVar1,local_220,sVar4);
        puVar7 = (undefined4 *)puVar7[2];
      } while (puVar7 != (undefined4 *)0x0);
    }
    strcpy(local_220,"\n");
    write(iVar1,local_220,1);
    pcVar3 = (char *)formattostring(this,*(undefined4 *)(*(int *)(this + 0x40) + 8));
    if (pcVar3 == (char *)0x0) {
      strcpy(local_220,"ALOG_FORMAT=treadtime\n");
      sVar4 = 0x16;
    }
    else {
      sVar4 = snprintf(local_220,0x200,"ALOG_FORMAT=%s\n",pcVar3);
    }
    write(iVar1,local_220,sVar4);
    strcpy(local_220,"\n");
    write(iVar1,local_220,1);
    fsync(iVar1);
    close(iVar1);
    uVar5 = 0;
  }
  return uVar5;
}



/* FUNCTION formatFromString @ 0001a91c */

/* splog::LogService::formatFromString(char const*) */

undefined4 __thiscall splog::LogService::formatFromString(LogService *this,char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strncmp(param_1,"brief",5);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = strncmp(param_1,"process",7);
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      iVar1 = strncmp(param_1,"tag",3);
      if (iVar1 == 0) {
        uVar2 = 3;
      }
      else {
        iVar1 = strncmp(param_1,"thread",6);
        if (iVar1 == 0) {
          iVar1 = strncmp(param_1,"threadtime",10);
          if (iVar1 == 0) {
            uVar2 = 7;
          }
          else {
            uVar2 = 4;
          }
        }
        else {
          iVar1 = strncmp(param_1,"raw",3);
          if (iVar1 == 0) {
            uVar2 = 5;
          }
          else {
            iVar1 = strncmp(param_1,"time",4);
            if (iVar1 == 0) {
              uVar2 = 6;
            }
            else {
              iVar1 = strncmp(param_1,"long",4);
              if (iVar1 == 0) {
                uVar2 = 8;
              }
              else {
                uVar2 = 0;
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}



/* FUNCTION logConfigParse @ 0001a9d8 */

/* splog::LogService::logConfigParse(char const*) */

undefined4 __thiscall splog::LogService::logConfigParse(LogService *this,char *param_1)

{
  byte *__src;
  int iVar1;
  char *pcVar2;
  int *piVar3;
  FILE *__stream;
  size_t __n;
  uint uVar4;
  char *pcVar5;
  size_t __size;
  LogService *pLVar6;
  LogService *pLVar7;
  byte *local_118;
  size_t sStack_114;
  undefined1 auStack_110 [48];
  size_t local_e0;
  char local_a8 [132];
  
  local_a8[0] = '\0';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  memset(local_a8 + 4,0,0x7c);
  iVar1 = FUN_0001bbd4(param_1,auStack_110);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  pcVar2 = calloc(local_e0,1);
  if (pcVar2 == (char *)0x0) {
    __android_log_print(6,&DAT_0001bc28,"fail to calloc cfg buf!\n");
    piVar3 = __errno_location();
    pcVar2 = strerror(*piVar3);
    __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar2);
    return 0xffffffff;
  }
  __stream = fopen64(param_1,"r");
  if (__stream == (FILE *)0x0) {
    return 0xffffffff;
  }
  __size = 0;
  local_118 = (byte *)0x0;
  sStack_114 = 0;
  while (__n = getline((char **)&local_118,&sStack_114,__stream), __src = local_118,
        __n != 0xffffffff) {
    iVar1 = isalnum((uint)*local_118);
    if (iVar1 != 0) {
      memcpy(pcVar2 + __size,__src,__n);
      __size = __size + __n;
    }
  }
  free(local_118);
  fclose(__stream);
  pLVar6 = this;
  do {
    iVar1 = getCfgValue(this,pcVar2,"UART_OUTPUT=");
    if (iVar1 == -1) {
      pcVar5 = "fail to parse %s,(UART_OUTPUT) not found\n";
      goto LAB_0001aaf4;
    }
    pLVar6[0x69] = (LogService)(iVar1 != 0);
    iVar1 = getCfgValue(this,pcVar2,"NAND_FILE_OUTPUT=");
    if (iVar1 == -1) {
      pcVar5 = "fail to parse %s,(NAND_FILE_OUTPUT) not found\n";
      goto LAB_0001aaf4;
    }
    pLVar7 = pLVar6 + 3;
    pLVar6[0x6a] = (LogService)(iVar1 != 0);
    pLVar6 = pLVar7;
  } while (this + 6 != pLVar7);
  iVar1 = getCfgValue(this,pcVar2,"SAVE_FLUSH_SWITCH=");
  if (iVar1 == -1) {
    pcVar5 = "fail to parse %s,(SAVE_FLUSH_SWITCH) not found\n";
    goto LAB_0001aaf4;
  }
  this[0x15] = (LogService)(iVar1 != 0);
  memset(local_a8,0,0x80);
  iVar1 = getCfgStr(this,pcVar2,"STORAGE_PATH=",local_a8,0x7f,(int *)0x0);
  if (iVar1 == 0) {
    __android_log_print(3,&DAT_0001bc28,"Use configured STORAGE_PATH: %s\n",local_a8);
    pcVar5 = local_a8;
LAB_0001aba6:
    pcVar5 = strdup(pcVar5);
    *(char **)(this + 0xa0) = pcVar5;
  }
  else {
    __android_log_print(6,&DAT_0001bc28,"fail to parse %s,(STORAGE_PATH) not found\n",param_1);
    pcVar5 = getenv("STORAGE_PATH");
    if (pcVar5 != (char *)0x0) {
      __android_log_print(3,&DAT_0001bc28,"Use env STORAGE_PATH: %s\n",pcVar5);
      goto LAB_0001aba6;
    }
  }
  memset(local_a8,0,0x80);
  iVar1 = getCfgStr(this,pcVar2,"MAX_LOG_SIZE=",local_a8,0x7f,(int *)0x0);
  if (iVar1 == 0) {
    iVar1 = atoi(local_a8);
    *(int *)(this + 0xc4) = iVar1;
    memset(local_a8,0,0x80);
    iVar1 = getCfgStr(this,pcVar2,"LOG_SECTION_SIZE=",local_a8,0x7f,(int *)0x0);
    if (iVar1 == 0) {
      iVar1 = atoi(local_a8);
      if (iVar1 - 0x40U < 0xc1) {
        *(int *)(this + 0x44c) = iVar1 << 10;
        memset(local_a8,0,0x80);
        iVar1 = getCfgStr(this,pcVar2,"LOG_DELETE_SIZE=",local_a8,0x7f,(int *)0x0);
        if (iVar1 == 0) {
          uVar4 = atoi(local_a8);
          if ((uVar4 < *(uint *)(this + 0x44c) >> 10) ||
             ((*(uint *)(this + 0xc4) & 0xfff) * 0x80000 < uVar4)) {
            pcVar5 = "fail to parse %s,(LOG_DELETE_SIZE) out of range\n";
          }
          else {
            *(uint *)(this + 0x450) = uVar4 << 10;
            iVar1 = getCfgValue(this,pcVar2,"KLOG_OUTPUT=");
            if (iVar1 == -1) {
              pcVar5 = "fail to parse %s,(KLOG_OUTPUT) not found\n";
LAB_0001aaf4:
              __android_log_print(6,&DAT_0001bc28,pcVar5,param_1);
              free(pcVar2);
              return 0xffffffff;
            }
            this[0x68] = (LogService)(iVar1 != 0);
            memset(local_a8,0,0x80);
            iVar1 = getCfgStr(this,pcVar2,"KLOG_LEVEL=",local_a8,0x7f,(int *)0x0);
            if (iVar1 == 0) {
              iVar1 = atoi(local_a8);
              if (iVar1 - 1U < 7) {
                *(int *)(this + 0x58) = iVar1;
                iVar1 = getCfgValue(this,pcVar2,"ALOG_OUTPUT=");
                if (iVar1 == -1) {
                  pcVar5 = "fail to parse %s,(ALOG_OUTPUT) not found\n";
                  goto LAB_0001aaf4;
                }
                this[0x6b] = (LogService)(iVar1 != 0);
                iVar1 = getCfgStr(this,pcVar2,"ALOG_LEVEL=",(char *)(this + 0x60),4,(int *)0x0);
                if (iVar1 == 0) {
                  if (((byte)((char)this[0x60] + 0x9c) < 0x14) &&
                     ((~(0xc8027U >> (uint)(byte)((char)this[0x60] + 0x9c)) & 1) == 0)) {
                    pcVar5 = calloc(1,__size);
                    *(char **)(this + 0x4c) = pcVar5;
                    if (pcVar5 != (char *)0x0) {
                      iVar1 = getCfgStr(this,pcVar2,"ALOG_MODULE=",pcVar5,__size,(int *)0x0);
                      if (iVar1 == 0) {
                        pcVar5 = *(char **)(this + 0x4c);
                        iVar1 = strncmp(pcVar5,"ALL_MODULE",10);
                        if ((iVar1 != 0) && (iVar1 = strncmp(pcVar5,"NONE_MODULE",0xb), iVar1 != 0))
                        {
                          __android_log_print(6,&DAT_0001bc28,
                                              "fail to parse %s,(ALOG_MODULE) is unkown: %s\n",
                                              param_1,pcVar5);
                          free(*(void **)(this + 0x4c));
                          *(undefined4 *)(this + 0x4c) = 0;
                          goto LAB_0001abe4;
                        }
                        pcVar5 = calloc(1,__size);
                        *(char **)(this + 0x50) = pcVar5;
                        if (pcVar5 != (char *)0x0) {
                          iVar1 = getCfgStr(this,pcVar2,"ALOG_FORMAT=",pcVar5,__size,(int *)0x0);
                          if (iVar1 == 0) {
                            iVar1 = formatFromString(this,*(char **)(this + 0x50));
                            if (iVar1 != 0) {
                              free(pcVar2);
                              __android_log_print(3,&DAT_0001bc28,"logConfigParse %s success\n",
                                                  param_1);
                              return 1;
                            }
                            __android_log_print(6,&DAT_0001bc28,
                                                "fail to parse %s,(ALOG_FORMAT) is unknow: %s\n",
                                                param_1,*(undefined4 *)(this + 0x50));
                            free(*(void **)(this + 0x4c));
                            *(undefined4 *)(this + 0x4c) = 0;
                            free(*(void **)(this + 0x50));
                            *(undefined4 *)(this + 0x50) = 0;
                          }
                          else {
                            __android_log_print(6,&DAT_0001bc28,
                                                "fail to parse %s,(ALOG_FORMAT) not found\n",param_1
                                               );
                            free(*(void **)(this + 0x4c));
                            *(undefined4 *)(this + 0x4c) = 0;
                            free(*(void **)(this + 0x50));
                            *(undefined4 *)(this + 0x50) = 0;
                          }
                          goto LAB_0001abe4;
                        }
                        __android_log_print(6,&DAT_0001bc28,"fail to malloc fromat cfg buf!\n");
                        piVar3 = __errno_location();
                        param_1 = strerror(*piVar3);
                        pcVar5 = "%s\n";
                      }
                      else {
                        pcVar5 = "fail to parse %s,(ALOG_MODULE) not found\n";
                      }
                      __android_log_print(6,&DAT_0001bc28,pcVar5,param_1);
                      free(*(void **)(this + 0x4c));
                      *(undefined4 *)(this + 0x4c) = 0;
                      goto LAB_0001abe4;
                    }
                    __android_log_print(6,&DAT_0001bc28,"fail to malloc module cfg buf!\n");
                    piVar3 = __errno_location();
                    param_1 = strerror(*piVar3);
                    pcVar5 = "%s\n";
                  }
                  else {
                    pcVar5 = "fail to parse %s,(ALOG_LEVEL) not corrected\n";
                  }
                }
                else {
                  pcVar5 = "fail to parse %s,(ALOG_LEVEL) not found\n";
                }
              }
              else {
                pcVar5 = "fail to parse %s,(KLOG_LEVEL) out of range\n";
              }
            }
            else {
              pcVar5 = "fail to parse %s,(KLOG_LEVEL) not found\n";
            }
          }
        }
        else {
          pcVar5 = "fail to parse %s,(LOG_DELETE_SIZE) not found\n";
        }
      }
      else {
        pcVar5 = "fail to parse %s,(LOG_SECTION_SIZE) out of range\n";
      }
    }
    else {
      pcVar5 = "fail to parse %s,(LOG_SECTION_SIZE) not found\n";
    }
  }
  else {
    pcVar5 = "fail to parse %s,(MAX_LOG_SIZE) not found\n";
  }
  __android_log_print(6,&DAT_0001bc28,pcVar5,param_1);
LAB_0001abe4:
  free(pcVar2);
  return 0xffffffff;
}



/* FUNCTION setLogFormat @ 0001aff8 */

/* splog::LogService::setLogFormat(char const*) */

undefined4 __thiscall splog::LogService::setLogFormat(LogService *this,char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = formatFromString(this,param_1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    android_log_setPrintFormat(*(undefined4 *)(this + 0x40),iVar1);
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION logCMD @ 0001b014 */

/* splog::LogService::logCMD(int, char const*) */

undefined4 __thiscall splog::LogService::logCMD(LogService *this,int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  size_t __n;
  char *pcVar4;
  DIR *__dirp;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  
  if (this[0x38] == (LogService)0x0) {
    __android_log_print(6,&DAT_0001bc28,"%s failed: service is not start\n","logCMD");
    return 0xffffffff;
  }
  uVar5 = 0;
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_68 = 0;
  local_58 = 0;
  local_50 = 0;
  uStack_64 = uVar8;
  uStack_60 = uVar9;
  uStack_5c = uVar10;
  uStack_54 = uVar8;
  uStack_4c = uVar8;
  if (param_1 == 0) {
    iVar1 = strcmp(param_2,"n");
    if (iVar1 == 0) {
      if (this[0x69] != (LogService)0x0) {
        uVar5 = *(undefined4 *)(this + 0x58);
        this[0x69] = (LogService)0x0;
        *(undefined4 *)(this + 0x58) = 1;
        *(undefined4 *)(this + 0x5c) = uVar5;
        klogctl(8,(char *)0x0,1);
      }
      this[0x6c] = (LogService)0x0;
    }
    else {
      iVar1 = strcmp(param_2,"y");
      if (iVar1 != 0) goto LAB_0001b382;
      this[0x69] = (LogService)0x1;
      *(int *)(this + 0x58) = *(int *)(this + 0x5c);
      klogctl(8,(char *)0x0,*(int *)(this + 0x5c));
      this[0x6c] = (LogService)0x1;
    }
  }
  else if (param_1 == 1) {
    iVar1 = strcmp(param_2,"n");
    if (iVar1 == 0) {
      this[0x6a] = (LogService)0x0;
      this[0x6d] = (LogService)0x0;
    }
    else {
      iVar1 = strcmp(param_2,"y");
      if (iVar1 != 0) goto LAB_0001b382;
      this[0x6a] = (LogService)0x1;
      this[0x6d] = (LogService)0x1;
    }
  }
  else if (param_1 == 3) {
    iVar1 = strcmp(param_2,"n");
    if (iVar1 == 0) {
      this[0x68] = (LogService)0x0;
      this[0x6a] = (LogService)0x0;
      if (this[0x69] != (LogService)0x0) {
        uVar5 = *(undefined4 *)(this + 0x58);
        this[0x69] = (LogService)0x0;
        *(undefined4 *)(this + 0x58) = 1;
        *(undefined4 *)(this + 0x5c) = uVar5;
        klogctl(8,(char *)0x0,1);
      }
    }
    else {
      iVar1 = strcmp(param_2,"y");
      if (iVar1 != 0) goto LAB_0001b382;
      if (this[0x68] == (LogService)0x0) {
        clearKernelLog();
        this[0x68] = (LogService)0x1;
        sem_post((sem_t *)(this + 0x70));
      }
      this[0x69] = (LogService)0x1;
      *(int *)(this + 0x58) = *(int *)(this + 0x5c);
      klogctl(8,(char *)0x0,*(int *)(this + 0x5c));
      this[0x6a] = (LogService)0x1;
    }
  }
  else if (param_1 == 4) {
    iVar1 = atoi(param_2);
    if (6 < iVar1 - 1U) {
LAB_0001b382:
      showHelp();
      goto LAB_0001b388;
    }
    klogctl(8,(char *)0x0,iVar1);
    *(int *)(this + 0x58) = iVar1;
  }
  else if (param_1 == 5) {
    iVar1 = strcmp(param_2,"n");
    if (iVar1 == 0) {
      this[0x6b] = (LogService)0x0;
      *(undefined2 *)(this + 0x6c) = 0;
    }
    else {
      iVar1 = strcmp(param_2,"y");
      if (iVar1 != 0) goto LAB_0001b382;
      if (this[0x6b] == (LogService)0x0) {
        clearAndroidLog();
        this[0x6b] = (LogService)0x1;
        sem_post((sem_t *)(this + 0x80));
      }
      *(undefined2 *)(this + 0x6c) = 0x101;
    }
  }
  else if (param_1 == 6) {
    uVar6 = (uint)(byte)(*param_2 + 0x9c);
    if ((0x13 < uVar6) || (-1 < (int)((0xc8027U >> uVar6) << 0x1f))) goto LAB_0001b382;
    this[0x60] = (LogService)*param_2;
    strcpy((char *)&local_68,"*:");
    uVar7 = *(undefined4 *)(this + 0x40);
    pcVar2 = strcat((char *)&local_68,(char *)(this + 0x60));
    android_log_addFilterRule(uVar7,pcVar2);
    local_68 = uVar5;
    uStack_64 = uVar8;
    uStack_60 = uVar9;
    uStack_5c = uVar10;
    local_58 = uVar5;
    uStack_54 = uVar8;
    local_50 = uVar5;
    uStack_4c = uVar8;
  }
  else if (param_1 == 7) {
    iVar1 = strcmp(param_2,"ALL_MODULE");
    if (iVar1 == 0) {
      if (*(int *)(this + 0x54) != 0) {
        *(undefined4 *)(this + 0x54) = 0;
        androidLogClearAllFilterRule(this,*(AndroidLogFormat_t **)(this + 0x40));
        strcpy((char *)&local_68,"*:");
        uVar7 = *(undefined4 *)(this + 0x40);
        pcVar2 = strcat((char *)&local_68,(char *)(this + 0x60));
        android_log_addFilterRule(uVar7,pcVar2);
        local_58 = 0;
        local_50 = 0;
        local_68 = uVar5;
        uStack_64 = uVar8;
        uStack_60 = uVar9;
        uStack_5c = uVar10;
        uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      }
    }
    else {
      iVar1 = strcmp(param_2,"NONE_MODULE");
      if (iVar1 != 0) goto LAB_0001b382;
      if (*(int *)(this + 0x54) != 1) {
        *(undefined4 *)(this + 0x54) = 1;
        androidLogClearAllFilterRule(this,*(AndroidLogFormat_t **)(this + 0x40));
        android_log_addFilterRule(*(undefined4 *)(this + 0x40),&DAT_0001d4c2);
      }
    }
  }
  else if (param_1 == 8) {
    if (*(int *)(this + 0x54) != 2) {
      *(undefined4 *)(this + 0x54) = 2;
      androidLogClearAllFilterRule(this,*(AndroidLogFormat_t **)(this + 0x40));
    }
    sVar3 = strlen(param_2);
    uVar6 = 0;
    do {
      __n = strcspn(param_2,"+");
      pcVar2 = strndup(param_2,__n);
      if (pcVar2 == (char *)0x0) break;
      pcVar4 = strchr(pcVar2,0x3a);
      if (pcVar4 == (char *)0x0) {
        memcpy(&local_68,pcVar2,__n);
        strcat((char *)&local_68,":");
        uVar7 = *(undefined4 *)(this + 0x40);
        pcVar4 = strcat((char *)&local_68,(char *)(this + 0x60));
        android_log_addFilterRule(uVar7,pcVar4);
        uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_58 = 0;
        local_50 = 0;
        local_68 = uVar5;
        uStack_64 = uVar8;
        uStack_60 = uVar9;
        uStack_5c = uVar10;
        uStack_4c = uStack_54;
      }
      else {
        android_log_addFilterRule(*(undefined4 *)(this + 0x40),pcVar2);
      }
      free(pcVar2);
      uVar6 = uVar6 + __n + 1;
      param_2 = param_2 + __n + 1;
    } while (uVar6 < sVar3);
  }
  else if (param_1 == 9) {
    if (*(int *)(this + 0x54) == 2) {
      androidLogDelFilterRule(this,*(AndroidLogFormat_t **)(this + 0x40),param_2);
    }
  }
  else if (param_1 == 10) {
    iVar1 = setLogFormat(this,param_2);
    if (iVar1 != 0) goto LAB_0001b382;
  }
  else if (param_1 == 0xb) {
    iVar1 = strcmp(param_2,"n");
    if (iVar1 == 0) {
      this[0x15] = (LogService)0x0;
    }
    else {
      iVar1 = strcmp(param_2,"y");
      if (iVar1 != 0) goto LAB_0001b382;
      this[0x15] = (LogService)0x1;
    }
  }
  else {
    if (param_1 == 0xe) {
      (**(code **)(*(int *)this + 0x10))();
      return 0;
    }
    if (param_1 != 0xf) {
      if (param_1 != 0x10) {
        if (param_1 != 0x12) {
          showHelp();
          return 0;
        }
        iVar1 = access(param_2,0);
        if (iVar1 != 0) {
          __android_log_print(6,&DAT_0001bc28,"%s dir does not exist,Please check!\n",param_2);
          return 0;
        }
        iVar1 = shellexecute((char *)this,"cp -rf %s/ %s/;sync",this + 0x148);
        if (iVar1 == 0) {
          __android_log_print(3,&DAT_0001bc28,"log copy success\n");
          return 0;
        }
        __android_log_print(6,&DAT_0001bc28,"fail to copy log files\n");
        return 0;
      }
      goto LAB_0001b388;
    }
    __dirp = opendir(param_2);
    if (__dirp == (DIR *)0x0) {
      __android_log_print(6,&DAT_0001bc28,"STORAGE_PATH(%s) can not open\n",param_2);
      goto LAB_0001b388;
    }
    if (this[0x15] != (LogService)0x0) {
      __android_log_print(6,&DAT_0001bc28,"error: Please turn off the storage function\n");
    }
    pcVar2 = *(char **)(this + 0xa0);
    iVar1 = strcmp(pcVar2,param_2);
    if (iVar1 != 0) {
      __android_log_print(3,&DAT_0001bc28,"STORAGE_PATH changed (%s ==> %s)\n",pcVar2,param_2);
      free(*(void **)(this + 0xa0));
      pcVar2 = strdup(param_2);
      *(char **)(this + 0xa0) = pcVar2;
      logGetSavePath();
      *(undefined4 *)(this + 0xb4) = 0;
      *(undefined4 *)(this + 0xb8) = 0;
      *(undefined4 *)(this + 0xbc) = 0;
      *(undefined4 *)(this + 0xc0) = 1;
      iVar1 = initLogStorage(this);
      if (iVar1 != 0) {
        __android_log_print(6,&DAT_0001bc28,"error: failed to init log storage, ret=%d\n",iVar1);
      }
    }
    closedir(__dirp);
  }
  logConfigSave(this);
LAB_0001b388:
  showLogCfg(this);
  return 0;
}



/* FUNCTION logFilterInit @ 0001b544 */

/* splog::LogService::logFilterInit() */

undefined4 __thiscall splog::LogService::logFilterInit(LogService *this)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  size_t sVar5;
  size_t __n;
  char *__s;
  char *pcVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  klogctl(8,(char *)0x0,*(int *)(this + 0x58));
  uVar1 = android_log_format_new();
  *(undefined4 *)(this + 0x40) = uVar1;
  iVar2 = setLogFormat(this,*(char **)(this + 0x50));
  if (iVar2 != 0) {
    __android_log_print(6,&DAT_0001bc28,"fail to set format init,format is :%s\n",
                        *(undefined4 *)(this + 0x50));
  }
  pcVar8 = *(char **)(this + 0x4c);
  pcVar3 = malloc(0x20);
  if (pcVar3 == (char *)0x0) {
    __android_log_print(6,&DAT_0001bc28,"fail to malloc filterExpression!\n");
    piVar4 = __errno_location();
    pcVar3 = strerror(*piVar4);
    __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    *(undefined4 *)(pcVar3 + 4) = uVar10;
    *(undefined4 *)(pcVar3 + 8) = uVar11;
    *(undefined4 *)(pcVar3 + 0xc) = uVar12;
    pcVar3[0x10] = '\0';
    pcVar3[0x11] = '\0';
    pcVar3[0x12] = '\0';
    pcVar3[0x13] = '\0';
    *(undefined4 *)(pcVar3 + 0x14) = uVar10;
    pcVar3[0x18] = '\0';
    pcVar3[0x19] = '\0';
    pcVar3[0x1a] = '\0';
    pcVar3[0x1b] = '\0';
    *(undefined4 *)(pcVar3 + 0x1c) = uVar10;
    iVar2 = strncmp(pcVar8,"ALL_MODULE",10);
    if (iVar2 == 0) {
      strcpy(pcVar3,"*:");
      uVar1 = *(undefined4 *)(this + 0x40);
      pcVar8 = strcat(pcVar3,(char *)(this + 0x60));
      android_log_addFilterRule(uVar1,pcVar8);
      *(undefined4 *)(this + 0x54) = 0;
    }
    else {
      iVar2 = strncmp(pcVar8,"NONE_MODULE",0xb);
      if (iVar2 == 0) {
        android_log_addFilterRule(*(undefined4 *)(this + 0x40),&DAT_0001d4c2);
        *(undefined4 *)(this + 0x54) = 1;
      }
      else {
        sVar5 = strlen(pcVar8);
        uVar9 = 0;
        *(undefined4 *)(this + 0x54) = 2;
        while( true ) {
          __n = strcspn(pcVar8,"+");
          __s = strndup(pcVar8,__n);
          if (__s == (char *)0x0) break;
          pcVar6 = strchr(__s,0x3a);
          if (pcVar6 == (char *)0x0) {
            memcpy(pcVar3,__s,__n);
            strcat(pcVar3,":");
            uVar7 = *(undefined4 *)(this + 0x40);
            pcVar6 = strcat(pcVar3,(char *)(this + 0x60));
            android_log_addFilterRule(uVar7,pcVar6);
            *(undefined4 *)pcVar3 = uVar1;
            *(undefined4 *)(pcVar3 + 4) = uVar10;
            *(undefined4 *)(pcVar3 + 8) = uVar11;
            *(undefined4 *)(pcVar3 + 0xc) = uVar12;
            pcVar3[0x10] = '\0';
            pcVar3[0x11] = '\0';
            pcVar3[0x12] = '\0';
            pcVar3[0x13] = '\0';
            *(undefined4 *)(pcVar3 + 0x14) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            pcVar3[0x18] = '\0';
            pcVar3[0x19] = '\0';
            pcVar3[0x1a] = '\0';
            pcVar3[0x1b] = '\0';
            *(undefined4 *)(pcVar3 + 0x1c) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          }
          else {
            android_log_addFilterRule(*(undefined4 *)(this + 0x40),__s);
          }
          free(__s);
          uVar9 = uVar9 + __n + 1;
          if (sVar5 <= uVar9) break;
          pcVar8 = pcVar8 + __n + 1;
        }
      }
    }
    free(pcVar3);
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION serviceStart @ 0001b6e4 */

/* splog::LogService::serviceStart(bool*) */

undefined4 __thiscall splog::LogService::serviceStart(LogService *this,bool *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  LogService *__dest;
  undefined4 *puVar6;
  char local_120 [256];
  
  __dest = this + 0x348;
  local_120[0] = '\0';
  local_120[1] = '\0';
  local_120[2] = '\0';
  local_120[3] = '\0';
  memset(local_120 + 4,0,0xfc);
  strcpy((char *)__dest,"/media/flash/nvm/log.cfg");
  iVar1 = access((char *)__dest,0);
  if (iVar1 == 0) {
    iVar3 = logConfigParse(this,(char *)__dest);
    iVar1 = 1;
    if (iVar3 != 1) goto LAB_0001b71e;
  }
  else {
LAB_0001b71e:
    pcVar2 = getenv("LOG_DEFAULT_CFG");
    if ((pcVar2 == (char *)0x0) || (iVar1 = access(pcVar2,0), iVar1 != 0)) {
      pcVar2 = "system/etc/log_service/log_default.cfg";
    }
    iVar1 = logConfigParse(this,pcVar2);
    if (iVar1 == -1) {
      iVar1 = logConfigInit(this);
    }
  }
  logGetSavePath();
  iVar3 = access((char *)(this + 0x3c8),0);
  if (iVar3 == 0) {
    logStorageDataParse(this);
  }
  else {
    __android_log_print(6,&DAT_0001bc28,"[%s] the stored data does not exist!\n",this + 0x3c8);
    iVar3 = access((char *)(this + 0x148),0);
    if (iVar3 == 0) {
      iVar3 = repairLogDatFile(this);
      if (iVar3 == 0) {
        memset(local_120,0,0x100);
        snprintf(local_120,0x100,"%s_%d/log.txt.gz",(char *)(this + 0x1c8),*(int *)(this + 0xb4));
        iVar3 = access((char *)(this + 0x2c8),0);
        if (((iVar3 != 0) && (iVar3 = access(local_120,0), iVar3 != 0)) &&
           (*(uint *)(this + 0xbc) <= (uint)(*(int *)(this + 0xc4) * 0x100000))) goto LAB_0001b758;
        pcVar2 = "Try to delete all the logs\n";
      }
      else {
        pcVar2 = 
        "There may be risks if the attempt to parse out the stored data fails .Try to delete all the logs\n"
        ;
      }
      __android_log_print(6,&DAT_0001bc28,pcVar2);
      deleteAllLog(this);
    }
  }
LAB_0001b758:
  pvVar4 = malloc(0x50);
  *(void **)(this + 0x10) = pvVar4;
  if (pvVar4 == (void *)0x0) {
    __android_log_print(6,&DAT_0001bc28,"fail to malloc log buf struct!\n");
    piVar5 = __errno_location();
    pcVar2 = strerror(*piVar5);
LAB_0001b784:
    __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar2);
    return 0xffffffff;
  }
  pthread_mutex_init((pthread_mutex_t *)((int)pvVar4 + 0x18),(pthread_mutexattr_t *)0x0);
  sem_init((sem_t *)(*(int *)(this + 0x10) + 0x30),0,0);
  sem_init((sem_t *)(*(int *)(this + 0x10) + 0x40),0,0);
  puVar6 = *(undefined4 **)(this + 0x10);
  *(undefined4 *)(this + 100) = 3;
  puVar6[1] = 0x20000;
  pvVar4 = malloc(0x20000);
  *puVar6 = pvVar4;
  if (pvVar4 == (void *)0x0) {
    __android_log_print(6,&DAT_0001bc28,"fail to malloc log buf!\n");
    piVar5 = __errno_location();
    pcVar2 = strerror(*piVar5);
    goto LAB_0001b784;
  }
  puVar6[4] = 0;
  puVar6[5] = 0x20000;
  puVar6[2] = 0;
  puVar6[3] = 0x1ffff;
  logFilterInit(this);
  if (iVar1 == 1) {
    free(*(void **)(this + 0x4c));
    free(*(void **)(this + 0x50));
  }
  iVar1 = init_Log_Storage(this);
  if (iVar1 != 0) {
    deleteAllLog(this);
    __android_log_print(6,&DAT_0001bc28,
                        "error: init_Log_Storage failed, ret=%d,try to delete all the logs\n",iVar1)
    ;
    iVar1 = init_Log_Storage(this);
    if (iVar1 != 0) {
      __android_log_print(6,&DAT_0001bc28,
                          "error: failed to init log storage, ret=%d. please check it\n",iVar1);
      __android_log_print(6,&DAT_0001bc28,"log save thread will not start!\n");
      goto LAB_0001b910;
    }
  }
  logConfigSave(this);
  logStorageDataSave(this);
  if (*param_1 != false) {
    this[0x9c] = (LogService)0x1;
    pthread_create((pthread_t *)(this + 0x90),(pthread_attr_t *)0x0,logBufFlush,this);
    pthread_setname_np(*(pthread_t *)(this + 0x90),"logBufFlush");
  }
  if (param_1[1] != false) {
    this[0x9d] = (LogService)0x1;
    pthread_create((pthread_t *)(this + 0x94),(pthread_attr_t *)0x0,kernelLogReader,this);
    pthread_setname_np(*(pthread_t *)(this + 0x94),"kernelLogReader");
  }
LAB_0001b910:
  if (param_1[2] != false) {
    this[0x9e] = (LogService)0x1;
    pthread_create((pthread_t *)(this + 0x98),(pthread_attr_t *)0x0,logcat,this);
    pthread_setname_np(*(pthread_t *)(this + 0x98),"logcat");
  }
  this[0x38] = (LogService)0x1;
  __android_log_print(3,&DAT_0001bc28,"LogService start success\n");
  return 0;
}



/* FUNCTION LogService @ 0001bbc4 */

/* WARNING: Removing unreachable block (ram,0x0001bb80) */
/* WARNING: Removing unreachable block (ram,0x0001ba42) */
/* WARNING: Removing unreachable block (ram,0x0001bb76) */
/* WARNING: Removing unreachable block (ram,0x0001bb8e) */
/* splog::LogService::LogService() */

LogService * __thiscall splog::LogService::LogService(LogService *this)

{
  int *in_r1;
  int iVar1;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  BnLogService::BnLogService((BnLogService *)this);
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xf];
  *(int *)(this + 4) = in_r1[0x10];
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x20) = 4;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined2 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x58) = 7;
  *(undefined4 *)(this + 0x5c) = 7;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  this[0x44] = (LogService)0x0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  this[0x38] = (LogService)0x0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xac) = 1;
  *(undefined4 *)(this + 0xb0) = 1;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0x448) = 0;
  *(undefined4 *)(this + 0x44c) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 1;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 0x454) = 0xffffffff;
  this[0x458] = (LogService)0x0;
  *(undefined4 *)(this + 0x450) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  memset(this + 0x148,0,0x80);
  memset(this + 0x1c8,0,0x80);
  memset(this + 0x248,0,0x80);
  memset(this + 0x2c8,0,0x80);
  memset(this + 0x348,0,0x80);
  memset(this + 200,0,0x80);
  memset(this + 0x3c8,0,0x80);
  sem_init((sem_t *)(this + 0x70),0,0);
  sem_init((sem_t *)(this + 0x80),0,0);
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined2 *)(this + 0x6c) = 0;
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x10000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x101);
  serviceStart(this,(bool *)&uStack_1c);
  return this;
}



/* FUNCTION LogService @ 0001bbcc */

/* WARNING: Removing unreachable block (ram,0x0001ba70) */
/* WARNING: Removing unreachable block (ram,0x0001ba5c) */
/* WARNING: Removing unreachable block (ram,0x0001ba66) */
/* WARNING: Removing unreachable block (ram,0x0001ba7e) */
/* splog::LogService::LogService() */

LogService * __thiscall splog::LogService::LogService(LogService *this)

{
  undefined4 local_1c;
  
  local_1c = 1;
  android::RefBase::RefBase((RefBase *)(this + 0x45c));
  BnLogService::BnLogService((BnLogService *)this);
  *(undefined4 *)this = 0x2ee28;
  *(undefined4 *)(this + 0x45c) = 0x2eeb8;
  *(undefined4 *)(this + 4) = 0x2ee58;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x20) = 4;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined2 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x58) = 7;
  *(undefined4 *)(this + 0x5c) = 7;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  this[0x44] = (LogService)0x0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  this[0x38] = (LogService)0x0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xac) = 1;
  *(undefined4 *)(this + 0xb0) = 1;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0x448) = 0;
  *(undefined4 *)(this + 0x44c) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 1;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 0x454) = 0xffffffff;
  this[0x458] = (LogService)0x0;
  *(undefined4 *)(this + 0x450) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  memset(this + 0x148,0,0x80);
  memset(this + 0x1c8,0,0x80);
  memset(this + 0x248,0,0x80);
  memset(this + 0x2c8,0,0x80);
  memset(this + 0x348,0,0x80);
  memset(this + 200,0,0x80);
  memset(this + 0x3c8,0,0x80);
  sem_init((sem_t *)(this + 0x70),0,0);
  sem_init((sem_t *)(this + 0x80),0,0);
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined2 *)(this + 0x6c) = 0;
  local_1c = CONCAT13(local_1c._3_1_,0x10000);
  local_1c = CONCAT22(local_1c._2_2_,0x101);
  serviceStart(this,(bool *)&local_1c);
  return this;
}



/* FUNCTION FUN_0001bbd4 @ 0001bbd4 */

void FUN_0001bbd4(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_00016994)(3,param_1,param_2);
  return;
}



/* FUNCTION FUN_0001bbe0 @ 0001bbe0 */

void FUN_0001bbe0(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_0001661c)(3,param_1,param_2);
  return;
}



/* FUNCTION _DT_FINI @ 0001bbec */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION incStrong @ 00030000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::incStrong(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 00030004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION android_log_addFilterRule @ 00030008 */

/* WARNING: Control flow encountered bad instruction data */

void android_log_addFilterRule(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION regfree @ 0003000c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void regfree(regex_t *__preg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mkdir @ 00030010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkdir(char *__path,__mode_t __mode)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION android_log_setPrintFormat @ 00030014 */

/* WARNING: Control flow encountered bad instruction data */

void android_log_setPrintFormat(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strzcmp16 @ 00030018 */

/* WARNING: Control flow encountered bad instruction data */

void strzcmp16(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION android_log_processBinaryLogBuffer @ 0003001c */

/* WARNING: Control flow encountered bad instruction data */

void android_log_processBinaryLogBuffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION opendir @ 00030020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_exit @ 00030024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pthread_exit(void *__retval)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION writeInterfaceToken @ 00030028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeInterfaceToken(String16 *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onFirstRef @ 0003002c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onFirstRef(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00030030 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION queryLocalInterface @ 00030034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::IBinder::queryLocalInterface(android::String16 const&) */

void android::IBinder::queryLocalInterface(String16 *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION writeInt32 @ 00030038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeInt32(int param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~Parcel @ 00030040 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::Parcel::~Parcel(Parcel *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getline @ 00030044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__ssize_t getline(char **__lineptr,size_t *__n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onLastStrongRef @ 00030048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::BpRefBase::onLastStrongRef(void const*) */

void android::BpRefBase::onLastStrongRef(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0003004c */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 00030050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rename @ 00030054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rename(char *__old,char *__new)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncpy @ 00030058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 0003005c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 00030060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION system @ 00030064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 00030068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readCString @ 0003006c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::readCString(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION calloc @ 00030070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION localBinder @ 00030074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::BBinder::localBinder() */

void android::BBinder::localBinder(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_setname_np @ 00030078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setname_np(pthread_t __target_thread,char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_init @ 0003007c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00030080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION android_log_processLogBuffer @ 00030088 */

/* WARNING: Control flow encountered bad instruction data */

void android_log_processLogBuffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_destroy @ 0003008c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_destroy(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION klogctl @ 00030090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int klogctl(int __type,char *__bufp,int __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION isalnum @ 00030094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int isalnum(int param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strrchr @ 00030098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fsync @ 0003009c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION statvfs64 @ 000300a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int statvfs64(char *__file,statvfs64 *__buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION findObject @ 000300a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::BBinder::findObject(void const*) const */

void android::BBinder::findObject(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~IInterface @ 000300a8 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::IInterface::~IInterface(IInterface *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION detachObject @ 000300ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::BBinder::detachObject(void const*) */

void android::BBinder::detachObject(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION remoteBinder @ 000300b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::IBinder::remoteBinder() */

void android::IBinder::remoteBinder(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION unlinkToDeath @ 000300b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::BBinder::unlinkToDeath(android::wp<android::IBinder::DeathRecipient> const&, void*,
   unsigned int, android::wp<android::IBinder::DeathRecipient>*) */

void android::BBinder::unlinkToDeath(wp *param_1,void *param_2,uint param_3,wp *param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __fxstat64 @ 000300b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat64(int __ver,int __fildes,stat64 *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 000300bc */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pingBinder @ 000300c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::BBinder::pingBinder() */

void android::BBinder::pingBinder(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_pure_virtual @ 000300c4 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_pure_virtual(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_atexit @ 000300c8 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION android_log_formatLogLine @ 000300cc */

/* WARNING: Control flow encountered bad instruction data */

void android_log_formatLogLine(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 000300d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 000300d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onLastStrongRef @ 000300d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onLastStrongRef(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 000300dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BBinder @ 000300e0 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::BBinder::BBinder(BBinder *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION access @ 000300e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 000300e8 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __android_log_print @ 000300f0 */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readInt32 @ 000300f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::readInt32(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gxx_personality_v0 @ 000300f8 */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_unlock @ 000300fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~String16 @ 00030100 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::String16::~String16(String16 *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchrnul @ 00030104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchrnul(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION regcomp @ 00030108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int regcomp(regex_t *__preg,char *__pattern,int __cflags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION transact @ 0003010c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::BBinder::transact(unsigned int, android::Parcel const&, android::Parcel*, unsigned int)
    */

void android::BBinder::transact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 00030110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION android_log_format_new @ 00030114 */

/* WARNING: Control flow encountered bad instruction data */

void android_log_format_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_lock @ 00030118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strndup @ 0003011c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strndup(char *__string,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00030120 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onFirstRef @ 00030124 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::BpRefBase::onFirstRef() */

void android::BpRefBase::onFirstRef(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoul @ 00030128 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_create @ 0003012c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION IInterface @ 00030130 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::IInterface::IInterface(IInterface *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION linkToDeath @ 00030134 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::BBinder::linkToDeath(android::sp<android::IBinder::DeathRecipient> const&, void*,
   unsigned int) */

void android::BBinder::linkToDeath(sp *param_1,void *param_2,uint param_3)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00030138 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen64 @ 0003013c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen64(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clock @ 00030140 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

clock_t clock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION decStrong @ 00030144 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::decStrong(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION String16 @ 00030148 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::String16::String16(String16 *this,char *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcpy @ 0003014c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION attachObject @ 00030150 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::BBinder::attachObject(void const*, void*, void*, void (*)(void const*, void*, void*)) */

void android::BBinder::attachObject
               (void *param_1,void *param_2,void *param_3,
               _func_void_void_ptr_void_ptr_void_ptr *param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_post @ 00030154 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_post(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_cleanup @ 00030158 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_cleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~Init @ 0003015c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::ios_base::Init::~Init(Init *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_destroy @ 00030160 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open64 @ 00030164 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atoi @ 00030168 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BpRefBase @ 0003016c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::BpRefBase::BpRefBase(BpRefBase *this,sp *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION asprintf @ 00030170 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int asprintf(char **__ptr,char *__fmt,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION writeCString @ 00030174 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeCString(char *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_init @ 00030178 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~RefBase @ 0003017c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::RefBase::~RefBase(RefBase *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strstr @ 00030180 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getInterfaceDescriptor @ 00030184 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::BBinder::getInterfaceDescriptor() const */

void android::BBinder::getInterfaceDescriptor(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION select @ 00030188 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 0003018c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION Parcel @ 00030190 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::Parcel::Parcel(Parcel *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION closedir @ 00030194 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_uidivmod @ 00030198 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_uidivmod(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION remove @ 0003019c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int remove(char *__filename)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __xstat64 @ 000301a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat64(int __ver,char *__filename,stat64 *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION localBinder @ 000301a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::IBinder::localBinder() */

void android::IBinder::localBinder(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strdup @ 000301ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 000301b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION Init @ 000301b4 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::ios_base::Init::Init(Init *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RefBase @ 000301b8 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::RefBase::RefBase(RefBase *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION regexec @ 000301bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int regexec(regex_t *__preg,char *__string,size_t __nmatch,regmatch_t *__pmatch,int __eflags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~BBinder @ 000301c0 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::BBinder::~BBinder(BBinder *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcat @ 000301c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onIncStrongAttempted @ 000301c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::BpRefBase::onIncStrongAttempted(unsigned int, void const*) */

void android::BpRefBase::onIncStrongAttempted(uint param_1,void *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION isBinderAlive @ 000301cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::BBinder::isBinderAlive() const */

void android::BBinder::isBinderAlive(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 000301d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onLastStrongRef @ 000301d4 */

/* WARNING: Control flow encountered bad instruction data */
/* virtual thunk to android::BpRefBase::onLastStrongRef(void const*) */

void android::BpRefBase::onLastStrongRef(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onIncStrongAttempted @ 000301d8 */

/* WARNING: Control flow encountered bad instruction data */
/* virtual thunk to android::BpRefBase::onIncStrongAttempted(unsigned int, void const*) */

void android::BpRefBase::onIncStrongAttempted(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~BpRefBase @ 000301dc */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::BpRefBase::~BpRefBase(BpRefBase *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION checkInterface @ 000301e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::checkInterface(IBinder *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dump @ 000301e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::BBinder::dump(int, android::Vector<android::String16> const&) */

void android::BBinder::dump(int param_1,Vector *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readdir64 @ 000301e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent64 * readdir64(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION checkSubclass @ 000301ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android::IBinder::checkSubclass(void const*) const */

void android::IBinder::checkSubclass(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onLastWeakRef @ 000301f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onLastWeakRef(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onTransact @ 000301f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::BBinder::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 000301f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcspn @ 000301fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strcspn(char *__s,char *__reject)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 00030200 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onFirstRef @ 00030204 */

/* WARNING: Control flow encountered bad instruction data */
/* virtual thunk to android::BpRefBase::onFirstRef() */

void android::BpRefBase::onFirstRef(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onIncStrongAttempted @ 00030208 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onIncStrongAttempted(uint param_1,void *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_detach @ 0003020c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_detach(pthread_t __th)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 00030210 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new @ 00030214 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 00030218 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_wait @ 0003021c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_wait(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00030220 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 00030224 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 0003022c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cancel @ 00030234 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cancel(pthread_t __th)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00030238 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_join @ 0003023c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


