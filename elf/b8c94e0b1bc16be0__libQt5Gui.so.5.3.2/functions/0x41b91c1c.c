// 功能：实现 united：处理相关业务逻辑；调用 QPainterPath::united、isEmpty、QPathClipper::QPathClipper、QPathClipper::clip、FUN_41b9319c，根据条件分支处理，返回处理结果。
// 名称：united
// 地址：0x41b91c1c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::united(QPainterPath const&) const */

QPainterPath * QPainterPath::united(QPainterPath *param_1)

{
  int iVar1;
  QPainterPath *in_r1;
  QPainterPath *in_r2;
  QPathClipper aQStack_24 [20];

  iVar1 = isEmpty(in_r1);
  if ((iVar1 == 0) && (iVar1 = isEmpty(in_r2), iVar1 == 0)) {
    QPathClipper::QPathClipper(aQStack_24,in_r1,in_r2);
    QPathClipper::clip(param_1,aQStack_24,1);
    FUN_41b9319c(aQStack_24);
  }
  else {
    iVar1 = isEmpty(in_r1);
    if (iVar1 != 0) {
      in_r1 = in_r2;
    }
    QPainterPath(param_1,in_r1);
  }
  return param_1;
}
