// 功能：QMapData：创建 Node。
// 名称：createNode
// 地址：0x41fa31e4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<int, QMap<int, QSharedPointer<spappframework::ImplicitRule> > >::createNode(int const&,
   QMap<int, QSharedPointer<spappframework::ImplicitRule> > const&, QMapNode<int, QMap<int,
   QSharedPointer<spappframework::ImplicitRule> > >*, bool) */

int QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>>::createNode
              (int *param_1,QMap *param_2,QMapNode *param_3,bool param_4)

{
  int iVar1;

  iVar1 = QMapDataBase::createNode((int)param_1,0x14,(QMapNodeBase *)0x4,param_4);
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)param_2;
  QMap<int,QSharedPointer<spappframework::ImplicitRule>>::QMap
            ((QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)(iVar1 + 0x10),
             (QMap *)param_3);
  return iVar1;
}
