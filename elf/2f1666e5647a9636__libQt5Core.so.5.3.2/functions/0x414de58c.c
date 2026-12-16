// 功能：实现 disconnectNotify：清理、释放相关资源或注销对象；调用 QFutureWatcherBase::disconnectNotify、DataMemoryBarrier、__cxa_guard_acquire、QMetaMethod::fromSignalImpl、__cxa_guard_release，操作全局量 DAT_4178d1dc、DAT_4178d1e0，根据条件分支处理，读写参数对象字段。
// 名称：disconnectNotify
// 地址：0x414de58c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::disconnectNotify(QMetaMethod const&) */

void QFutureWatcherBase::disconnectNotify(QMetaMethod *param_1)

{
  int iVar1;
  int *in_r1;
  code *in_r2;
  uint in_r3;
  uint uVar2;
  int iVar3;
  code *local_20;
  uint uStack_1c;

  iVar3 = *(int *)(param_1 + 4);
  uVar2 = (uint)DAT_4178d1dc;
  DataMemoryBarrier(0x1b);
  local_20 = in_r2;
  uStack_1c = in_r3;
  if (((DAT_4178d1dc & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_4178d1dc), iVar1 != 0)) {
    local_20 = resultReadyAt;
    uStack_1c = uVar2 & 1;
    QMetaMethod::fromSignalImpl
              ((QMetaMethod *)&DAT_4178d1e0,(QMetaObject *)&staticMetaObject,&local_20);
    __cxa_guard_release(&DAT_4178d1dc);
  }
  if (*in_r1 == DAT_4178d1e0) {
    if (in_r1[1] == DAT_4178d1e4) {
      FUN_414d552c(iVar3 + 0x50);
    }
  }
  return;
}
