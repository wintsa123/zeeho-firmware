// 功能：QWidgetPrivate：创建 Extra。
// 名称：createExtra
// 地址：0x41880768
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::createExtra() */

QWidgetPrivate * __thiscall QWidgetPrivate::createExtra(QWidgetPrivate *this)

{
  undefined4 *puVar1;

  if (*(int *)(this + 0x40) == 0) {
    puVar1 = operator_new(0x48);
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    QRegion::QRegion((QRegion *)(puVar1 + 8));
    *(undefined4 **)(this + 0x40) = puVar1;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[9] = &QArrayData::shared_null;
    puVar1[0xc] = 0xffffff;
    puVar1[0xd] = 0xffffff;
    puVar1[0xf] = 0xffffffff;
    puVar1[0x10] = 0xffffffff;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xe] = 0;
    *(ushort *)(puVar1 + 0x11) = *(ushort *)(puVar1 + 0x11) & 0xfe00;
    return this;
  }
  return this;
}
