// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QMatrix::setMatrix，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x41b74038
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QMatrix&) */

QDataStream * operator>>(QDataStream *param_1,QMatrix *param_2)

{
  undefined8 local_50;
  float local_48;
  undefined4 uStack_44;
  float local_40;
  undefined4 uStack_3c;
  float local_38;
  undefined4 uStack_34;
  float local_30;
  undefined4 uStack_2c;
  float local_28;
  undefined4 uStack_24;

  if (*(int *)(param_1 + 0x10) == 1) {
    QDataStream::operator>>(param_1,(float *)&local_50);
    QDataStream::operator>>(param_1,&local_48);
    QDataStream::operator>>(param_1,&local_40);
    QDataStream::operator>>(param_1,&local_38);
    QDataStream::operator>>(param_1,&local_30);
    QDataStream::operator>>(param_1,&local_28);
  }
  else {
    QDataStream::operator>>(param_1,(double *)&local_50);
    QDataStream::operator>>(param_1,(double *)&local_48);
    QDataStream::operator>>(param_1,(double *)&local_40);
    QDataStream::operator>>(param_1,(double *)&local_38);
    QDataStream::operator>>(param_1,(double *)&local_30);
    QDataStream::operator>>(param_1,(double *)&local_28);
    local_28 = (float)(double)CONCAT44(uStack_24,local_28);
    local_30 = (float)(double)CONCAT44(uStack_2c,local_30);
    local_38 = (float)(double)CONCAT44(uStack_34,local_38);
    local_40 = (float)(double)CONCAT44(uStack_3c,local_40);
    local_48 = (float)(double)CONCAT44(uStack_44,local_48);
    local_50._0_4_ = (float)(double)CONCAT44(local_50._4_4_,(float)local_50);
  }
  QMatrix::setMatrix(param_2,(float)local_50,local_48,local_40,local_38,local_30,local_28);
  return param_1;
}
