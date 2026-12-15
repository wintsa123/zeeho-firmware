// 功能：实现 logBufRead2File：查询、读取或获取所需数据；调用 splog::LogService::logBufRead2File、pthread_mutex_lock、write、__aeabi_uidivmod、pthread_mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：logBufRead2File
// 地址：0x181c0
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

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
