// 功能：取消按钮槽：先按 +0xd0 标志回调 btnClicked(1)，未处于嵌套提示状态时调用 IpcModule::get_ipc_setItem4 并在结果为真时播放 MCU 按键音，最后 deleteLater 关闭弹窗。
// 名称：slot_Cancle
// 地址：0x165384
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CommonMessageBox::slot_Cancle() */

void __thiscall CommonMessageBox::slot_Cancle(CommonMessageBox *this)

{
  int iVar1;
  char local_14;

  if (this[0xd0] != (CommonMessageBox)0x0) {
    btnClicked(this,1);
  }
  if (((this[0xc0] != (CommonMessageBox)0x0) && (*(int *)(this + 0xcc) != 0)) &&
     (-1 < *(int *)(*(int *)(this + 0xcc) + 8))) {
    return;
  }
  IpcModule::getInstance();
  IpcModule::get_ipc_setItem4();
  if (local_14 != '\0') {
    iVar1 = MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_tx_soundeffect_play(iVar1);
  }
  QObject::deleteLater();
  return;
}
