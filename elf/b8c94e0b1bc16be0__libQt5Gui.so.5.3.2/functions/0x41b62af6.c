// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QColor::invalidate、QColor::setRgb，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x41b62af6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QColor&) */

QDataStream * operator>>(QDataStream *param_1,QColor *param_2)

{
  undefined4 in_r2;
  uint in_r3;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;

  uStack_20 = param_1;
  local_1c = param_2;
  local_14 = in_r3;
  if (*(int *)(param_1 + 0x10) < 7) {
    QDataStream::operator>>(param_1,(int *)&local_14);
    if (local_14 == 0x49000000) {
      QColor::invalidate(param_2);
    }
    else {
      if (*(int *)(param_1 + 0x10) == 1) {
        local_14 = (local_14 & 0xff) << 0x10 | (local_14 & 0xffffff) >> 0x10 | local_14 & 0xff00ff00
        ;
      }
      QColor::setRgb(param_2,local_14);
    }
  }
  else {
    local_18 = in_r2;
    QDataStream::operator>>(param_1,(signed *)((int)&uStack_20 + 3));
    QDataStream::operator>>(param_1,(short *)&local_1c);
    QDataStream::operator>>(param_1,(short *)((int)&local_1c + 2));
    QDataStream::operator>>(param_1,(short *)&local_18);
    QDataStream::operator>>(param_1,(short *)((int)&local_18 + 2));
    QDataStream::operator>>(param_1,(short *)&local_14);
    *(int *)param_2 = (int)uStack_20._3_1_;
    *(short *)(param_2 + 4) = (short)local_1c;
    *(undefined2 *)(param_2 + 6) = local_1c._2_2_;
    *(short *)(param_2 + 8) = (short)local_18;
    *(undefined2 *)(param_2 + 10) = local_18._2_2_;
    *(undefined2 *)(param_2 + 0xc) = (undefined2)local_14;
  }
  return param_1;
}
