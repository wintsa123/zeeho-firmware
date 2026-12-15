// 功能：构造 QStroker 对象。
// 名称：QStroker
// 地址：0x41ba0820
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStroker::QStroker() */

QStroker * __thiscall QStroker::QStroker(QStroker *this)

{
  QStrokerOps::QStrokerOps((QStrokerOps *)this);
  *(undefined ***)this = &PTR__QStroker_41bf2be8;
  *(undefined4 *)(this + 0x40) = 1;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x38) = 0x3f800000;
  *(undefined4 *)(this + 0x3c) = 0x40000000;
  return this;
}
