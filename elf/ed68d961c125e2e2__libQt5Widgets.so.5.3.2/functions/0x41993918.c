// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strcmp、QWidget::qt_metacast，使用字符串 "QComboBoxListView"，根据条件分支处理，返回处理结果。
// 名称：FUN_41993918
// 地址：0x41993918
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_41993918(QWidget *param_1,char *param_2)

{
  QWidget *pQVar1;
  int iVar2;

  pQVar1 = (QWidget *)0x0;
  if (param_2 != (char *)0x0) {
    iVar2 = strcmp(param_2,"QComboBoxListView");
    if (iVar2 != 0) {
      pQVar1 = (QWidget *)0x0;
      if (param_2 != (char *)0x0) {
        iVar2 = strcmp(param_2,"QListView");
        if (iVar2 != 0) {
          pQVar1 = (QWidget *)0x0;
          if (param_2 != (char *)0x0) {
            iVar2 = strcmp(param_2,"QAbstractItemView");
            if (iVar2 != 0) {
              pQVar1 = (QWidget *)0x0;
              if (param_2 != (char *)0x0) {
                iVar2 = strcmp(param_2,"QAbstractScrollArea");
                if (iVar2 != 0) {
                  pQVar1 = (QWidget *)0x0;
                  if (param_2 != (char *)0x0) {
                    iVar2 = strcmp(param_2,"QFrame");
                    if (iVar2 != 0) {
                      pQVar1 = (QWidget *)QWidget::qt_metacast(param_1,param_2);
                      return pQVar1;
                    }
                    pQVar1 = param_1;
                  }
                  return pQVar1;
                }
                pQVar1 = param_1;
              }
              return pQVar1;
            }
            pQVar1 = param_1;
          }
          return pQVar1;
        }
        pQVar1 = param_1;
      }
      return pQVar1;
    }
    pQVar1 = param_1;
  }
  return pQVar1;
}
