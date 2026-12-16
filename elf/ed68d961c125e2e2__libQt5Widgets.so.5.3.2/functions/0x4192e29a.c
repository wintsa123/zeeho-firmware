// 功能：实现 viewportEvent：处理相关业务逻辑；调用 QHeaderView::viewportEvent、FUN_4192ac44、QMetaObject::cast、QAbstractScrollArea::viewport、QCoreApplication::notifyInternal，操作全局量 LAB_41867964，根据条件分支处理，读写参数对象字段。
// 名称：viewportEvent
// 地址：0x4192e29a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::viewportEvent(QEvent*) */

void __thiscall QHeaderView::viewportEvent(QHeaderView *this,QEvent *param_1)

{
  ushort uVar1;
  int iVar2;
  QAbstractScrollArea *this_00;
  QEvent *pQVar3;

  uVar1 = *(ushort *)(param_1 + 8);
  iVar2 = *(int *)(this + 4);
  if (uVar1 == 0x52) {
    *(undefined4 *)(iVar2 + 0x29c) = 0;
    *(undefined4 *)(iVar2 + 0x2e8) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x2ec) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x2f0) = 0xffffffff;
    FUN_4192ac44(iVar2,0xffffffff,0xffffffff,0,this,param_1);
    goto LAB_41867964;
  }
  if (uVar1 < 0x53) {
    if (0x12 < uVar1) {
      if ((uVar1 == 0x1f) &&
         (this_00 = (QAbstractScrollArea *)
                    QMetaObject::cast((QObject *)&QAbstractScrollArea::staticMetaObject),
         this_00 != (QAbstractScrollArea *)0x0)) {
        pQVar3 = (QEvent *)QAbstractScrollArea::viewport(this_00);
        param_1[10] = (QEvent)((byte)param_1[10] & 0xfd);
        if (QCoreApplication::self == (QObject *)0x0) {
          return;
        }
        QCoreApplication::notifyInternal(QCoreApplication::self,pQVar3);
        return;
      }
      goto LAB_41867964;
    }
    if (uVar1 < 0x11) goto LAB_41867964;
  }
  else if ((uVar1 != 0x61) && (uVar1 != 100)) goto LAB_41867964;
  iVar2 = QMetaObject::cast((QObject *)&QAbstractScrollArea::staticMetaObject);
  if ((iVar2 != 0) && (iVar2 = FUN_418739be(iVar2,0xf), iVar2 != 0)) {
    resizeSections(this);
  }
  geometriesChanged(this);
LAB_41867964:
  QAbstractItemView::viewportEvent((QAbstractItemView *)this,param_1);
  return;
}
