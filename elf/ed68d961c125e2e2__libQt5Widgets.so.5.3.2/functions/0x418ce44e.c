// 功能：实现 heightForWidth：处理相关业务逻辑；调用 QCommandLinkButton::heightForWidth、FUN_418ce290、FUN_418ce2fc、QAbstractButton::icon、QAbstractButton::iconSize，根据条件分支处理，返回处理结果。
// 名称：heightForWidth
// 地址：0x418ce44e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLinkButton::heightForWidth(int) const */

int __thiscall QCommandLinkButton::heightForWidth(QCommandLinkButton *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  QIcon aQStack_2c [4];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [4];
  int local_1c;

  uVar3 = *(undefined4 *)(this + 4);
  iVar1 = FUN_418ce290(uVar3);
  iVar2 = FUN_418ce2fc(uVar3,param_1);
  iVar2 = iVar1 + 10 + iVar2;
  QAbstractButton::icon();
  QAbstractButton::iconSize();
  QIcon::actualSize(auStack_20,aQStack_2c,auStack_28,0,1);
  if (iVar2 < local_1c + 0x14) {
    iVar2 = local_1c + 0x14;
  }
  QIcon::~QIcon(aQStack_2c);
  return iVar2;
}
