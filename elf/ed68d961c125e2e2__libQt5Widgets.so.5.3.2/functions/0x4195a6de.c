// 功能：实现 extraItemCache：处理相关业务逻辑；调用 QGraphicsItemPrivate::extraItemCache、FUN_4195f97c、FUN_41960b18、QVariant::~QVariant、operator_new，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：extraItemCache
// 地址：0x4195a6de
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::extraItemCache() const */

undefined4 * __thiscall QGraphicsItemPrivate::extraItemCache(QGraphicsItemPrivate *this)

{
  undefined4 *puVar1;
  undefined4 *local_2c;
  QVariant aQStack_28 [16];

  FUN_4195f97c(aQStack_28,this,2);
  puVar1 = (undefined4 *)FUN_41960b18(aQStack_28);
  ::QVariant::~QVariant(aQStack_28);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = operator_new(0x28);
    puVar1[2] = 0xffffffff;
    puVar1[3] = 0xffffffff;
    puVar1[4] = 0xffffffff;
    puVar1[5] = 0xffffffff;
    *puVar1 = 0;
    puVar1[1] = 0;
    QPixmapCache::Key::Key((Key *)(puVar1 + 6));
    puVar1[7] = &QHashData::shared_null;
    *(undefined1 *)(puVar1 + 9) = 0;
    puVar1[8] = &QArrayData::shared_null;
    local_2c = puVar1;
    ::QVariant::QVariant(aQStack_28,0x1f,&local_2c,1);
    FUN_419608ea(this,2,aQStack_28);
    ::QVariant::~QVariant(aQStack_28);
  }
  return puVar1;
}
