// 功能：实现 at：处理相关业务逻辑；调用 QJsonArray::at、QJsonValue::QJsonValue、FUN_4159117c，根据条件分支处理，返回处理结果。
// 名称：at
// 地址：0x415909b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonArray::at(int) const */

int QJsonArray::at(int param_1)

{
  undefined4 *in_r1;
  int in_r2;
  Base *pBVar1;
  Data *pDVar2;
  undefined4 local_14;

  pBVar1 = (Base *)in_r1[1];
  if (((pBVar1 == (Base *)0x0) || (in_r2 < 0)) || ((int)(*(uint *)(pBVar1 + 4) >> 1) <= in_r2)) {
    QJsonValue::QJsonValue((QJsonValue *)param_1,0x80);
  }
  else {
    pDVar2 = (Data *)*in_r1;
    local_14 = FUN_4159117c(pBVar1);
    QJsonValue::QJsonValue((QJsonValue *)param_1,pDVar2,pBVar1,(Value *)&local_14);
  }
  return param_1;
}
