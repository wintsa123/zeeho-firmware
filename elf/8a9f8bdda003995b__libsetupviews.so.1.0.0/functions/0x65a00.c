// 功能：SetupControl::changeDisableItem：将指定 key 加入或移出全局禁用列表 gbDisableList；列表未初始化时先创建空 QStringList。
// 名称：changeDisableItem
// 地址：0x65a00
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupControl::changeDisableItem(QString, bool) */

int __thiscall SetupControl::changeDisableItem(SetupControl *this,int param_2,undefined4 param_3)

{
  QStringList *pQVar1;
  int iVar2;
  QList<QString> *pQVar3;
  QList<QString> *local_20;
  int local_1c;
  undefined4 uStack_18;

  local_20 = (QList<QString> *)this;
  local_1c = param_2;
  uStack_18 = param_3;
  if ((QList<QString> *)gbDisableList == (QList<QString> *)0x0) {
    pQVar1 = operator_new(4);
    *(undefined4 **)pQVar1 = &QListData::shared_null;
    QSharedPointer<QStringList>::QSharedPointer((QSharedPointer<QStringList> *)&local_20,pQVar1);
    iVar2 = gbDisableList._4_4_;
    gbDisableList._4_4_ = local_1c;
    pQVar3 = (QList<QString> *)gbDisableList;
    gbDisableList._0_4_ = local_20;
    local_20 = pQVar3;
    local_1c = iVar2;
    QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)&local_20);
  }
  iVar2 = QtPrivate::QStringList_contains((QList<QString> *)gbDisableList,this,1);
  if (iVar2 == 0) {
    if (param_2 != 0) {
      QList<QString>::append((QList<QString> *)gbDisableList,(QString *)this);
    }
  }
  else if (param_2 == 0) {
    QList<QString>::removeOne((QList<QString> *)gbDisableList,(QString *)this);
    param_2 = iVar2;
  }
  else {
    param_2 = 0;
  }
  return param_2;
}
