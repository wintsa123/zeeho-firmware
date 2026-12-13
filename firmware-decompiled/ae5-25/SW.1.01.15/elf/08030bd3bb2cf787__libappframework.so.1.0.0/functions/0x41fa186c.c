// 功能：功能未能确认；可见对 ActivityManagerImpl::self、QSharedPointer 的调用。
// 名称：self
// 地址：0x41fa186c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManager::self() */

void spappframework::ActivityManager::self(void)

{
  int *in_r0;
  int in_r1;
  int *local_18;
  int local_14;

  local_18 = in_r0;
  local_14 = in_r1;
  ActivityManagerImpl::self((ActivityManagerImpl *)&local_18);
  if (local_18 != (int *)0x0) {
    local_18 = local_18 + 2;
  }
  *in_r0 = (int)local_18;
  in_r0[1] = local_14;
  if (local_14 != 0) {
    FUN_41f9da68(in_r0 + 1);
  }
  QSharedPointer<spappframework::ActivityManagerImpl>::~QSharedPointer
            ((QSharedPointer<spappframework::ActivityManagerImpl> *)&local_18);
  return;
}
