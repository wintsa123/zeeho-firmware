// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QPainterPath::isEmpty、QPainterPath::elementCount，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：operator<<
// 地址：0x41b914be
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QPainterPath const&) */

QDataStream * operator<<(QDataStream *param_1,QPainterPath *param_2)

{
  int iVar1;
  int iVar2;
  QDataStream *this;
  int iVar3;
  float *pfVar4;

  iVar2 = QPainterPath::isEmpty(param_2);
  if (iVar2 == 0) {
    iVar2 = QPainterPath::elementCount(param_2);
    QDataStream::operator<<(param_1,iVar2);
    iVar2 = 0;
    while( true ) {
      iVar3 = *(int *)(*(int *)param_2 + 4);
      if (*(int *)(iVar3 + 4) <= iVar2) break;
      iVar1 = iVar2 * 0xc;
      iVar2 = iVar2 + 1;
      pfVar4 = (float *)(iVar3 + iVar1 + *(int *)(iVar3 + 0xc));
      QDataStream::operator<<(param_1,(int)pfVar4[2]);
      this = (QDataStream *)QDataStream::operator<<(param_1,(double)*pfVar4);
      QDataStream::operator<<(this,(double)pfVar4[1]);
    }
    QDataStream::operator<<(param_1,*(int *)(*(int *)param_2 + 8));
    iVar2 = *(int *)(*(int *)param_2 + 0xc);
  }
  else {
    iVar2 = 0;
  }
  QDataStream::operator<<(param_1,iVar2);
  return param_1;
}
