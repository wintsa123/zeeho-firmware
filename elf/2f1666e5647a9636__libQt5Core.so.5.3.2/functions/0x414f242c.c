// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x414f242c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QDate&) */

QDataStream * operator>>(QDataStream *param_1,QDate *param_2)

{
  undefined4 uVar1;
  QDataStream *local_18;
  QDate *pQStack_14;

  local_18 = param_1;
  pQStack_14 = param_2;
  if (*(int *)(param_1 + 0x10) < 0xd) {
    QDataStream::operator>>(param_1,(int *)&local_18);
    if (local_18 == (QDataStream *)0x0) {
      uVar1 = 0x80000000;
    }
    else {
      uVar1 = 0;
    }
    *(QDataStream **)param_2 = local_18;
    *(undefined4 *)(param_2 + 4) = uVar1;
  }
  else {
    QDataStream::operator>>(param_1,(longlong *)&local_18);
    *(QDataStream **)param_2 = local_18;
    *(QDate **)(param_2 + 4) = pQStack_14;
  }
  return param_1;
}
