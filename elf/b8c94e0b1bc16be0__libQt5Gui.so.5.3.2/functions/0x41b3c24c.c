// 功能：QTextDocumentLayout：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41b3c24c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QTextDocumentLayout::qt_metacall
          (QTextDocumentLayout *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = QAbstractTextDocumentLayout::qt_metacall();
  if (-1 < iVar2) {
    if (param_2 == 1) {
      param_4 = (undefined4 *)*param_4;
      if (iVar2 == 1) {
        uVar3 = idealWidth(this);
        *param_4 = uVar3;
      }
      else if (iVar2 == 2) {
        uVar1 = contentHasAlignment(this);
        *(undefined1 *)param_4 = uVar1;
      }
      else if (iVar2 == 0) {
        uVar3 = cursorWidth(this);
        *param_4 = uVar3;
      }
    }
    else if (param_2 == 2) {
      if (iVar2 == 0) {
        setCursorWidth(this,*(int *)*param_4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 3) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar2 = iVar2 + -3;
  }
  return iVar2;
}
