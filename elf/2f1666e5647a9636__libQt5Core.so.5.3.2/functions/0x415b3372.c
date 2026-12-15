// 功能：实现 at：处理相关业务逻辑；调用 QSequentialIterable::at、QVariant::QVariant，根据条件分支处理，返回处理结果。
// 名称：at
// 地址：0x415b3372
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialIterable::at(int) const */

int QSequentialIterable::at(int param_1)

{
  QVariant *pQVar1;
  undefined4 *in_r1;
  int iVar2;

  iVar2 = in_r1[2];
  pQVar1 = (QVariant *)(*(code *)in_r1[6])(*in_r1);
  if (iVar2 == 0x29) {
    ::QVariant::QVariant((QVariant *)param_1,pQVar1);
  }
  else {
    ::QVariant::QVariant((QVariant *)param_1,iVar2,pQVar1,in_r1[3]);
  }
  return param_1;
}
