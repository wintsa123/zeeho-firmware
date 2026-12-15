// 功能：转发取消输入。在 0x2ea6c 的激活路径上，监听器 +8 所指对象的 ECCallBack 虚表 +0x30 指向 easyconnect_service::SPECCallback::OnInputCancel（0x2ab4e）。沿用基类实现，未见业务处理。
// 名称：onInputCancel
// 地址：0x275b2
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* APPListener::onInputCancel() */

void __thiscall APPListener::onInputCancel(APPListener *this)

{
                    /* WARNING: Could not recover jumptable at 0x000275b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 8) + 0x30))();
  return;
}
