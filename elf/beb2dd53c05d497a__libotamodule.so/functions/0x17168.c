// 功能：解压出错时检查对象 +0x18 的定时器及其状态，活动时停表。所有路径都转发 errorUnZIP，未发出 0x17184 成功路径的 100% 通知。
// 名称：slots_errorUnZIP
// 地址：0x17168
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_errorUnZIP() */

void __thiscall OTAModule::slots_errorUnZIP(OTAModule *this)

{
  if ((*(int *)(this + 0x18) != 0) && (-1 < *(int *)(*(int *)(this + 0x18) + 8))) {
    QTimer::stop();
  }
  errorUnZIP(this);
  return;
}
