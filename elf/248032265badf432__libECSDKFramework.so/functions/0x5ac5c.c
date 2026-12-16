// 功能：析构 ECGpsSatelliteStatus 对象。
// 名称：~ECGpsSatelliteStatus
// 地址：0x5ac5c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECGpsSatelliteStatus::~ECGpsSatelliteStatus() */

ECGpsSatelliteStatus * __thiscall
ECSDKFrameWork::ECGpsSatelliteStatus::~ECGpsSatelliteStatus(ECGpsSatelliteStatus *this)

{
  if (*(void **)(this + 0x38) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x38));
  }
  if (*(void **)(this + 0x2c) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x2c));
  }
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x20));
  }
  if (*(void **)(this + 0x14) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x14));
  }
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete(*(void **)(this + 8));
  }
  return this;
}
