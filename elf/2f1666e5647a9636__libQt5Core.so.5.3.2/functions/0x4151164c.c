// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QString::toLatin1_helper、FUN_414d7bbc、FUN_415125c0、QDataStream::writeBytes，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：operator<<
// 地址：0x4151164c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QString const&) */

QDataStream * operator<<(QDataStream *param_1,QString *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QString aQStack_228 [4];
  int local_224;
  char *local_220;

  if (*(int *)(param_1 + 0x10) == 1) {
    QString::toLatin1_helper(aQStack_228,param_2);
    operator<<(param_1,(QByteArray *)aQStack_228);
    FUN_414d7bbc(aQStack_228);
  }
  else {
    puVar3 = *(undefined1 **)param_2;
    if ((puVar3 == QArrayData::shared_null) && (2 < *(int *)(param_1 + 0x10))) {
      QDataStream::operator<<(param_1,-1);
    }
    else if (*(int *)(param_1 + 0xc) == 0) {
      FUN_415125c0(aQStack_228);
      iVar2 = *(int *)param_2;
      iVar4 = *(int *)(iVar2 + 0xc);
      iVar6 = *(int *)(iVar2 + 4);
      for (iVar5 = 0; iVar5 < iVar6; iVar5 = iVar5 + 1) {
        uVar1 = *(ushort *)(iVar2 + iVar4 + iVar5 * 2);
        *(ushort *)(local_220 + iVar5 * 2) = uVar1 << 8 | uVar1 >> 8;
      }
      QDataStream::writeBytes(param_1,local_220,local_224 << 1);
      FUN_415125ee(aQStack_228);
    }
    else {
      QDataStream::writeBytes(param_1,puVar3 + *(int *)(puVar3 + 0xc),*(int *)(puVar3 + 4) << 1);
    }
  }
  return param_1;
}
