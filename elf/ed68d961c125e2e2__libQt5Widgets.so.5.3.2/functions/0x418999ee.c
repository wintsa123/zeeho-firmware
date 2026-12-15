// 功能：实现 levelOfDetailFromTransform：转换、编码或序列化数据；调用 QStyleOptionGraphicsItem::levelOfDetailFromTransform、QTransform::type、QTransform::map、QLineF::length、sqrtf，根据条件分支处理，返回处理结果。
// 名称：levelOfDetailFromTransform
// 地址：0x418999ee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionGraphicsItem::levelOfDetailFromTransform(QTransform const&) */

float QStyleOptionGraphicsItem::levelOfDetailFromTransform(QTransform *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;

  iVar1 = QTransform::type();
  if (iVar1 < 2) {
    fVar2 = 1.0;
  }
  else {
    QTransform::map((QLineF *)param_1);
    fVar2 = (float)QLineF::length();
    QTransform::map((QLineF *)param_1);
    fVar3 = (float)QLineF::length();
    fVar2 = sqrtf(fVar2 * fVar3);
  }
  return fVar2;
}
