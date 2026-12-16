// 功能：实现 toJsonValue：处理相关业务逻辑；调用 QVariant::toJsonValue、QJsonValue::QJsonValue、FUN_415b19e4、QMetaType::convert、FUN_415b1d30，操作全局量 LAB_415b2b96，根据条件分支处理，返回处理结果。
// 名称：toJsonValue
// 地址：0x415b2b50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toJsonValue() const */

void QVariant::toJsonValue(void)

{
  QJsonValue *in_r0;
  int iVar1;
  undefined4 *in_r1;
  undefined8 uVar2;
  QJsonValue aQStack_28 [20];

  if ((in_r1[2] & 0x3fffffff) == 0x2d) {
    QJsonValue::QJsonValue(in_r0,*(QJsonValue **)*in_r1);
    return;
  }
  QJsonValue::QJsonValue(aQStack_28,0);
  if (0x3ff < (in_r1[2] & 0x3fffffff)) {
    uVar2 = FUN_415b19e4();
    iVar1 = QMetaType::convert((void *)uVar2,(int)((ulonglong)uVar2 >> 0x20),aQStack_28,0x2d);
    if (iVar1 != 0) goto LAB_415b2b96;
  }
  iVar1 = FUN_415b1d30(in_r1[2] & 0x3fffffff);
  (**(code **)(iVar1 + 0x18))();
LAB_415b2b96:
  QJsonValue::QJsonValue(in_r0,aQStack_28);
  QJsonValue::~QJsonValue(aQStack_28);
  return;
}
