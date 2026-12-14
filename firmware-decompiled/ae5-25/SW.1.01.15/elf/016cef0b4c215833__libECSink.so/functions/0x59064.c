// 功能：实现 put：设置、写入或发送数据；调用 OALCirculationBuffer::put、pthread_mutex_lock、memcpy、__aeabi_uidivmod、pthread_mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：put
// 地址：0x59064
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALCirculationBuffer::put(void*, unsigned int) */

size_t __thiscall OALCirculationBuffer::put(OALCirculationBuffer *this,void *param_1,uint param_2)

{
  undefined4 extraout_r1;
  void *__dest;
  uint __n;
  size_t __n_00;

  __dest = *(void **)this;
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x14));
  __n = *(int *)(this + 8) - *(int *)(this + 4);
  if (param_2 <= (uint)(*(int *)(this + 8) - *(int *)(this + 4))) {
    __n = param_2;
  }
  if (*(uint *)(this + 8) < *(int *)(this + 0x10) + __n) {
    __n_00 = *(int *)(this + 8) - *(int *)(this + 0xc);
    memcpy((void *)(*(int *)(this + 0x10) + (int)__dest),param_1,__n_00);
    memcpy(__dest,(void *)((int)param_1 + __n_00),__n - __n_00);
    *(uint *)(this + 4) = *(int *)(this + 4) + __n;
    __aeabi_uidivmod(*(int *)(this + 0x10) + __n,*(undefined4 *)(this + 8));
    *(undefined4 *)(this + 0x10) = extraout_r1;
  }
  else {
    memcpy((void *)(*(int *)(this + 0x10) + (int)__dest),param_1,__n);
    *(uint *)(this + 4) = *(int *)(this + 4) + __n;
    *(uint *)(this + 0x10) = *(int *)(this + 0x10) + __n;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x14));
  return __n;
}
