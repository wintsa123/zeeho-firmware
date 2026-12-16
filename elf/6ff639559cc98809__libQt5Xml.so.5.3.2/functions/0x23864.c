// 功能：实现 index：处理相关业务逻辑；调用 QXmlAttributes::index、FUN_00029aca，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：index
// 地址：0x23864
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlAttributes::index(QString const&, QString const&) const */

int QXmlAttributes::index(QString *param_1,QString *param_2)

{
  int iVar1;
  int iVar2;
  QString *in_r2;
  int iVar3;

  iVar3 = 0;
  while( true ) {
    if (*(int *)(*(int *)(param_1 + 4) + 0xc) - *(int *)(*(int *)(param_1 + 4) + 8) <= iVar3) {
      return -1;
    }
    iVar1 = FUN_00029aca(param_1 + 4,iVar3);
    iVar2 = operator==((QString *)(iVar1 + 4),param_2);
    if ((iVar2 != 0) && (iVar1 = operator==((QString *)(iVar1 + 8),in_r2), iVar1 != 0)) break;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}
