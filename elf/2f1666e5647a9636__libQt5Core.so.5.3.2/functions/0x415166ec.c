// 功能：实现 toOffsetData：处理相关业务逻辑；调用 QTimeZonePrivate::toOffsetData、invalidOffsetData、QDateTime::fromMSecsSinceEpoch、QDateTime::~QDateTime，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：toOffsetData
// 地址：0x415166ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::toOffsetData(QTimeZonePrivate::Data const&) */

QTimeZonePrivate * __thiscall QTimeZonePrivate::toOffsetData(QTimeZonePrivate *this,Data *param_1)

{
  QDateTime aQStack_1c [8];

  invalidOffsetData();
  if (*(int *)(param_1 + 0xc) != -0x80000000 || *(int *)(param_1 + 8) != 0) {
    QDateTime::fromMSecsSinceEpoch(aQStack_1c);
    QDateTime::operator=((QDateTime *)(this + 4),aQStack_1c);
    QDateTime::~QDateTime(aQStack_1c);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x18);
    QString::operator=((QString *)this,(QString *)param_1);
  }
  return this;
}
