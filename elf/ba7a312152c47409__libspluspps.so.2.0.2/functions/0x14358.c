// 功能：实现 listener：处理相关业务逻辑；调用 splus_pps::SubscriberImpl::listener、poll、read、handleInotifyEvent，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：listener
// 地址：0x14358
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::SubscriberImpl::listener(void*) */

undefined4 splus_pps::SubscriberImpl::listener(void *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  pollfd local_228;
  inotify_event aiStack_220 [12];
  int local_214 [126];

  local_228.fd = *(int *)((int)param_1 + 0x80);
  local_228.events = 1;
  local_228.revents = 0;
  while( true ) {
    do {
      if (*(char *)((int)param_1 + 0x84) == '\0') {
        return 0;
      }
      iVar1 = poll(&local_228,1,500);
    } while (iVar1 == 0);
    if (iVar1 < 0) break;
    if (((int)(((uint)local_228._4_4_ >> 0x10) << 0x1f) < 0) &&
       (uVar2 = read(*(int *)((int)param_1 + 0x80),aiStack_220,0x200), 0xf < (int)uVar2)) {
      uVar3 = 0;
      do {
        handleInotifyEvent(param_1,aiStack_220 + uVar3);
        uVar3 = uVar3 + *(int *)((int)local_214 + uVar3) + 0x10;
      } while (uVar3 < uVar2);
    }
  }
  return 0;
}
