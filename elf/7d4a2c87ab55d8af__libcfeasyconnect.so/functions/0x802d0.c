// 功能：Qt 插件实例入口：延迟创建并缓存 CfEasyConnectActivity 单例（用 QWeakPointer 保存），返回实例指针或空。
// 名称：qt_plugin_instance
// 地址：0x802d0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  CfEasyConnectActivity *this;
  uint uVar2;

  uVar2 = (uint)DAT_000d0794;
  DataMemoryBarrier(0x1b);
  if (((DAT_000d0794 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_000d0794), iVar1 != 0)) {
    DAT_000d0798 = uVar2 & 1;
    DAT_000d079c = uVar2 & 1;
    __cxa_guard_release(&DAT_000d0794);
    __aeabi_atexit(&DAT_000d0798,QPointer<QObject>::~QPointer,&DAT_000d06c8,
                   QPointer<QObject>::~QPointer,param_1,QPointer<QObject>::~QPointer,param_3);
  }
  if (((DAT_000d0798 == 0) || (*(int *)(DAT_000d0798 + 4) == 0)) || (DAT_000d079c == 0)) {
    this = operator_new(0x14);
    CfEasyConnectActivity::CfEasyConnectActivity(this);
    QWeakPointer<QObject>::assign<QObject>((QWeakPointer<QObject> *)&DAT_000d0798,(QObject *)this);
  }
  uVar2 = 0;
  if ((DAT_000d0798 != 0) && (uVar2 = 0, *(int *)(DAT_000d0798 + 4) != 0)) {
    uVar2 = DAT_000d079c;
  }
  return uVar2;
}
