// 功能：QGraphicsItem：设置 ParentItem。
// 名称：setParentItem
// 地址：0x4195d3a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setParentItem(QGraphicsItem*) */

void __thiscall QGraphicsItem::setParentItem(QGraphicsItem *this,QGraphicsItem *param_1)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int *piVar4;
  code *pcVar5;
  QGraphicsItem *local_4c [2];
  QGraphicsItem *local_44;
  QVariant aQStack_40 [16];
  QGraphicsItem *local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_4c[0] = param_1;
  if (param_1 == this) {
    local_30 = (QGraphicsItem *)0x1;
    uStack_2c = 0x688;
    local_28 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsitem.cpp";
    local_24 = "void QGraphicsItem::setParentItem(QGraphicsItem*)";
    local_20 = "default";
    QMessageLogger::warning
              ((char *)&local_30,
               "QGraphicsItem::setParentItem: cannot assign %p as a parent of itself");
  }
  else if (param_1 != *(QGraphicsItem **)(*(int *)(this + 4) + 0x40)) {
    pcVar5 = *(code **)(*(int *)this + 0x84);
    iVar1 = FUN_4195f7f0(this,param_1,param_1);
    ::QVariant::QVariant((QVariant *)&local_30,iVar1,local_4c,1);
    (*pcVar5)(aQStack_40,this,5,(QVariant *)&local_30);
    ::QVariant::~QVariant((QVariant *)&local_30);
    pvVar2 = (void *)FUN_4195f7f0();
    pvVar3 = (void *)::QVariant::userType();
    if (pvVar2 == pvVar3) {
      piVar4 = (int *)::QVariant::constData();
      local_4c[0] = (QGraphicsItem *)*piVar4;
    }
    else {
      iVar1 = ::QVariant::convert((int)aQStack_40,pvVar2);
      local_4c[0] = (QGraphicsItem *)0x0;
      if (iVar1 != 0) {
        local_4c[0] = local_30;
      }
    }
    if (*(QGraphicsItem **)(*(int *)(this + 4) + 0x40) != local_4c[0]) {
      local_44 = this;
      iVar1 = FUN_4195f7f0();
      ::QVariant::QVariant((QVariant *)&local_30,iVar1,&local_44,1);
      QGraphicsItemPrivate::setParentItemHelper
                (*(QGraphicsItemPrivate **)(this + 4),local_4c[0],aQStack_40,(QVariant *)&local_30);
      ::QVariant::~QVariant((QVariant *)&local_30);
    }
    ::QVariant::~QVariant(aQStack_40);
  }
  return;
}
