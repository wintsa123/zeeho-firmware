// 功能：实现 itemTransform：转换、编码或序列化数据；调用 block、QGraphicsItem::itemTransform、QMessageLogger::warning、QTransform::QTransform、QGraphicsItemPrivate::combineTransformFromParent，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_41958a9e，根据条件分支处理。
// 名称：itemTransform
// 地址：0x41958a68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41958c28) */
/* WARNING: Removing unreachable block (ram,0x41958c48) */
/* QGraphicsItem::itemTransform(QGraphicsItem const*, bool*) const */

QGraphicsItem * QGraphicsItem::itemTransform(QGraphicsItem *param_1,bool *param_2)

{
  QGraphicsItem *pQVar1;
  QGraphicsItem *in_r2;
  int iVar2;
  undefined1 uVar3;
  undefined1 *in_r3;
  int iVar4;
  QTransform *this;
  float fVar5;
  float fVar6;
  QTransform aQStack_a4 [44];
  QTransform aQStack_78 [44];
  undefined4 local_4c;
  undefined4 uStack_48;
  char *local_44;
  char *local_40;
  char *local_3c;

  if (in_r2 == (QGraphicsItem *)0x0) {
    local_4c = 1;
    uStack_48 = 0x1099;
    local_44 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsitem.cpp";
    local_40 = "QTransform QGraphicsItem::itemTransform(const QGraphicsItem*, bool*) const";
    local_3c = "default";
    QMessageLogger::warning((char *)&local_4c,"QGraphicsItem::itemTransform: null pointer passed");
  }
  else {
    if (in_r2 == (QGraphicsItem *)param_2) {
      if (in_r3 == (undefined1 *)0x0) goto LAB_41958a9e;
      uVar3 = 1;
    }
    else {
      iVar2 = *(int *)(param_2 + 4);
      if (in_r2 == *(QGraphicsItem **)(iVar2 + 0x40)) {
        if (in_r3 != (undefined1 *)0x0) {
          *in_r3 = 1;
        }
        QTransform::QTransform((QTransform *)&local_4c);
        QGraphicsItemPrivate::combineTransformFromParent
                  (*(QGraphicsItemPrivate **)(param_2 + 4),(QTransform *)&local_4c,(QTransform *)0x0
                  );
LAB_41958ad6:
        FUN_4188a994(param_1,&local_4c);
        return param_1;
      }
      iVar4 = *(int *)(in_r2 + 4);
      if ((QGraphicsItem *)param_2 == *(QGraphicsItem **)(iVar4 + 0x40)) {
        if (*(int *)(iVar4 + 0x48) != 0) {
          QTransform::QTransform((QTransform *)&local_4c);
          QGraphicsItemPrivate::combineTransformFromParent
                    (*(QGraphicsItemPrivate **)(in_r2 + 4),(QTransform *)&local_4c,(QTransform *)0x0
                    );
LAB_41958b00:
          QTransform::inverted((bool *)param_1);
          return param_1;
        }
        if (in_r3 != (undefined1 *)0x0) {
          *in_r3 = 1;
        }
        fVar6 = -*(float *)(iVar4 + 0x30);
        fVar5 = -*(float *)(iVar4 + 0x2c);
LAB_41958b1e:
        QTransform::fromTranslate(fVar5,fVar6);
        return param_1;
      }
      if (*(QGraphicsItem **)(iVar2 + 0x40) == *(QGraphicsItem **)(iVar4 + 0x40)) {
        if ((*(int *)(iVar2 + 0x48) != 0) || (*(int *)(iVar4 + 0x48) != 0)) {
          this = aQStack_a4;
          QTransform::QTransform(this);
          QGraphicsItemPrivate::combineTransformFromParent
                    (*(QGraphicsItemPrivate **)(param_2 + 4),this,(QTransform *)0x0);
          QTransform::QTransform(aQStack_78);
          QGraphicsItemPrivate::combineTransformFromParent
                    (*(QGraphicsItemPrivate **)(in_r2 + 4),aQStack_78,(QTransform *)0x0);
LAB_41958b84:
          QTransform::inverted((bool *)&local_4c);
          QTransform::operator*((QTransform *)param_1,this);
          return param_1;
        }
        fVar5 = *(float *)(iVar2 + 0x2c) - *(float *)(iVar4 + 0x2c);
        fVar6 = *(float *)(iVar2 + 0x30) - *(float *)(iVar4 + 0x30);
        if (in_r3 != (undefined1 *)0x0) {
          *in_r3 = 1;
        }
        goto LAB_41958b1e;
      }
      pQVar1 = (QGraphicsItem *)commonAncestorItem((QGraphicsItem *)param_2,in_r2);
      if (pQVar1 == (QGraphicsItem *)0x0) {
        FUN_4195ff86(*(undefined4 *)(param_2 + 4));
        FUN_4195ff86(*(undefined4 *)(in_r2 + 4));
        this = (QTransform *)(*(int *)(param_2 + 4) + 0x50);
        goto LAB_41958b84;
      }
      if ((in_r2 == pQVar1) || ((QGraphicsItem *)param_2 == pQVar1)) {
        iVar2 = isAncestorOf((QGraphicsItem *)param_2,in_r2);
        pQVar1 = (QGraphicsItem *)param_2;
        if (iVar2 != 0) {
          pQVar1 = in_r2;
          in_r2 = (QGraphicsItem *)param_2;
        }
        QTransform::QTransform((QTransform *)&local_4c);
        do {
          QGraphicsItemPrivate::combineTransformToParent
                    (*(QGraphicsItemPrivate **)(pQVar1 + 4),(QTransform *)&local_4c,
                     (QTransform *)0x0);
          pQVar1 = *(QGraphicsItem **)(*(int *)(pQVar1 + 4) + 0x40);
          if (pQVar1 == (QGraphicsItem *)0x0) break;
        } while (in_r2 != pQVar1);
        if (iVar2 == 0) {
          if (in_r3 != (undefined1 *)0x0) {
            *in_r3 = 1;
          }
          goto LAB_41958ad6;
        }
        goto LAB_41958b00;
      }
      itemTransform((QGraphicsItem *)aQStack_a4,param_2);
      if (in_r3 == (undefined1 *)0x0) goto LAB_41958a9e;
      uVar3 = 0;
    }
    *in_r3 = uVar3;
  }
LAB_41958a9e:
  QTransform::QTransform((QTransform *)param_1);
  return param_1;
}
