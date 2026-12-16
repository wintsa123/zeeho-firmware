// 功能：实现 get：查询、读取或获取所需数据；调用 OALCirculationBuffer::get、pthread_mutex_lock、memcpy、__aeabi_uidivmod、pthread_mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：get
// 地址：0x58f7a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALCirculationBuffer::get(void*, unsigned int) */

size_t __thiscall OALCirculationBuffer::get(OALCirculationBuffer *this,void *param_1,uint param_2)

{
  undefined4 extraout_r1;
  void *__src;
  size_t __n;

  __src = *(void **)this;
  if (*(int *)(this + 4) == 0) {
    param_2 = 0;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x14));
    if (*(uint *)(this + 4) <= param_2) {
      param_2 = *(uint *)(this + 4);
    }
    if (*(uint *)(this + 8) < *(int *)(this + 0xc) + param_2) {
      __n = *(int *)(this + 8) - *(int *)(this + 0xc);
      memcpy(param_1,(void *)(*(int *)(this + 0xc) + (int)__src),__n);
      memcpy((void *)((int)param_1 + __n),__src,param_2 - __n);
      *(uint *)(this + 4) = *(int *)(this + 4) - param_2;
      __aeabi_uidivmod(*(int *)(this + 0xc) + param_2,*(undefined4 *)(this + 8));
      *(undefined4 *)(this + 0xc) = extraout_r1;
    }
    else {
      memcpy(param_1,(void *)(*(int *)(this + 0xc) + (int)__src),param_2);
      *(uint *)(this + 4) = *(int *)(this + 4) - param_2;
      *(uint *)(this + 0xc) = *(int *)(this + 0xc) + param_2;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x14));
  }
  return param_2;
}
