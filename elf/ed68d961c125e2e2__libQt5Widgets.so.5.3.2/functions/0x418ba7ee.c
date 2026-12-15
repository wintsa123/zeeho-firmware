// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QRegion::QRegion、QRegion::~QRegion、QMetaObject::cast、QCommonStyle::styleHint，操作全局量 LAB_418ba8ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ba7ee
// 地址：0x418ba7ee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_418ba7ee(QCommonStyle *param_1,uint param_2,int *param_3,int param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  QRegion aQStack_34 [4];
  int local_30;
  int iStack_2c;
  int local_28;
  int iStack_24;

  if (param_2 == 0x36) {
    if ((((param_3 != (int *)0x0) && (0 < *param_3)) && (param_3[1] == 0xd)) && (param_3[0xc] == 1))
    {
      if (param_5 == (int *)0x0) {
        return 1;
      }
      if (1 < *param_5) {
        return 1;
      }
      if (param_5[1] != 0xf001) {
        return 1;
      }
      QRegion::QRegion((QRegion *)&local_30,param_3 + 4,0);
      iVar2 = param_5[2];
      param_5[2] = local_30;
      local_30 = iVar2;
      QRegion::~QRegion((QRegion *)&local_30);
      if (param_4 == 0) {
        iStack_24 = 1;
      }
      else if ((*(uint *)(*(int *)(param_4 + 0x14) + 8) & 1) == 0) {
        iStack_24 = 1;
      }
      else {
        iStack_24 = 4;
      }
      local_30 = iStack_24 + param_3[4];
      iStack_2c = iStack_24 + param_3[5];
      local_28 = param_3[6] - iStack_24;
      iStack_24 = param_3[7] - iStack_24;
      QRegion::QRegion(aQStack_34,(QRegion *)&local_30,0);
      QRegion::operator-=((QRegion *)(param_5 + 2),aQStack_34);
      QRegion::~QRegion(aQStack_34);
      return 1;
    }
LAB_418ba8ec:
    uVar1 = 0;
  }
  else {
    if (param_2 < 0x37) {
      if (param_2 == 0x25) goto LAB_418ba8ec;
      if (param_2 < 0x26) {
        if (param_2 < 0x17) {
          if ((1 << (param_2 & 0xff) & 0x7c7881U) != 0) {
            return 1;
          }
        }
        else if (param_2 == 0x1b) {
          return 1;
        }
      }
    }
    else {
      if (param_2 == 0x47) goto LAB_418ba8ec;
      if (param_2 == 0x50) {
        return 1;
      }
      if (param_2 == 0x3c) {
        iVar2 = QMetaObject::cast((QObject *)&QListView::staticMetaObject);
        return (uint)(iVar2 != 0);
      }
    }
    uVar1 = QCommonStyle::styleHint(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}
