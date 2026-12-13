// 功能：QMapData：创建 Node。
// 名称：createNode
// 地址：0x41f98cf0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<QString, QMap<QString, QVariant> >::createNode(QString const&, QMap<QString, QVariant>
   const&, QMapNode<QString, QMap<QString, QVariant> >*, bool) */

int QMapData<QString,QMap<QString,QVariant>>::createNode
              (QString *param_1,QMap *param_2,QMapNode *param_3,bool param_4)

{
  int iVar1;
  RefCount *this;

  iVar1 = QMapDataBase::createNode((int)param_1,0x14,(QMapNodeBase *)0x4,param_4);
  this = *(RefCount **)param_2;
  *(RefCount **)(iVar1 + 0xc) = this;
  QtPrivate::RefCount::ref(this);
  QMap<QString,QVariant>::QMap((QMap<QString,QVariant> *)(iVar1 + 0x10),(QMap *)param_3);
  return iVar1;
}
