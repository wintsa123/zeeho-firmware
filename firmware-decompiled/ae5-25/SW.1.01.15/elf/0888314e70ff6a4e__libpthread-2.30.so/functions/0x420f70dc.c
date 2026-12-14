// 功能：实现 pthread_attr_setschedparam：处理相关业务逻辑；调用 __sched_get_priority_min、__sched_get_priority_max，根据条件分支处理，返回处理结果。
// 名称：pthread_attr_setschedparam
// 地址：0x420f70dc
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_setschedparam(pthread_attr_t *__attr,sched_param *__param)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  uVar3 = *(undefined4 *)((int)__attr + 4);
  iVar4 = __param->__sched_priority;
  iVar1 = __sched_get_priority_min(uVar3);
  iVar2 = __sched_get_priority_max(uVar3);
  if ((iVar2 < 0 || iVar1 < 0) || (iVar2 < iVar4 || iVar4 < iVar1)) {
    return 0x16;
  }
  __attr->__align = __param->__sched_priority;
  *(uint *)((int)__attr + 8) = *(uint *)((int)__attr + 8) | 0x20;
  return 0;
}
