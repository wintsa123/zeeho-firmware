// 功能：实现 afterLoop：处理相关业务逻辑；调用 CarbitECSDK::ECHandler::afterLoop，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：afterLoop
// 地址：0x181d54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECHandler::afterLoop() */

undefined4 __thiscall CarbitECSDK::ECHandler::afterLoop(ECHandler *this)

{
  undefined1 local_9 [5];

  if (*(int *)(this + 0xb8) == 0) {
    return 0;
  }
  local_9[0] = 0;
  (**(code **)(this + 0xbc))(this + 0xb0,local_9);
  return 0;
}
