// 功能：QPlainTextDocumentLayout：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41917618
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextDocumentLayout::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QPlainTextDocumentLayout::qt_metacall
          (QPlainTextDocumentLayout *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QAbstractTextDocumentLayout::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 1) {
      if (iVar1 == 0) {
        param_4 = (undefined4 *)*param_4;
        uVar2 = cursorWidth(this);
        *param_4 = uVar2;
      }
    }
    else if (param_2 == 2) {
      if (iVar1 == 0) {
        setCursorWidth(this,*(int *)*param_4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar1;
      }
      if (iVar1 == 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}
