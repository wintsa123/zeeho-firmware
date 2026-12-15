// 功能：构造 QTextEngine 对象。
// 名称：QTextEngine
// 地址：0x41b18ef4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::QTextEngine(QString const&, QFont const&) */

QTextEngine * __thiscall QTextEngine::QTextEngine(QTextEngine *this,QString *param_1,QFont *param_2)

{
  *(undefined4 **)this = &QArrayData::shared_null;
  FontEngineCache::FontEngineCache((FontEngineCache *)(this + 4));
  *(undefined4 *)(this + 0x18) = *(undefined4 *)param_1;
  FUN_41ad6a76();
  QFont::QFont((QFont *)(this + 0x1c),param_2);
  QRawFont::QRawFont((QRawFont *)(this + 0x24));
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  QTextOption::QTextOption((QTextOption *)(this + 0x30));
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 **)(this + 0x60) = &QListData::shared_null;
  *(undefined4 **)(this + 100) = &QListData::shared_null;
  *(undefined4 **)(this + 0x68) = &QListData::shared_null;
  init(this);
  return this;
}
