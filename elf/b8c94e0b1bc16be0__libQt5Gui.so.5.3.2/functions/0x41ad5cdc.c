// 功能：实现 qAccessibleTextBoundaryHelper：处理相关业务逻辑；调用 QAccessible::qAccessibleTextBoundaryHelper、QTextCursor::QTextCursor、QTextCursor::movePosition、QTextCursor::position、QTextCursor::selectedText，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：qAccessibleTextBoundaryHelper
// 地址：0x41ad5cdc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessible::qAccessibleTextBoundaryHelper(QTextCursor const&, QAccessible::TextBoundaryType) */

QAccessible * __thiscall
QAccessible::qAccessibleTextBoundaryHelper
          (QAccessible *this,QTextCursor *param_1,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  QTextCursor aQStack_48 [4];
  QTextCursor aQStack_44 [4];
  undefined1 auStack_40 [4];
  QTextBoundaryFinder aQStack_3c [28];

  QTextCursor::QTextCursor(aQStack_48,param_1);
  QTextCursor::movePosition(aQStack_48,0xb,0,1);
  uVar1 = QTextCursor::position(aQStack_48);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  QTextCursor::QTextCursor(aQStack_44,param_1);
  switch(param_3) {
  case 0:
    uVar1 = QTextCursor::position(aQStack_44);
    uVar5 = 0x11;
    *(undefined4 *)this = uVar1;
    break;
  case 1:
    QTextCursor::movePosition(aQStack_44,5,0,1);
    uVar1 = QTextCursor::position(aQStack_44);
    uVar5 = 0xe;
    *(undefined4 *)this = uVar1;
    break;
  case 2:
    QTextCursor::movePosition(aQStack_44,4,0,1);
    iVar2 = QTextCursor::position(aQStack_44);
    *(int *)this = iVar2;
    QTextCursor::movePosition(aQStack_44,0xf,1);
    uVar1 = QTextCursor::position(aQStack_44);
    *(undefined4 *)(this + 4) = uVar1;
    QTextCursor::selectedText();
    iVar3 = QTextCursor::position(param_1);
    iVar3 = iVar3 - iVar2;
    QTextBoundaryFinder::QTextBoundaryFinder(aQStack_3c,2,auStack_40);
    QTextBoundaryFinder::setPosition((int)aQStack_3c);
    iVar4 = QTextBoundaryFinder::boundaryReasons();
    if (-1 < iVar4 << 0x1a) {
      iVar3 = QTextBoundaryFinder::toPreviousBoundary();
    }
    iVar4 = QTextBoundaryFinder::toNextBoundary();
    if (iVar4 != -1) {
      *(int *)(this + 4) = iVar4 + iVar2;
    }
    if (iVar3 != -1) {
      *(int *)this = iVar2 + iVar3;
    }
    QTextBoundaryFinder::~QTextBoundaryFinder(aQStack_3c);
    FUN_41ad6ade(auStack_40);
    goto switchD_41ad5d18_default;
  case 3:
    QTextCursor::movePosition(aQStack_44,4,0,1);
    uVar1 = QTextCursor::position(aQStack_44);
    uVar5 = 0xf;
    *(undefined4 *)this = uVar1;
    break;
  case 4:
    QTextCursor::movePosition(aQStack_44,3,0,1);
    uVar1 = QTextCursor::position(aQStack_44);
    uVar5 = 0xd;
    *(undefined4 *)this = uVar1;
    break;
  case 5:
    *(undefined4 *)(this + 4) = uVar1;
  default:
    goto switchD_41ad5d18_default;
  }
  QTextCursor::movePosition(aQStack_44,uVar5,1);
  uVar1 = QTextCursor::position(aQStack_44);
  *(undefined4 *)(this + 4) = uVar1;
switchD_41ad5d18_default:
  QTextCursor::~QTextCursor(aQStack_44);
  QTextCursor::~QTextCursor(aQStack_48);
  return this;
}
