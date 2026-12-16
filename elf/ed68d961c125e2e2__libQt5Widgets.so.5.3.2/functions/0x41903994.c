// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::activate、QToolBox::indexOf、QMessageLogger::warning、QToolBox::setCurrentIndex、QObject::sender，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 PTR_staticMetaObject_41a2bb80，按多分支选择处理路径。
// 名称：FUN_41903994
// 地址：0x41903994
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41903994(QObject *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QWidget *pQVar4;
  int *piVar5;
  char acStack_1c [4];
  undefined **ppuStack_18;
  char *pcStack_14;

  switch(param_2) {
  case 0:
    pcStack_14 = (char *)**(undefined4 **)(param_3 + 4);
    ppuStack_18 = &QToolBox::staticMetaObject;
    QMetaObject::activate
              (param_1,(QMetaObject *)&QToolBox::staticMetaObject,0,(void **)(acStack_1c + 0xc));
    return;
  case 1:
    break;
  case 2:
    iVar1 = QToolBox::indexOf((QToolBox *)param_1,(QWidget *)**(undefined4 **)(param_3 + 4));
    if (iVar1 < 0) {
      acStack_1c[0] = '\x01';
      acStack_1c[1] = '\0';
      acStack_1c[2] = '\0';
      acStack_1c[3] = '\0';
      ppuStack_18 = (undefined **)0x21a;
      pcStack_14 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qtoolbox.cpp";
      QMessageLogger::warning
                (acStack_1c,"QToolBox::setCurrentWidget: widget not contained in tool box");
    }
    else {
      QToolBox::setCurrentIndex((int)param_1);
    }
    return;
  case 3:
    iVar2 = *(int *)(param_1 + 4);
    param_1 = *(QObject **)(iVar2 + 4);
    QObject::sender();
    iVar1 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_41a2bb80);
    iVar2 = *(int *)(iVar2 + 0x124);
    piVar5 = (int *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
    do {
      if (piVar5 == (int *)(iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4)) {
        pQVar4 = (QWidget *)0x0;
        goto LAB_4190379c;
      }
      piVar3 = (int *)*piVar5;
      piVar5 = piVar5 + 1;
    } while (*piVar3 != iVar1);
    pQVar4 = (QWidget *)piVar3[2];
LAB_4190379c:
    QToolBox::indexOf((QToolBox *)param_1,pQVar4);
    break;
  case 4:
    FUN_419038d0(*(undefined4 *)(param_1 + 4),**(undefined4 **)(param_3 + 4));
    return;
  default:
    return;
  }
  QToolBox::setCurrentIndex((int)param_1);
  return;
}
