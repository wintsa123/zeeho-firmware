// 功能：实现 stop：清理、释放相关资源或注销对象；调用 splus_pps::SubscriberImpl::stop、pthread_mutex_lock、pthread_join、inotifyClear、close，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：stop
// 地址：0x13e24
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::SubscriberImpl::stop() */

void splus_pps::SubscriberImpl::stop(void)

{
  int in_r0;
  pthread_mutex_t *local_14 [2];

  local_14[0] = (pthread_mutex_t *)(in_r0 + 0x4c);
  pthread_mutex_lock(local_14[0]);
  if (*(char *)(in_r0 + 0x84) != '\0') {
    *(undefined1 *)(in_r0 + 0x84) = 0;
    pthread_join(*(pthread_t *)(in_r0 + 0x7c),(void **)0x0);
    inotifyClear();
    close(*(int *)(in_r0 + 0x80));
    *(undefined4 *)(in_r0 + 0x80) = 0xffffffff;
  }
  AutoLock::~AutoLock((AutoLock *)local_14);
  return;
}
