// 功能：断开手机连接：若已持有连接对象则调用其虚表 +0x3c 槽的断开方法。
// 名称：disConnectPhone
// 地址：0x4fa50
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::LinkPhoneManager::disConnectPhone() */

void __thiscall apis::socket_l::LinkPhoneManager::disConnectPhone(LinkPhoneManager *this)

{
  if (*(int **)this == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0004fa58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)this + 0x3c))();
  return;
}
