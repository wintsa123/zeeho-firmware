// 功能：LinkPhoneManager：停止 PhoneVerifyAckTimer。
// 名称：stopPhoneVerifyAckTimer
// 地址：0x4fa5c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::LinkPhoneManager::stopPhoneVerifyAckTimer() */

void __thiscall apis::socket_l::LinkPhoneManager::stopPhoneVerifyAckTimer(LinkPhoneManager *this)

{
  int iVar1;

  if (*(int *)this != 0) {
    iVar1 = *(int *)(*(int *)this + 0x16c);
    if ((iVar1 != 0) && (-1 < *(int *)(iVar1 + 8))) {
      QTimer::stop();
    }
    if ((*(int *)(*(int *)this + 0x17c) != 0) && (-1 < *(int *)(*(int *)(*(int *)this + 0x17c) + 8))
       ) {
      QTimer::stop();
      return;
    }
  }
  return;
}
