// 功能：QTextBrowser：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x418ffc94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QTextBrowser::qt_metacall(QTextBrowser *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  QTextBrowser *local_20;
  int local_1c;
  undefined4 uStack_18;

  local_20 = this;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar2 = QTextEdit::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 0xf) {
      FUN_418fee68(this,0,iVar2,param_4);
    }
LAB_418ffcb6:
    return iVar2 + -0xf;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 0xf) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_418ffcb6;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      switch(iVar2) {
      case 0:
        (**(code **)(*(int *)this + 0xec))(this);
        break;
      case 1:
        setSearchPaths((QStringList *)this);
        break;
      case 2:
        setOpenExternalLinks(this,*(bool *)*param_4);
        break;
      case 3:
        setOpenLinks(this,*(bool *)*param_4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 4) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_418ffcda_default;
  }
  piVar4 = (int *)*param_4;
  switch(iVar2) {
  case 0:
    source();
    iVar3 = *piVar4;
    *piVar4 = local_1c;
    local_1c = iVar3;
    QUrl::~QUrl((QUrl *)&local_1c);
    break;
  case 1:
    searchPaths();
    if ((QTextBrowser *)*piVar4 != local_20) {
      FUN_41873a58((QUrl *)&local_1c,&local_20);
      iVar3 = *piVar4;
      *piVar4 = local_1c;
      local_1c = iVar3;
      FUN_41873d40((QUrl *)&local_1c);
    }
    FUN_41873d40(&local_20);
    break;
  case 2:
    uVar1 = openExternalLinks(this);
    goto LAB_418ffd36;
  case 3:
    uVar1 = openLinks(this);
LAB_418ffd36:
    *(undefined1 *)piVar4 = uVar1;
  }
switchD_418ffcda_default:
  return iVar2 + -4;
}
