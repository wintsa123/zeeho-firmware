// 功能：实现 abbreviation：处理相关业务逻辑；调用 QTimeZone::abbreviation、isValid、QDateTime::toMSecsSinceEpoch，根据条件分支处理，返回处理结果。
// 名称：abbreviation
// 地址：0x415148a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::abbreviation(QDateTime const&) const */

QDateTime * QTimeZone::abbreviation(QDateTime *param_1)

{
  int iVar1;
  QTimeZone *in_r1;
  QDateTime *in_r2;
  int *piVar2;
  code *pcVar3;
  undefined8 uVar4;

  iVar1 = isValid(in_r1);
  if (iVar1 == 0) {
    *(undefined1 **)param_1 = QArrayData::shared_null;
  }
  else {
    piVar2 = *(int **)in_r1;
    pcVar3 = *(code **)(*piVar2 + 0x1c);
    uVar4 = QDateTime::toMSecsSinceEpoch(in_r2);
    (*pcVar3)(param_1,piVar2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  }
  return param_1;
}
