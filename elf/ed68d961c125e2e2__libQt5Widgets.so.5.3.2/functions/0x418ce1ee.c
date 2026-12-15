// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418ce128、FUN_418ce198、QFontMetrics::QFontMetrics、QFont::~QFont、QAbstractButton::icon，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418ce1ee
// 地址：0x418ce1ee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418ce1ee(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QFontMetrics aQStack_38 [4];
  QIcon aQStack_34 [4];
  undefined1 auStack_30 [8];
  QFont aQStack_28 [4];
  int local_24;

  iVar2 = *(int *)(*(int *)(param_2 + 4) + 0x14);
  iVar3 = *(int *)(iVar2 + 0x18);
  iVar5 = *(int *)(iVar2 + 0x10);
  iVar6 = *(int *)(iVar2 + 0x1c);
  iVar2 = *(int *)(iVar2 + 0x14);
  uVar1 = FUN_418ce128(param_2);
  param_1[1] = 10;
  iVar4 = *(int *)(param_2 + 0x140);
  param_1[2] = (iVar3 - iVar5) + -4;
  param_1[3] = iVar6 - iVar2;
  iVar2 = *(int *)(iVar4 + 4);
  *param_1 = uVar1;
  if (iVar2 == 0) {
    FUN_418ce198(aQStack_28,param_2);
    QFontMetrics::QFontMetrics(aQStack_38,aQStack_28);
    QFont::~QFont(aQStack_28);
    QAbstractButton::icon();
    QAbstractButton::iconSize();
    QIcon::actualSize(aQStack_28,aQStack_34,auStack_30,0,1);
    iVar3 = QFontMetrics::height();
    iVar2 = 0;
    if (1 < local_24 - iVar3) {
      iVar2 = local_24 - iVar3 >> 1;
    }
    param_1[1] = iVar2 + 10;
    QIcon::~QIcon(aQStack_34);
    QFontMetrics::~QFontMetrics(aQStack_38);
  }
  return param_1;
}
