// 功能：升级服务 slots_finishedUnZIP 中可见停止定时器、上报解压进度。
// 名称：slots_finishedUnZIP
// 地址：0x17184
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_finishedUnZIP() */

void __thiscall OTAModule::slots_finishedUnZIP(OTAModule *this)

{
  if ((*(int *)(this + 0x18) != 0) && (-1 < *(int *)(*(int *)(this + 0x18) + 8))) {
    QTimer::stop();
  }
  progressUnZIP(this,100);
  finishedUnZIP(this);
  return;
}
