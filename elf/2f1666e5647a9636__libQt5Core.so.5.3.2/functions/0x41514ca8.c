// 功能：实现 previousTransition：处理相关业务逻辑；调用 QTimeZone::previousTransition、hasTransitions、QTimeZonePrivate::invalidOffsetData、FUN_415154d4、FUN_41515514，根据条件分支处理，返回处理结果。
// 名称：previousTransition
// 地址：0x41514ca8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::previousTransition(QDateTime const&) const */

QDateTime * QTimeZone::previousTransition(QDateTime *param_1)

{
  int iVar1;
  QTimeZone *in_r1;
  QDateTime *in_r2;
  int *piVar2;
  code *pcVar3;
  undefined8 uVar4;
  QTimeZonePrivate aQStack_4c [20];
  Data aDStack_38 [32];

  iVar1 = hasTransitions(in_r1);
  if (iVar1 == 0) {
    QTimeZonePrivate::invalidOffsetData();
    FUN_415154d4(param_1,aDStack_38);
    FUN_41515514(aDStack_38);
  }
  else {
    piVar2 = *(int **)in_r1;
    pcVar3 = *(code **)(*piVar2 + 0x44);
    uVar4 = QDateTime::toMSecsSinceEpoch(in_r2);
    (*pcVar3)(aDStack_38,piVar2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    QTimeZonePrivate::toOffsetData(aQStack_4c,aDStack_38);
    FUN_415154d4(param_1,aQStack_4c);
    FUN_41515514(aQStack_4c);
    FUN_414d7bdc(aDStack_38);
  }
  return param_1;
}
