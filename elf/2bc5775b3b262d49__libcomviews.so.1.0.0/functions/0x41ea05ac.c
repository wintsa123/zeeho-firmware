// 功能：QMapData：创建 Node。
// 名称：createNode
// 地址：0x41ea05ac
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<QString, QImage>::createNode(QString const&, QImage const&, QMapNode<QString, QImage>*,
   bool) */

int QMapData<QString,QImage>::createNode
              (QString *param_1,QImage *param_2,QMapNode *param_3,bool param_4)

{
  int iVar1;
  RefCount *this;

  iVar1 = QMapDataBase::createNode((int)param_1,0x20,(QMapNodeBase *)0x4,param_4);
  this = *(RefCount **)param_2;
  *(RefCount **)(iVar1 + 0xc) = this;
  QtPrivate::RefCount::ref(this);
  QImage::QImage((QImage *)(iVar1 + 0x10),(QImage *)param_3);
  return iVar1;
}
