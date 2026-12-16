// 功能：实现 object：处理相关业务逻辑；调用 QJsonDocument::object、QJsonObject::QJsonObject，根据条件分支处理，返回处理结果。
// 名称：object
// 地址：0x4158f6f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonDocument::object() const */

void QJsonDocument::object(void)

{
  QJsonObject *in_r0;
  undefined4 *in_r1;
  Data *pDVar1;

  pDVar1 = (Data *)*in_r1;
  if ((pDVar1 == (Data *)0x0) || (-1 < *(int *)(*(int *)(pDVar1 + 8) + 0xc) << 0x1f)) {
    QJsonObject::QJsonObject(in_r0);
  }
  else {
    QJsonObject::QJsonObject(in_r0,pDVar1,(Object *)(*(int *)(pDVar1 + 8) + 8));
  }
  return;
}
