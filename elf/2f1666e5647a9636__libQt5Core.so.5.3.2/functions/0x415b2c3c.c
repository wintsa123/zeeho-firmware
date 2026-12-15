// 功能：实现 toJsonArray：处理相关业务逻辑；调用 QVariant::toJsonArray、QJsonArray::QJsonArray、FUN_415b19e4、QMetaType::convert、FUN_415b1d30，操作全局量 LAB_415b2c7e，根据条件分支处理，返回处理结果。
// 名称：toJsonArray
// 地址：0x415b2c3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toJsonArray() const */

void QVariant::toJsonArray(void)

{
  QJsonArray *in_r0;
  int iVar1;
  undefined4 *in_r1;
  undefined8 uVar2;
  QJsonArray aQStack_20 [12];

  if ((in_r1[2] & 0x3fffffff) == 0x2f) {
    QJsonArray::QJsonArray(in_r0,*(QJsonArray **)*in_r1);
    return;
  }
  QJsonArray::QJsonArray(aQStack_20);
  if (0x3ff < (in_r1[2] & 0x3fffffff)) {
    uVar2 = FUN_415b19e4();
    iVar1 = QMetaType::convert((void *)uVar2,(int)((ulonglong)uVar2 >> 0x20),aQStack_20,0x2f);
    if (iVar1 != 0) goto LAB_415b2c7e;
  }
  iVar1 = FUN_415b1d30(in_r1[2] & 0x3fffffff);
  (**(code **)(iVar1 + 0x18))();
LAB_415b2c7e:
  QJsonArray::QJsonArray(in_r0,aQStack_20);
  QJsonArray::~QJsonArray(aQStack_20);
  return;
}
