// 功能：实现 renderTreeToPixmapForAnimation：处理相关业务逻辑；调用 QTreeViewPrivate::renderTreeToPixmapForAnimation、FUN_41876a52、QPixmap::QPixmap、QColor::QColor、QPixmap::fill，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：renderTreeToPixmapForAnimation
// 地址：0x4193fd04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::renderTreeToPixmapForAnimation(QRect const&) const */

QRect * QTreeViewPrivate::renderTreeToPixmapForAnimation(QRect *param_1)

{
  undefined4 uVar1;
  QModelIndex *pQVar2;
  int *piVar3;
  int iVar4;
  int in_r1;
  QPoint *in_r2;
  QWidget *this;
  QWidget *this_00;
  uint in_fpscr;
  Node *local_ec;
  int local_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  QPainter aQStack_c4 [4];
  QRegion aQStack_c0 [4];
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;

  this_00 = *(QWidget **)(in_r1 + 4);
  FUN_41876a52((QSize *)&local_ac);
  QPixmap::QPixmap((QPixmap *)param_1,(QSize *)&local_ac);
  FUN_41876a52((QSize *)&local_ac);
  if ((0 < local_ac) && (0 < local_a8)) {
    QColor::QColor((QColor *)&local_ac,0x13);
    QPixmap::fill((QColor *)param_1);
    QPainter::QPainter(aQStack_c4,(QPaintDevice *)param_1);
    FUN_41876a52(&local_b4);
    local_ac = 0;
    local_a8 = 0;
    local_a4 = local_b4 + -1;
    local_a0 = local_b0 + -1;
    uVar1 = QWidget::palette(this_00);
    QPalette::brush(uVar1,4,9);
    QPainter::fillRect((QRect *)aQStack_c4,(QBrush *)&local_ac);
    local_ac = 0;
    local_a8 = VectorSignedToFloat(-*(int *)(in_r2 + 4),(byte)(in_fpscr >> 0x16) & 3);
    QPainter::translate((QPointF *)aQStack_c4);
    QRegion::QRegion((QRegion *)&local_ac);
    QTreeView::drawTree((QPainter *)this_00,(QRegion *)aQStack_c4);
    QRegion::~QRegion((QRegion *)&local_ac);
    QPainter::end();
    FUN_41924586((QSize *)&local_ac);
    local_ec = (Node *)QHashData::firstNode(*(QHashData **)(in_r1 + 0x1b8));
    while( true ) {
      if (*(Node **)(in_r1 + 0x1b8) == local_ec) break;
      this = *(QWidget **)(local_ec + 8);
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(local_ec + 0xc));
      (**(code **)(*(int *)this_00 + 0xe4))(&local_d8,this_00,pQVar2);
      if (local_d8 <= iStack_d0) {
        if (iStack_d4 <= iStack_cc) {
          piVar3 = (int *)FUN_419299d2();
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x48))(piVar3,this,(QSize *)&local_ac,pQVar2);
          }
          QWidget::pos();
          iVar4 = QRect::contains(in_r2,SUB41(&local_bc,0));
          if (iVar4 != 0) {
            local_b4 = local_bc - *(int *)in_r2;
            local_b0 = local_b8 - *(int *)(in_r2 + 4);
            QRegion::QRegion(aQStack_c0);
            QWidget::render(this,param_1,&local_b4,aQStack_c0,3);
            QRegion::~QRegion(aQStack_c0);
            QWidget::hide(this);
          }
        }
      }
      local_ec = (Node *)QHashData::nextNode(local_ec);
    }
    FUN_418a7cdc((QSize *)&local_ac);
    QPainter::~QPainter(aQStack_c4);
  }
  return param_1;
}
