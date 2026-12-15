// 功能：定时模拟升级包校验进度，每次加 15，不超过 90 时通知。超出时把对象 +0x38 设为 90，停止 +0x34 的定时器，不发送完成信号。
// 名称：slots_verifyPackBinFileTimeout
// 地址：0x16fb4
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_verifyPackBinFileTimeout() */

void __thiscall OTAModule::slots_verifyPackBinFileTimeout(OTAModule *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x38) + 0xf;
  *(int *)(this + 0x38) = iVar1;
  // 0x16fc8 转发当前值，恰好 90 时仍发通知，超出后才停表。
  if (iVar1 < 0x5b) {
    signal_startVerifyPackBinFileProgress(this,iVar1);
    return;
  }
  *(undefined4 *)(this + 0x38) = 0x5a;
  QTimer::stop();
  return;
}
