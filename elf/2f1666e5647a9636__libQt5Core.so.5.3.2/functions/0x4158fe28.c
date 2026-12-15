// 功能：实现 value：处理相关业务逻辑；调用 QJsonObject::value、FUN_4158ef62、FUN_4158f640、QJsonValue::QJsonValue，根据条件分支处理，返回处理结果。
// 名称：value
// 地址：0x4158fe28
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonObject::value(QString const&) const */

QString * QJsonObject::value(QString *param_1)

{
  undefined4 uVar1;
  Value *pVVar2;
  int *in_r1;
  Base *pBVar3;
  char local_11;

  if (*in_r1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_4158ef62(in_r1[1]);
    local_11 = (char)((uint)in_r1 >> 0x18);
    if (local_11 != '\0') {
      pBVar3 = (Base *)in_r1[1];
      pVVar2 = (Value *)FUN_4158f640(pBVar3,uVar1);
      QJsonValue::QJsonValue((QJsonValue *)param_1,(Data *)*in_r1,pBVar3,pVVar2);
      return param_1;
    }
    uVar1 = 0x80;
  }
  QJsonValue::QJsonValue((QJsonValue *)param_1,uVar1);
  return param_1;
}
