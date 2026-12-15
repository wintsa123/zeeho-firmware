// 功能：实现 boundingRegionGranularity：处理相关业务逻辑；调用 QGraphicsItem::boundingRegionGranularity、FUN_4195f97c、QVariant::userType、QVariant::constData、QVariant::convert，根据条件分支处理，返回处理结果。
// 名称：boundingRegionGranularity
// 地址：0x4195533c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::boundingRegionGranularity() const */

undefined4 __thiscall QGraphicsItem::boundingRegionGranularity(QGraphicsItem *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24;
  QVariant aQStack_20 [16];

  if ((int)((uint)*(byte *)(*(int *)(this + 4) + 0xa6) << 0x19) < 0) {
    FUN_4195f97c(aQStack_20,*(int *)(this + 4),4);
    iVar1 = ::QVariant::userType();
    if (iVar1 == 0x26) {
      puVar2 = (undefined4 *)::QVariant::constData();
      local_24 = *puVar2;
    }
    else {
      iVar1 = ::QVariant::convert((int)aQStack_20,(void *)0x26);
      if (iVar1 == 0) {
        local_24 = 0;
      }
    }
    ::QVariant::~QVariant(aQStack_20);
  }
  else {
    local_24 = 0;
  }
  return local_24;
}
