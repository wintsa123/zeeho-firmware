// 功能：实现 toTimeZone：处理相关业务逻辑；调用 QDateTime::toTimeZone、QDateTime、isValid、setTimeZone、fromMSecsSinceEpoch，根据条件分支处理，返回处理结果。
// 名称：toTimeZone
// 地址：0x414f458a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::toTimeZone(QTimeZone const&) const */

QTimeZone * QDateTime::toTimeZone(QTimeZone *param_1)

{
  int iVar1;
  QDateTime *in_r1;
  QTimeZone *in_r2;
  QDateTime aQStack_1c [8];

  if ((*(int *)(*(int *)in_r1 + 0x10) == 3) &&
     (iVar1 = QTimeZone::operator==((QTimeZone *)(*(int *)in_r1 + 0x18),in_r2), iVar1 != 0)) {
    QDateTime((QDateTime *)param_1,in_r1);
  }
  else {
    iVar1 = isValid(in_r1);
    if (iVar1 == 0) {
      QDateTime(aQStack_1c,in_r1);
      setTimeZone(aQStack_1c,in_r2);
      QDateTime((QDateTime *)param_1,aQStack_1c);
      ~QDateTime(aQStack_1c);
    }
    else {
      iVar1 = *(int *)in_r1;
      fromMSecsSinceEpoch(CONCAT44(*(undefined4 *)(iVar1 + 0xc),param_1),
                          (QTimeZone *)(*(int *)(iVar1 + 8) + *(int *)(iVar1 + 0x14) * -1000));
    }
  }
  return param_1;
}
