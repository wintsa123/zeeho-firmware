// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4189290c、QListData::realloc、QListData::detach、FUN_418f3f50、FUN_4186e0b6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418f61a4
// 地址：0x418f61a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_418f61a4(QDataStream *param_1,int *param_2)

{
  Data *pDVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  QDataStream *pQVar5;
  QDataStream *local_20;
  int local_1c;

  local_1c = *param_2;
  *param_2 = (int)&QListData::shared_null;
  local_20 = param_1;
  FUN_4189290c(&local_1c);
  QDataStream::operator>>(param_1,(int *)&local_20);
  puVar3 = (uint *)*param_2;
  if ((int)puVar3[1] < (int)local_20) {
    if (*puVar3 < 2) {
      QListData::realloc((int)param_2);
    }
    else {
      uVar2 = puVar3[2];
      pDVar1 = (Data *)QListData::detach((int)param_2);
      iVar4 = *param_2;
      FUN_418f3f50(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
                   puVar3 + uVar2 + 4);
      iVar4 = FUN_4186e0b6(pDVar1);
      if (iVar4 == 0) {
        QListData::dispose(pDVar1);
      }
    }
  }
  pQVar5 = (QDataStream *)0x0;
  while( true ) {
    if (local_20 <= pQVar5) {
      return param_1;
    }
    QDataStream::operator>>(param_1,&local_1c);
    FUN_418dc500(param_2,&local_1c);
    iVar4 = QDataStream::atEnd();
    if (iVar4 != 0) break;
    pQVar5 = pQVar5 + 1;
  }
  return param_1;
}
