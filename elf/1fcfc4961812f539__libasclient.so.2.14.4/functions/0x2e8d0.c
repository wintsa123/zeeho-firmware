// 功能：构造 AudioAutoDump 对象。
// 名称：AudioAutoDump
// 地址：0x2e8d0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioAutoDump::AudioAutoDump(unsigned char, char const*, bool) */

AudioAutoDump * __thiscall
AudioAutoDump::AudioAutoDump(AudioAutoDump *this,uchar param_1,char *param_2,bool param_3)

{
  char *__filename;
  FILE *pFVar1;
  int *piVar2;
  char *pcVar3;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(this + 8);
  *(undefined4 *)this = 0;
  this[4] = (AudioAutoDump)0x0;
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  pthread_mutex_lock((pthread_mutex_t *)mListMutex);
  pthread_mutex_lock(__mutex);
  __filename = (char *)_init(this,param_1,param_2);
  if (__filename != (char *)0x0) {
    if (param_3) {
      pcVar3 = "ab";
    }
    else {
      pcVar3 = "wb";
    }
    pFVar1 = fopen(__filename,pcVar3);
    *(FILE **)this = pFVar1;
    if (pFVar1 == (FILE *)0x0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      audioPrint("<2>[%s %s %s %d] WRN: ","","linux/AudioDump.cpp","AudioAutoDump",0x22,
                 "Failed to open audio data dump file:%s,error:%s(%d)\n",__filename,pcVar3,*piVar2);
    }
    else {
      this[4] = (AudioAutoDump)0x1;
    }
    operator_delete__(__filename);
  }
  pthread_mutex_unlock(__mutex);
  pthread_mutex_unlock((pthread_mutex_t *)mListMutex);
  return this;
}
