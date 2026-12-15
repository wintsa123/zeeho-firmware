// 功能：实现 take：处理相关业务逻辑；调用 QJsonObject::take、FUN_4158ef62、QJsonValue::QJsonValue、FUN_4158f640、detach，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：take
// 地址：0x41590348
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonObject::take(QString const&) */

QString * QJsonObject::take(QString *param_1)

{
  undefined4 uVar1;
  Value *pVVar2;
  QJsonObject *in_r1;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  Base *pBVar6;
  char local_29;
  QJsonValue aQStack_28 [16];

  if ((*(int *)(in_r1 + 4) == 0) || (uVar1 = FUN_4158ef62(), local_29 == '\0')) {
    QJsonValue::QJsonValue((QJsonValue *)param_1,0x80);
    return param_1;
  }
  pBVar6 = *(Base **)(in_r1 + 4);
  pVVar2 = (Value *)FUN_4158f640(pBVar6,uVar1);
  QJsonValue::QJsonValue(aQStack_28,*(Data **)in_r1,pBVar6,pVVar2);
  detach(in_r1,0);
  FUN_4158eec4(*(undefined4 *)(in_r1 + 4),uVar1,1);
  uVar3 = *(uint *)(*(int *)in_r1 + 0xc);
  uVar4 = uVar3 + 1;
  uVar5 = uVar4 & 0x7fffffff;
  *(uint *)(*(int *)in_r1 + 0xc) = uVar3 & 0x80000000 | uVar4 & 0x7fffffff;
  if ((0x20 < uVar5) && (*(uint *)(*(int *)(in_r1 + 4) + 4) >> 2 <= uVar5)) {
    compact(in_r1);
  }
  QJsonValue::QJsonValue((QJsonValue *)param_1,aQStack_28);
  QJsonValue::~QJsonValue(aQStack_28);
  return param_1;
}
