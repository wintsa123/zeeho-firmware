// 功能：实现 blockSignals：处理相关业务逻辑；调用 QObject::blockSignals，返回处理结果。
// 名称：blockSignals
// 地址：0x415aa238
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::blockSignals(bool) */

uint __thiscall QObject::blockSignals(QObject *this,bool param_1)

{
  byte bVar1;

  bVar1 = *(byte *)(*(int *)(this + 4) + 0x10);
  *(byte *)(*(int *)(this + 4) + 0x10) = bVar1 & 0xfd | param_1 << 1;
  return (bVar1 & 3) >> 1;
}
