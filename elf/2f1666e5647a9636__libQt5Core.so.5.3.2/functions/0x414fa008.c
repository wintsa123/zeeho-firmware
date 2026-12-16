// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QEasingCurve::setType、FUN_414f9aa4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x414fa008
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QEasingCurve&) */

QDataStream * operator>>(QDataStream *param_1,QEasingCurve *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 in_r2;
  undefined4 uStack_1c;
  undefined4 local_18 [2];

  uStack_1c = param_2;
  local_18[0] = in_r2;
  QDataStream::operator>>(param_1,(signed *)((int)&uStack_1c + 2));
  uVar1 = uStack_1c._2_1_;
  QEasingCurve::setType(param_2,uStack_1c._2_1_);
  QDataStream::operator>>(param_1,(longlong *)local_18);
  *(undefined4 *)(*(int *)param_2 + 8) = local_18[0];
  QDataStream::operator>>(param_1,(bool *)((int)&uStack_1c + 3));
  if (uStack_1c._3_1_ != '\0') {
    iVar2 = FUN_414f9aa4(uVar1);
    QDataStream::operator>>(param_1,(float *)(iVar2 + 8));
    QDataStream::operator>>(param_1,(float *)(iVar2 + 0xc));
    QDataStream::operator>>(param_1,(float *)(iVar2 + 0x10));
    *(int *)(*(int *)param_2 + 4) = iVar2;
  }
  return param_1;
}
